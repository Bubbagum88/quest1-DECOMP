# Quest 1 OS modding

Everything for modding a rooted Oculus Quest 1's OS (Android 10, Meta build
`user-49845030443200410`, Magisk), working toward an OS patcher:

- `fixes/`: each fix with the scripts that apply and undo it.
- `meta-apps/`: Meta's system apps, one folder each, decompiled, with notes on
  their hidden panels and feature flags. Private: the decompiled code is
  Meta's.
- `apps/`: our own helper apps.
- `tools/`: `pull-apks.ps1` (copy apps off the headset into `work\apks`) and
  `decompile.ps1` (jadx into `meta-apps\<package>\decompiled`). `work/` is
  local only.

Every fix has its own folder under `fixes/` with:

- `README.md`: the problem, the root cause, what the fix changes, and how far
  it is tested (seen on the headset, or not yet).
- `apply.ps1` / `undo.ps1`: PowerShell scripts run from the `platform-tools`
  folder. They take `-Adb` (default `.\adb.exe`) and `-Device` (default
  `192.168.1.95:5555`) and check their own result.


## Fixes

| Fix | What it does | Status |
| --- | --- | --- |
| [01-adb-fixed-port](fixes/01-adb-fixed-port) | Wireless adb always on port 5555, no pairing | Confirmed on headset, survives reboot (2026-11-05) |
| [02-chats-crashloop](fixes/02-chats-crashloop) | Stops the "Chats keeps crashing" loop | Applied on headset (disabled since 2026-10-26) |
| [03-devsettings-selinux](fixes/03-devsettings-selinux) | Android Developer options no longer crash | Confirmed on headset after reboot (2026-11-05) |
| [04-systemux-accountless](fixes/04-systemux-accountless) | Community module: dock pins any app (up to 10), Library works without a Meta account | Installed then removed 2026-11-06 (hid sideloads on an account headset); its dock/Library changes now live in 06 as hooks |
| [05-boot-logo](fixes/05-boot-logo) | Our own (random) logo in the boot animation instead of the Meta logo | Boot image method flashed and confirmed on cold boot (2026-11-06); first ~2 s Meta logo is in signed XBL, can't change |
| [06-questenhancer](fixes/06-questenhancer) | QuestEnhancer (Xposed, via Vector): hidden settings, Pin for sideloads, 10 dock pins, no default pins | Installed 2026-11-06; Pin and 6+ dock pins confirmed, empty-dock and accountless Library untested |

## Apps

| App | What it does | Status |
| --- | --- | --- |
| [devoptions](apps/devoptions) | "Developer Options" icon in the app library | Opens the page on the headset (2026-11-05, devoptions-1) |

## Other

| Folder | What it does | Status |
| --- | --- | --- |
| [echo-stt](echo-stt) | whisper.cpp speech to text for the rooted Echo Dot's Home Assistant, built for the N5050's AVX-only CPU | Built and tested in CI under an emulated Sandy Bridge CPU; not yet on the laptop |

## Running a script

From PowerShell in the `platform-tools` folder, with this repository at
`E:\Projects\quest1-root-project\quest1-REWORKED` (adjust if it is elsewhere):

```
powershell -ExecutionPolicy Bypass -File "E:\Projects\quest1-root-project\quest1-REWORKED\fixes\03-devsettings-selinux\apply.ps1"
```

## Builds

GitHub Actions builds the apps and packs every Magisk module into a zip on
each push (Actions tab, artifact `quest1-REWORKED-N`).
