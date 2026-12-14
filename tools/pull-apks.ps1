# Pull Meta (or any) apps off the headset into work\apks.
# Run from the platform-tools folder, e.g. .\pull-apks.ps1 -Device <headset-ip>:5555
param(
    [string[]]$Packages = @("com.oculus.systemux","com.oculus.systemactivities","com.oculus.vrshell","com.oculus.shellenv"),
    [string]$Adb = ".\adb.exe",
    [Parameter(Mandatory = $true)][string]$Device,
    [string]$Out = (Join-Path $PSScriptRoot "..\work\apks")
)
$ErrorActionPreference = "Stop"
New-Item -ItemType Directory -Force $Out | Out-Null
foreach ($p in $Packages) {
    $paths = & $Adb -s $Device shell pm path $p
    if (-not $paths) { Write-Host "FAIL: $p is not installed"; continue }
    foreach ($line in $paths) {
        $a = ($line -replace "^package:","").Trim()
        $dest = Join-Path $Out "$p-$(Split-Path $a -Leaf)"
        & $Adb -s $Device pull $a $dest | Out-Host
        if (Test-Path $dest) { Write-Host "OK: $dest" } else { Write-Host "FAIL: $a" }
    }
}
