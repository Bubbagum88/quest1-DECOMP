# Decompile an APK with jadx into meta-apps\<package>\decompiled.
# Needs Java 11 or newer (winget install EclipseAdoptium.Temurin.17.JRE).
# Downloads jadx 1.5.3 into work\jadx the first time.
param(
    [Parameter(Mandatory=$true)][string]$Apk,
    [Parameter(Mandatory=$true)][string]$Package
)
$ErrorActionPreference = "Stop"
$root = Resolve-Path (Join-Path $PSScriptRoot "..")
$jadxDir = Join-Path $root "work\jadx"
$jadx = Join-Path $jadxDir "bin\jadx.bat"
if (-not (Get-Command java -ErrorAction SilentlyContinue)) { Write-Host "FAIL: java not found (install a JRE 11+)"; exit 1 }
if (-not (Test-Path $jadx)) {
    New-Item -ItemType Directory -Force $jadxDir | Out-Null
    $zip = Join-Path $jadxDir "jadx.zip"
    Invoke-WebRequest "https://github.com/skylot/jadx/releases/download/v1.5.3/jadx-1.5.3.zip" -OutFile $zip
    Expand-Archive $zip -DestinationPath $jadxDir -Force
}
$tmp = Join-Path $root "work\jadx-out\$Package"
& $jadx -j 4 -d $tmp $Apk
# Keep sources, the manifest and readable resources; leave images and native libraries out.
$dest = Join-Path $root "meta-apps\$Package\decompiled"
if (Test-Path $dest) { Remove-Item -Recurse -Force $dest }
New-Item -ItemType Directory -Force "$dest\resources" | Out-Null
Copy-Item -Recurse "$tmp\sources" $dest
Copy-Item "$tmp\resources\AndroidManifest.xml" "$dest\resources\"
Get-ChildItem -Recurse -File "$tmp\resources" -Include *.xml,*.json,*.txt |
    Where-Object { $_.FullName -notlike "*\META-INF\*" } | ForEach-Object {
        $rel = $_.FullName.Substring(("$tmp\resources\").Length)
        $target = Join-Path "$dest\resources" $rel
        New-Item -ItemType Directory -Force (Split-Path $target) | Out-Null
        Copy-Item $_.FullName $target
    }
Write-Host "OK: $dest"
