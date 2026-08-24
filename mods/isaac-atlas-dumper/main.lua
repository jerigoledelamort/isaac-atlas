-- =============================================================================
-- Isaac Atlas Dumper v2.0 — авто-дамп всех этажей забега
-- -----------------------------------------------------------------------------
-- Мод для TBoI: Repentance+.
--
-- Схема работы:
--   1. Запускаете забег с нужным сидом.
--   2. Жмёте горячую клавишу (по умолчанию F9).
--   3. Мод ПОСЛЕДОВАТЕЛЬНО проходит все этажи командой "stage N":
--        stage 1 → дамп → stage 2 → дамп → ... → stage 12 → дамп
--      (каждый этаж генерируется заново С ТЕМ ЖЕ СИДОМ забега).
--   4. Все этажи собираются в ОДИН файл:
--        run_<seed>.json   { seed, timestamp, floors: [ {stage, curse, rooms...}, ... ] }
--   5. В конце мод выполняет команду "restart" (новый забег с тем же сидом).
--      Рестарт → снова жмёте клавишу → следующий файл перезаписывается.
--
-- Установка: скопируйте папку в
--   %USERPROFILE%\Documents\My Games\The Binding of Isaac Repentance+\mods\
-- и включите мод в меню "Mods".
--
-- Требование: в игре должен быть включён debug console:
--   documents/my games/the binding of isaac repentance+/options.ini
--   EnableDebugConsole=1
-- =============================================================================

local mod = RegisterMod("IsaacAtlasDumper", 1)

-- --- Конфигурация --------------------------------------------------------------

local DUMP_DIR_NAME = "atlas_dumps"
local DUMP_PATH_OVERRIDE = nil                -- напр. "C:/atlas_dumps/"
local HOTKEY = Keyboard.KEY_F9
local MAX_STAGE = 12                          -- последний этаж (12 = Home)
local FRAMES_BETWEEN_STAGES = 30              -- кадров ждать после stage N
local AUTO_RESTART = true                     -- "restart" в конце

-- --- Состояние -----------------------------------------------------------------

local dumpPath = nil
local autoDumping = false
local curSeed = ""
local nextStage = 0
local waitFrames = 0
local allFloors = {}
local writtenOnce = false
local hotkeyWasDown = false

-- --- Минимальный JSON-кодировщик (Lua 5.3) -------------------------------------

local function escapeStr(s)
  return (string.gsub(s, '[%c\"]', function(c)
    if c == '"' then return '\"'
    elseif c == "\" then return "\\"
    elseif c == "\n" then return "\n"
    elseif c == "\r" then return "\r"
    elseif c == "	" then return "\	"
    else return string.format("\u%04x", string.byte(c)) end
  end))
end

local function jsonEncode(v)
  local function enc(val)
    local t = type(val)
    if t == "nil" then return "null"
    elseif t == "boolean" then return val and "true" or "false"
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
        pools[tostring(t)] = ids
      end
    end
  end)
  return pools
end

local function dumpCurrentFloor(level)
  local game = Game()
  local stage, stageType = 0, 0
  pcall(function() stage = level:GetStage() end)
  pcall(function() stageType = level:GetStageType() end)

  local data = {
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

  -- Энтити текущей комнаты
  pcall(function()
    local room = game:GetRoom()
    local ents = room:GetEntities()
    local entities = {}
    for _, e in ipairs(ents) do
      local entry = {}
      pcall(function() entry.type = e:GetType() end)
      pcall(function() entry.variant = e:GetVariant() end)
      pcall(function() entry.subtype = e:GetSubType() end)
      pcall(function() entry.boss = e:IsBoss() end)
      pcall(function() entry.champion = e:IsChampion() end)
      pcall(function() entry.seed = e:GetSeed() end)
      entities[#entities + 1] = entry
    end
    data.currentRoomEntities = entities
  end)

  return data
end

-- --- Авто-проход по этажам --------------------------------------------------------

local function startAutoDump()
  if autoDumping then return end
  local game = Game()
  local seed = ""
  pcall(function() seed = game:GetSeeds():GetStartSeed() end)
  curSeed = seed and seed ~= "" and seed or "noseed"

  allFloors = {}
  writtenOnce = false
  autoDumping = true

  local curStage = 1
  pcall(function() curStage = game:GetLevel():GetStage() end)
  nextStage = curStage
  waitFrames = 0
end

local function collectFloor()
  local game = Game()
  local level = game:GetLevel()
  local stage = 0
  pcall(function() stage = level:GetStage() end)

  for _, f in ipairs(allFloors) do
    if f.stage == stage then return end
  end

  local data = dumpCurrentFloor(level)
  allFloors[#allFloors + 1] = data
end

local function writeAllDumps()
  if writtenOnce then return end
  writtenOnce = true

  local data = {
    seed = curSeed,
    timestamp = os.date("!%Y-%m-%dT%H:%M:%SZ"),
    floors = allFloors,
  }
  writeFile("run_" .. curSeed:gsub("%s", "") .. ".json", jsonEncode(data))
end

function mod:onUpdate()
  if not autoDumping then
    if HOTKEY then
      local down = false
      pcall(function() down = Input.IsKeyPressed(HOTKEY) end)
      if down and not hotkeyWasDown then
        hotkeyWasDown = true
        startAutoDump()
      elseif not down then
        hotkeyWasDown = false
      end
    end
    return
  end

  -- Идёт авто-проход
  if waitFrames > 0 then
    waitFrames = waitFrames - 1
    return
  end

  local game = Game()
  local level = game:GetLevel()
  local curStage = 0
  pcall(function() curStage = level:GetStage() end)

  if nextStage > MAX_STAGE then
    writeAllDumps()
    autoDumping = false
    if AUTO_RESTART then
      pcall(function() Isaac.ExecuteCommand("restart") end)
    end
    return
  end

  -- Собираем текущий этаж
  collectFloor()

  -- Переходим на следующий
  nextStage = nextStage + 1
  if nextStage > MAX_STAGE then
    waitFrames = 1
    return
  end

  pcall(function() Isaac.ExecuteCommand("stage " .. nextStage) end)
  waitFrames = FRAMES_BETWEEN_STAGES
end

mod:AddCallback(ModCallbacks.MC_POST_UPDATE, mod.onUpdate)