# Builds the standalone decompilation: decomp\build\denpa_decomp1.exe (32-bit, because the original program is 32-bit).
# usage: .\build.ps1 [-Run]
param([switch]$Run)
Set-Location $PSScriptRoot
if (-not $env:DENPA_LIMITED -and (Test-Path ..\tools\limit.py)) { python -I ..\tools\limit.py powershell -NoProfile -ExecutionPolicy Bypass -File $PSCommandPath $(if ($Run) { '-Run' }); exit $LASTEXITCODE }   # 3 GB memory budget
$vs = & "${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe" -latest -property installationPath
$vc = "$vs\VC\Auxiliary\Build\vcvars32.bat"
New-Item -ItemType Directory -Force build\obj | Out-Null
# only what changed is compiled again: a source file newer than its object file, or everything when a header changed
$all = Get-ChildItem src -Recurse -Filter *.cpp | Where-Object { -not $env:DENPA_RELEASE -or $_.FullName -notlike '*\src\local\*' }; $hdr = (Get-ChildItem src -Recurse -Include *.h, *.inc | Measure-Object LastWriteTime -Maximum).Maximum; $me = (Get-Item $PSCommandPath).LastWriteTime
$src = ($all | Where-Object { $o = Get-Item "build\obj\$($_.BaseName).obj" -ErrorAction SilentlyContinue; -not $o -or $o.LastWriteTime -lt $_.LastWriteTime -or $o.LastWriteTime -lt $hdr -or $o.LastWriteTime -lt $me } | ForEach-Object { $_.FullName }) -join ' '
$obj = ($all | ForEach-Object { "build\obj\$($_.BaseName).obj" }) -join ' '
Set-Content build\obj\c.rsp $src; Set-Content build\obj\l.rsp $obj
$compile = if ($src) { "cl /c /nologo /MP3 $(if ($env:DENPA_FAST) { '/Od' } else { '/O1' }) /Oy- /Zi /FS /Fdbuild\obj\d.pdb /bigobj /std:c++17 /EHsc /W3 /D_CRT_SECURE_NO_WARNINGS /Isrc /Fobuild\obj\ @build\obj\c.rsp &&" } else { '' }
cmd /c "`"$vc`" >nul 2>&1 && $compile link /nologo /DEBUG /INCREMENTAL:NO /SUBSYSTEM:CONSOLE /BASE:0x30000000 /DYNAMICBASE /OUT:build\denpa_decomp1.exe @build\obj\l.rsp"
if ($LASTEXITCODE) { exit 1 }
if ($Run) { & build\denpa_decomp1.exe }
