-- =============================================================================
-- Isaac Atlas Dumper v1.0
-- -----------------------------------------------------------------------------
-- Мод для TBoI: Repentance+.
-- Выгружает данные генерации мира в JSON для верификации движка Isaac Atlas.
--
-- Что пишется (в папку atlas_dumps рядом с документами игры):
--   run_<seed>.json                 — мета: строковый сид
--   floor_<seed>_s<stage>.json      — этаж: stage/stageType/curse, все комнаты
--                                     (gridIndex/roomType/variant/shape/doors),
--                                     содержимое предметных пулов
--   room_<seed>_s<stage>_<idx>.json — комната: энтити, грид-энтити, предметы
--
-- Рабочий процесс:
--   1. Стартуйте забег с нужным сидом.
--   2. Проходите этажи (или рестартуйте после каждого этажа).
--   3. Дампы пишутся автоматически: при старте забега, при входе на этаж,
--      при входе в каждую комнату.
--   4. Клавиша F9 — принудительный дамп текущего этажа и комнаты.
--
-- Установка: скопируйте папку в
--   %USERPROFILE%\Documents\My Games\The Binding of Isaac Repentance+\mods\
-- и включите мод в меню "Mods".
-- =============================================================================

local mod = RegisterMod("IsaacAtlasDumper", 1)

-- --- Конфигурация --------------------------------------------------------------

local DUMP_DIR_NAME = "atlas_dumps"           -- имя папки с дампами
local DUMP_PATH_OVERRIDE = nil                -- полный путь, напр. "C:/atlas_dumps/"
local HOTKEY_FORCE_DUMP = Keyboard.KEY_F9     -- клавиша принудительного дампа этажа

local curSeed = ""
local dumpedFloors = {}
local dumpPath = nil
local hotkeyWasDown = false

-- --- Минимальный JSON-кодировщик (Lua 5.3) -------------------------------------

local function escapeStr(s)
  return (string.gsub(s, '[%c\\"]', function(c)
    if c == '"' then return '\\"'
    elseif c == "\\" then return "\\\\"
    elseif c == "\n" then return "\\n"
    elseif c == "\r" then return "\\r"
    elseif c == "\t" then return "\\t"
    else return string.format("\\u%04x", string.byte(c)) end
  end))
end

