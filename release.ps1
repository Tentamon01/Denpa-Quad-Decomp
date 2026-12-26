# Makes the package for players: build\release\DenpaMenPC-<version>.zip. Without the developer's tools and without anything of the game. usage: .\release.ps1 0.1
param([Parameter(Mandatory)][string]$Version)
Set-Location $PSScriptRoot; $env:DENPA_RELEASE = '1'; $name = "DenpaMenPC-$Version"; $to = "build\release\$name"
if (Test-Path $to) { Write-Host "$to is there already: choose another version or delete it yourself."; exit 1 }
foreach ($n in 1, 2) { powershell -NoProfile -ExecutionPolicy Bypass -File build.ps1 -Game $n; if ($LASTEXITCODE) { exit 1 } }
dotnet build launcher\DenpaLauncher.csproj -c Release -nologo -v quiet --no-incremental -p:DebugType=none -o build\release\launcher; if ($LASTEXITCODE) { exit 1 }
New-Item -ItemType Directory $to | Out-Null
Copy-Item build\release\launcher\DenpaLauncher.exe, build\release\launcher\DenpaLauncher.dll, build\release\launcher\DenpaLauncher.runtimeconfig.json, build\release\denpa_decomp1.exe, build\release\denpa_decomp2.exe, README-players.txt $to
# nothing of the developer's may be in it
foreach ($f in Get-ChildItem $to) {
    $b = [IO.File]::ReadAllBytes($f.FullName); $t = [Text.Encoding]::GetEncoding(28591).GetString($b) + [Text.Encoding]::Unicode.GetString($b)
    foreach ($w in 'DenpaCorruptor', '--jukebox', 'CorruptorPage', 'EditorPage', 'ComposerPage', 'changes.txt', 'save_corrupted', 'DENPA_WARP', 'warp.txt', $env:USERNAME, $PSScriptRoot) { if ($t.IndexOf($w, [StringComparison]::OrdinalIgnoreCase) -ge 0) { Write-Host "$($f.Name) contains '$w'"; $bad = $true } }
}
if ($bad) { Write-Host 'NOT packed.'; exit 1 }
Compress-Archive $to "build\release\$name.zip"; Get-ChildItem $to | Format-Table Name, Length; Get-FileHash "build\release\$name.zip" | Format-List Hash, Path
