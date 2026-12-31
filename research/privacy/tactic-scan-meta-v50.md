# Tactic scan of the Meta v50 decompiles

2026-12-31. Firmware `user-49845030443200410` (v50). Ran
`tools/tactic_scan.py meta-apps meta-native` (text files; `--binary` not used).
Versions per app are in [`tracker/versions.csv`](../../tracker/versions.csv);
`com.oculus.appsafety` is code 29. **Java and Ghidra C were read; nothing was
run or captured on a headset.** 91,075 files were walked. Only the rows below
were opened and read; other hits are unreviewed.

## Finding: the server writes appsafety's check list

Earlier audits recorded that appsafety looks for su packages and binaries from a
server list and reports the lock screen state. The config can do more than that.

Paths below are under `meta-apps/com.oculus.appsafety/decompiled/sources/com/oculus/appsafety/`.

- **Read:** the config is JSON fetched by query and stored as is, with no list
  of allowed names (`signals/SafetySignalConfigurationStore.java:23-28`). The
  fetch uses an app-wide hardware client token, not a user sign-in
  (`SafetySignalConfigurationUpdaterJobService.java:166`), behind gatekeeper
  `oc_collect_safety_signal`, daily.
- **Read:** for `shell_properties`, the app reads **every system property the
  config names** (`signals/ShellPropsSafetySignal.java:31-33`). For
  `superuser_properties` it tests **any package name** and **any file path** the
  config names for existence (`signals/SuperUserSafetySignal.java:44,61`).
- **Read:** the built-in default is narrow: seven boot and adb properties, two
  root managers, two `su` paths, lock screen set
  (`signals/SafetySignalCollectorConfiguration.java:39`).
- **Read:** the daily path sends the collected JSON whole, as telemetry
  (`SafetySignalCollectorJobService.java`, payload field `extras`).
- **Read, new:** platform attestation runs the same collector again and sends
  the result to Meta's graph server itself
  (`platformintegrity/PlatformAttestation.java:165-166`), behind gatekeepers
  `oculus_enable_ovrtz_platform_attestation` or
  `oc_enable_quest_remote_keybox_provision`, and Quest 1 (`monterey`) is on its
  device list (`:186`). This path calls the collector directly, so
  `oc_collect_safety_signal` is not checked on it, and it is not the telemetry
  pipe, so `telemetry_state=off` does not stop it. It keeps only fixed field
  names, but the server chooses which property fills each name. Its caller
  service needs a preinstalled-or-signature permission.
- **Inferred:** a changed config could read any property the app's SELinux
  domain allows, or ask whether a particular sideloaded app is installed.
- **Not known:** what Meta's live config contains, whether the gatekeepers are
  on, and which sensitive properties (serial and so on) SELinux lets it read.
  **No evidence Meta has ever sent a wider list.** It cannot download code: only
  three check types exist.

**Block:** `pm disable com.oculus.appsafety` covers both paths.
`telemetry_state=off` covers only the daily one, which corrects row 9 of
[telemetry-master-map.md](telemetry-master-map.md). (Disabling appsafety also
stops its package verifier; side effects were not tested.)

**To see the live list** (read only, root; run it yourself). In the platform-tools
folder:

```
cd platform-tools
.\adb shell su -c "grep -rh safety_signal /data/data/com.oculus.appsafety/shared_prefs"
```

No output means no config has been saved and the built-in default applies, or
the app keeps it elsewhere.

## Leads read and set aside

| Hit | What it is |
|---|---|
| T04 `HmdPairingCodeUtils` (7 apps) | hashed serial becomes a 5-digit pairing code kept on the headset |
| T04 `DeviceCert`, `ProvisionalLicenseFactory` | attestation and licence signing; serial already in the egress map |
| T09 `PackageIntegritySyncJobService` | package trust sync, already in the remote-control map |
| T09 `C0Fv`, `C0MP`, `AnonymousClass183` | analytics upload schedulers listing packages (skimmed) |
| T06 `lib64_libffloggerwrapper.so`, `NetworkMonitorAutoDetect`, `C0IJ` | curl proxy code, WebRTC, a network status object with a VPN flag (its upload was not traced) |
| T07 ANR detectors, WebRtcAudioUtils | hang detection and audio device workarounds |
| T12 `SettingsSystemAboutSection`, `DeviceTab` | showing the IP address |

## What the scan missed or cannot say

- The first run missed the finding above under T02: the rule did not know the
  words `signals_settings`. It was added and is now a test. Expect other misses
  of the same kind in obfuscated apps.
- No T00 hit means little: the decompiled tree holds no packaged assets as they
  ship. Run the scan on unpacked stock APKs for that.
- T06, T08 and T12 matches were not all traced to an upload.