local function jsonEncode(v)
  local function enc(val)
    local t = type(val)
    if t == "nil" then
      return "null"
    elseif t == "boolean" then
      return val and "true" or "false"
    elseif t == "number" then
      if val ~= val then return "0" end
      if math.floor(val) == val and math.abs(val) < 1e15 then
        return string.format("%d", val)
      end
      return string.format("%.6f", val)
    elseif t == "string" then
      return '"' .. escapeStr(val) .. '"'
    elseif t == "table" then
      local isArr, maxIdx = true, 0
      for k in pairs(val) do
        if type(k) ~= "number" then isArr = false break end
        if k > maxIdx then maxIdx = k end
      end
      if isArr and maxIdx > 0 then
        local parts = {}
        for i = 1, maxIdx do parts[i] = enc(val[i]) end
        return "[" .. table.concat(parts, ",") .. "]"
      end
      local parts = {}
      for k, vv in pairs(val) do
        parts[#parts + 1] = '"' .. escapeStr(tostring(k)) .. '":' .. enc(vv)
      end
      return "{" .. table.concat(parts, ",") .. "}"
    end
    return "null"
  end
  return enc(v)
end

-- --- Путь для дампов -------------------------------------------------------------

local function getDumpPath()
  if dumpPath then return dumpPath end

  if DUMP_PATH_OVERRIDE and DUMP_PATH_OVERRIDE ~= "" then
    dumpPath = DUMP_PATH_OVERRIDE
    pcall(function() os.execute('mkdir "' .. dumpPath .. '" 2>nul') end)
    return dumpPath
  end

  local profile = nil
  pcall(function() profile = Isaac.GetEnvironmentVariable("USERPROFILE") end)
  if not profile or profile == "" then
    pcall(function() profile = os.getenv("USERPROFILE") end)
  end

  if profile and profile ~= "" then
    dumpPath = profile .. "/Documents/My Games/The Binding of Isaac Repentance+/" .. DUMP_DIR_NAME .. "/"
    pcall(function() os.execute('mkdir "' .. dumpPath .. '" 2>nul') end)
  else
    dumpPath = "./" .. DUMP_DIR_NAME .. "/"
  end
  return dumpPath
end

local function writeFile(name, content)
  local path = getDumpPath() .. name
  local ok = pcall(function()
    local f = io.open(path, "w")
    if f then f:write(content) f:close() end
  end)
  if not ok then
    pcall(function()
      local f = io.open("./" .. DUMP_DIR_NAME .. "/" .. name, "w")
      if f then f:write(content) f:close() end
    end)
  end
end

-- --- Сбор данных -----------------------------------------------------------------

local function roomDescInfo(desc)
  local info = {}
  pcall(function() info.gridIndex = desc:GetGridIndex() end)
  pcall(function() info.roomType = desc:GetRoomType() end)
  pcall(function() info.variant = desc:GetVariant() end)
  pcall(function() info.shape = desc:GetShape() end)
  pcall(function() info.difficulty = desc:GetDifficulty() end)
  pcall(function() info.spawnSeed = desc:GetSpawnSeed() end)
  pcall(function() info.roomSeed = desc:GetRoomSeed() end)

  local doors, doorBits = {}, 0
  pcall(function()
    local d = desc:GetDoors()
    if type(d) == "table" then
      for _, slot in ipairs(d) do
        if type(slot) == "number" then
          doors[#doors + 1] = slot
          doorBits = doorBits | slot
        end
      end
    elseif type(d) == "number" then
      doors[#doors + 1] = d
      doorBits = d
    end
  end)
  info.doors = doors
  info.doorBits = doorBits

  pcall(function()
    local pos = desc:GetPosition()
    if pos then
      info.posX = math.floor(pos.X + 0.5)
      info.posY = math.floor(pos.Y + 0.5)
    end
  end)
  return info
end

local function allRooms(level)
  local rooms = {}
  for i = 0, 168 do
    local desc = nil
    local ok = pcall(function() desc = level:GetRoomByIdx(i) end)
    if ok and desc then
      local gi, rt = -1, 0
      pcall(function() gi = desc:GetGridIndex() end)
      pcall(function() rt = desc:GetRoomType() end)
      if gi >= 0 and rt ~= 0 then
        rooms[#rooms + 1] = { idx = i, info = roomDescInfo(desc) }
      end
    end
  end
  return rooms
end

local function dumpItemPools()
  local pools = {}
  pcall(function()
    local ip = Game():GetItemPool()
    for t = 0, 30 do
      local arr = ip:GetPool(t)
      if type(arr) == "table" and #arr > 0 then
        local ids = {}
        for _, id in ipairs(arr) do ids[#ids + 1] = id end
        pools[t] = ids
      end
    end
  end)
  return pools
end

local function dumpFloor(level, force)
  local game = Game()
  local stage, stageType = 0, 0
  pcall(function() stage = level:GetStage() end)
  pcall(function() stageType = level:GetStageType() end)

  local key = stage .. "_" .. stageType
  if dumpedFloors[key] and not force then return end
  dumpedFloors[key] = true

  local data = {
    seed = curSeed,
    stage = stage,
    stageType = stageType,
    rooms = {},
  }
  pcall(function() data.curse = level:GetCurses() end)
  pcall(function() data.curseName = level:GetCurseName(data.curse or 0) end)
  pcall(function() data.currentRoomIndex = level:GetCurrentRoomIndex() end)
  pcall(function() data.levelName = level:GetName() end)
  pcall(function()
    local rng = game:GetRNG()
    if rng then data.levelRNGSeed = rng:GetSeed() end
  end)

  local rooms = allRooms(level)
  data.roomCount = #rooms
  for _, r in ipairs(rooms) do
    data.rooms[#data.rooms + 1] = { idx = r.idx, info = r.info }
  end

  data.pools = dumpItemPools()

  local tag = curSeed:gsub("%s", "")
  if tag == "" then tag = "noseed" end
  writeFile("floor_" .. tag .. "_s" .. stage .. ".json", jsonEncode(data))
end

local function dumpRoom(level, room)
  local stage = 0
  pcall(function() stage = level:GetStage() end)

  local roomIdx = -1
  pcall(function() roomIdx = level:GetCurrentRoomIndex() end)
  if roomIdx < 0 then return end

  local desc = nil
  pcall(function() desc = level:GetRoomByIdx(roomIdx) end)

  local data = {
    seed = curSeed,
    stage = stage,
    roomIdx = roomIdx,
  }
  if desc then data.info = roomDescInfo(desc) end

  pcall(function()
    local rs = room:GetSpawnSeed()
    if rs then data.roomSpawnSeed = rs end
  end)

  -- Энтити
  local ents = {}
  pcall(function() ents = room:GetEntities() end)
  local entities = {}
  for _, e in ipairs(ents) do
    local entry = {}
    pcall(function() entry.type = e:GetType() end)
    pcall(function() entry.variant = e:GetVariant() end)
    pcall(function() entry.subtype = e:GetSubType() end)
    pcall(function() entry.boss = e:IsBoss() end)
    pcall(function() entry.champion = e:IsChampion() end)
    pcall(function() entry.seed = e:GetSeed() end)
    pcall(function()
      local sp = e:GetSprite()
      if sp then entry.sprite = sp:GetFilename() end
    end)
    entities[#entities + 1] = entry
  end
  data.entities = entities

  -- Грид-энтити
  local gsize = 0
  pcall(function() gsize = room:GetGridSize() end)
  local grid = {}
  for i = 0, gsize - 1 do
    local ge = nil
    local ok = pcall(function() ge = room:GetGridEntity(i) end)
    if ok and ge then
      local entry = { idx = i }
      pcall(function() entry.type = ge:GetType() end)
      pcall(function() entry.variant = ge:GetVariant() end)
      pcall(function() entry.subtype = ge:GetSubType() end)
      pcall(function() entry.seed = ge:GetSeed() end)
      grid[#grid + 1] = entry
    end
  end
  data.grid = grid

  local tag = curSeed:gsub("%s", "")
  if tag == "" then tag = "noseed" end
  writeFile("room_" .. tag .. "_s" .. stage .. "_" .. roomIdx .. ".json", jsonEncode(data))
end

-- --- Колбэки ---------------------------------------------------------------------

function mod:onGameStarted()
  dumpedFloors = {}
  curSeed = ""
  pcall(function() curSeed = Game():GetSeeds():GetStartSeed() end)
  if curSeed and curSeed ~= "" then
    local meta = { seed = curSeed }
    pcall(function()
      local t = os.date("!%Y-%m-%dT%H:%M:%SZ")
      if t then meta.timestamp = t end
    end)
    writeFile("run_" .. curSeed:gsub("%s", "") .. ".json", jsonEncode(meta))
  end
end

function mod:onNewLevel(level)
  local game = Game()
  dumpFloor(level, false)
  dumpRoom(level, game:GetRoom())
end

function mod:onNewRoom(room)
  local game = Game()
  dumpRoom(game:GetLevel(), room)
end

function mod:onUpdate()
  if not HOTKEY_FORCE_DUMP then return end
  local down = false
  pcall(function()
    if Input.IsKeyPressed then
      down = Input.IsKeyPressed(HOTKEY_FORCE_DUMP)
    end
  end)
  if down and not hotkeyWasDown then
    hotkeyWasDown = true
    local game = Game()
    dumpFloor(game:GetLevel(), true)
    dumpRoom(game:GetLevel(), game:GetRoom())
  elseif not down then
    hotkeyWasDown = false
  end
end

mod:AddCallback(ModCallbacks.MC_POST_GAME_STARTED, mod.onGameStarted)
mod:AddCallback(ModCallbacks.MC_POST_NEW_LEVEL, mod.onNewLevel)
mod:AddCallback(ModCallbacks.MC_POST_NEW_ROOM, mod.onNewRoom)
mod:AddCallback(ModCallbacks.MC_POST_UPDATE, mod.onUpdate)