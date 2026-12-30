# firsttimenux popup — adb command blocks (isaac runs these)

Rooted Quest 1, stock slot A, serial `1PASH9A44Q9415`. PowerShell in the
platform-tools folder; adb is `.\adb`. No reboot in any block below. Reversible.

## Block 1 — confirm it's firsttimenux + capture the trigger (read-only)

Run this, let the panel pop up once, then Ctrl-C. It records which route/intent
launched it and the current NUX flag. Nothing is written to the device.

```powershell
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell "getprop ro.build.version.incremental; settings get global device_provisioned; dumpsys package com.oculus.firsttimenux | grep -E 'enabled=|User 0'"
.\adb -s 1PASH9A44Q9415 logcat -c
.\adb -s 1PASH9A44Q9415 logcat -v time | Select-String -Pattern "firsttimenux|first_time_nux|systemux://login|login/relogin|first-time-nux|RELOGIN|is_relogin|ActivityTaskManager.*firsttimenux"
```

Send me the output (one paste). That pins the exact trigger for the writeup.

## Block 2 — stop the popup (reversible, no reboot)

```powershell
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell pm disable-user --user 0 com.oculus.firsttimenux
.\adb -s 1PASH9A44Q9415 shell "pm list packages -d | grep firsttimenux"
```

The second line should print `package:com.oculus.firsttimenux` (confirms it is
now disabled). The panel can no longer be drawn. Auth tokens / account state are
untouched.

## Undo (if you ever want it back)

```powershell
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell pm enable com.oculus.firsttimenux
```
