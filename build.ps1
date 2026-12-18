# Builds the standalone decompilation: decomp\build\denpa_decomp1.exe (32-bit, because the original program is 32-bit).
# usage: .\build.ps1 [-Run]
param([switch]$Run)
Set-Location $PSScriptRoot
$vs = & "${env:ProgramFiles(x86)}\Microsoft Visual Studio\Installer\vswhere.exe" -latest -property installationPath
$vc = "$vs\VC\Auxiliary\Build\vcvars32.bat"
New-Item -ItemType Directory -Force build\obj | Out-Null
$src = (Get-ChildItem src -Recurse -Filter *.cpp | ForEach-Object { $_.FullName }) -join ' '
cmd /c "`"$vc`" >nul 2>&1 && cl /nologo /O2 /std:c++17 /EHsc /W3 /Isrc /Fobuild\obj\ /Febuild\denpa_decomp1.exe $src /link /SUBSYSTEM:CONSOLE"
if ($LASTEXITCODE) { exit 1 }
if ($Run) { & build\denpa_decomp1.exe }
