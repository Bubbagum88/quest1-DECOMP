# Quest 1 OS fixes

Fixes for a rooted Oculus Quest 1 (Android 10, Meta build
`user-49845030443200410`, Magisk), each with the scripts that apply and undo
it, collected so an OS patcher can be built from them later.

Every fix has its own folder under `fixes/` with:

- `README.md`: the problem, the root cause, what the fix changes, and how far
  it is tested (seen on the headset, or not yet).
- `apply.ps1` / `undo.ps1`: PowerShell scripts run from the `platform-tools`
  folder. They take `-Adb` (default `.\adb.exe`) and `-Device` (default
  `192.168.1.95:5555`) and check their own result.

Small helper apps live under `apps/`.

## Fixes

| Fix | What it does | Status |
| --- | --- | --- |
| [01-adb-fixed-port](fixes/01-adb-fixed-port) | Wireless adb always on port 5555, no pairing | Confirmed on headset, survives reboot (2026-11-05) |
| [02-chats-crashloop](fixes/02-chats-crashloop) | Stops the "Chats keeps crashing" loop | Applied on headset (disabled since 2026-10-26) |
| [03-devsettings-selinux](fixes/03-devsettings-selinux) | Android Developer options no longer crash | Confirmed on headset after reboot (2026-11-05) |

## Apps

| App | What it does | Status |
| --- | --- | --- |
| [devoptions](apps/devoptions) | "Developer Options" icon in the app library | Opens the page on the headset (2026-11-05, devoptions-1) |

## Running a script

From PowerShell in the `platform-tools` folder, with this repository at
`E:\Projects\quest1-root-project\os-fixes` (adjust if it is elsewhere):

```
powershell -ExecutionPolicy Bypass -File "E:\Projects\quest1-root-project\os-fixes\fixes\03-devsettings-selinux\apply.ps1"
```

## Builds

GitHub Actions builds the apps and packs every Magisk module into a zip on
each push (Actions tab, artifact `quest1-os-fixes-N`).
