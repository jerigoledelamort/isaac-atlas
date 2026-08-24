param(
    [switch]$NoRun,
    [string]$GameDir = "",
    [string]$ExeName = "isaac-ng.exe"
)

$ErrorActionPreference = "Stop"

if (-not $GameDir) {
    $GameDir = Join-Path $PSScriptRoot "research\original\game"
}
$ExePath = Join-Path $GameDir $ExeName

if (-not (Test-Path $ExePath)) {
    Write-Host "Binary not found: $ExePath" -ForegroundColor Red
    exit 1
}
Write-Host "Game: $ExePath" -ForegroundColor Green

# --- Мод кладём РЯДОМ С ИГРОЙ (папка mods рядом с exe) --------------------------
# Repentance+ загружает моды из <папка_игры>/mods, НЕ из Documents.
$ModsDir = Join-Path $GameDir "mods"
$DumpDir = Join-Path $ModsDir "atlas_dumps"

Write-Host "Mods dir: $ModsDir" -ForegroundColor Cyan
New-Item -ItemType Directory -Force -Path $ModsDir | Out-Null
New-Item -ItemType Directory -Force -Path $DumpDir | Out-Null

$SrcMod = Join-Path $PSScriptRoot "mods\isaac-atlas-dumper"
$DstMod = Join-Path $ModsDir "isaac-atlas-dumper"

if (Test-Path $DstMod) {
    Write-Host "Removing old mod version..." -ForegroundColor Yellow
    Remove-Item -Recurse -Force $DstMod
}
Write-Host "Copying mod..." -ForegroundColor Green
Copy-Item -Recurse -Force $SrcMod $DstMod
Write-Host "Mod installed." -ForegroundColor Green

# --- Debug console в options.ini (Documents/My Games) ----------------------------
$RepPath = Join-Path $env:USERPROFILE "Documents\My Games\The Binding of Isaac Repentance+"
$OptionsIni = Join-Path $RepPath "options.ini"
$ConsoleEnabled = $false

if (Test-Path $OptionsIni) {
    $content = Get-Content $OptionsIni -Raw -ErrorAction SilentlyContinue
    if ($content -match "(?i)EnableDebugConsole\s*=\s*1") {
        $ConsoleEnabled = $true
    }
}

if (-not $ConsoleEnabled) {
    Write-Host "Enabling EnableDebugConsole=1 in options.ini..." -ForegroundColor Yellow
    if (Test-Path $OptionsIni) {
        $content = Get-Content $OptionsIni -Raw -ErrorAction SilentlyContinue
        if ($content -match "(?i)EnableDebugConsole\s*=\s*\d") {
            $content = $content -replace "(?i)EnableDebugConsole\s*=\s*\d", "EnableDebugConsole=1"
        } else {
            $content = $content + "`nEnableDebugConsole=1`n"
        }
        Set-Content $OptionsIni -Value $content -Encoding UTF8
    } else {
        "EnableDebugConsole=1" | Set-Content $OptionsIni -Encoding UTF8
    }
    Write-Host "Debug console enabled." -ForegroundColor Green
} else {
    Write-Host "Debug console already enabled." -ForegroundColor Green
}

if ($NoRun) {
    Write-Host "Mod installed. Game not launched (-NoRun)." -ForegroundColor Cyan
    Write-Host "Dumps will be written to: $DumpDir"
} else {
    Write-Host "Launching game..." -ForegroundColor Green
    Write-Host "Mod auto-dumps all floors on run start (no hotkey needed)."
    Write-Host "Dumps: $DumpDir"
    Start-Process -FilePath $ExePath -WorkingDirectory $GameDir
}

Write-Host "Done." -ForegroundColor Green