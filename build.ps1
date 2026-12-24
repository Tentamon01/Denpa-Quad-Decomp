# Builds the standalone decompilation: decomp\build\denpa_decomp1.exe (32-bit, because the original program is 32-bit).
# usage: .\build.ps1 [-Run] [-Game 2]      every game is a program of its own: src\game<n> with the shared rest
param([switch]$Run, [int]$Game = $(if ($env:DENPA_GAME) { [int]$env:DENPA_GAME } else { 1 }))
$env:DENPA_GAME = $Game
Set-Location $PSScriptRoot
if (-not $env:DENPA_LIMITED -and (Test-Path ..\tools\limit.py)) { python -I ..\tools\limit.py powershell -NoProfile -ExecutionPolicy Bypass -File $PSCommandPath $(if ($Run) { '-Run' }); exit $LASTEXITCODE }   # 3 GB memory budget
$vs = & "${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe" -latest -property installationPath
$vc = "$vs\VC\Auxiliary\Build\vcvars32.bat"
# DENPA_FAST=1: without optimisation, for quick tests; each kind keeps its own object files
$od = $(if ($env:DENPA_FAST) { 'build\obj' } else { 'build\objo' }) + $(if ($Game -ne 1) { "$Game" })
$out = if ($env:DENPA_RELEASE) { "build\release\denpa_decomp$Game.exe" } else { "build\denpa_decomp$Game.exe" }      # DENPA_RELEASE=1: without the developer's tools
New-Item -ItemType Directory -Force $od, build\release | Out-Null
# only what changed is compiled again: a source file newer than its object file, or everything when a header changed
$others = "\\src\\game(?!$Game\\)"; $mine = { $_.FullName -notmatch $others -and ($Game -eq 1 -or ($_.FullName -notlike '*\src\local\*' -and $_.FullName -notlike '*\src\dev\*')) }      # (the developer's tools know game 1 only)
$all = Get-ChildItem src -Recurse -Filter *.cpp | Where-Object $mine | Where-Object { -not $env:DENPA_RELEASE -or ($_.FullName -notlike '*\src\local\*' -and $_.FullName -notlike '*\src\dev\*') }; $hdr = (Get-ChildItem src -Recurse -Include *.h, *.inc | Where-Object $mine | Measure-Object LastWriteTime -Maximum).Maximum; $me = (Get-Item $PSCommandPath).LastWriteTime
$src = ($all | Where-Object { $o = Get-Item "$od\$($_.BaseName).obj" -ErrorAction SilentlyContinue; -not $o -or $o.LastWriteTime -lt $_.LastWriteTime -or $o.LastWriteTime -lt $hdr -or $o.LastWriteTime -lt $me } | ForEach-Object { $_.FullName }) -join ' '
$obj = ($all | ForEach-Object { "$od\$($_.BaseName).obj" }) -join ' '
Set-Content $od\c.rsp $src; Set-Content $od\l.rsp $obj
# /d2SSAOptimizer-: that pass of the compiler (19.51, 32-bit) gets sign tests of shifted unsigned numbers wrong: (int)(x << 1) < 0 tests bit 31 of x instead of bit 30. main.cpp checks it at the start
$compile = if ($src) { "cl /c /nologo /DGAME=$Game /MP3 $(if ($env:DENPA_FAST) { '/Od' } else { '/O1 /d2SSAOptimizer-' }) /Oy- /Zi /FS /Fd$od\d.pdb /bigobj /std:c++17 /EHsc /W3 /D_CRT_SECURE_NO_WARNINGS /Isrc /Fo$od\ @$od\c.rsp &&" } else { '' }
cmd /c "`"$vc`" >nul 2>&1 && $compile rc /nologo /fo build\icon.res launcher\icon.rc >nul && link /nologo /MANIFEST:NO /DEBUG /INCREMENTAL:NO /SUBSYSTEM:CONSOLE /BASE:0x30000000 /DYNAMICBASE /PDBALTPATH:%_PDB% /OUT:$out build\icon.res @$od\l.rsp"
if ($LASTEXITCODE) { exit 1 }
if ($Run) { & $out }
