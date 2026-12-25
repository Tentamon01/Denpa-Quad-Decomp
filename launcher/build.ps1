# Builds the launcher and puts it together with the game's program: decomp\dist\ (what a player gets; the player's own files, saves and options are kept there too).
Set-Location $PSScriptRoot
$dist = "$PSScriptRoot\..\dist"; New-Item -ItemType Directory -Force $dist | Out-Null
dotnet build DenpaLauncher.csproj -c Release -nologo -v quiet -o bin\out; if ($LASTEXITCODE) { exit 1 }
Copy-Item bin\out\DenpaLauncher.exe, bin\out\DenpaLauncher.dll, bin\out\DenpaLauncher.runtimeconfig.json $dist -Force
foreach ($n in 1, 2) { if (Test-Path ..\build\denpa_decomp$n.exe) { Copy-Item ..\build\denpa_decomp$n.exe $dist -Force } }
Remove-Item bin\out\DenpaLauncher.exe -Force -ErrorAction SilentlyContinue      # (only the finished one in dist can be started: this one has no game beside it)
exit 0
