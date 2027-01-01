# Privacy block modules

One removable Magisk module per leak, so each can be tried or dropped alone.
They write no system files, so they apply on top of a fresh stock image that
already has Magisk. **The owner runs every command.**

| Module | Blocks | Main cost | Headset tested |
| --- | --- | --- | --- |
| [crashreporter-upload-block](crashreporter-upload-block/) | crash report upload host | no crash reports reach Meta | no |
| [telemetry-state-guard](telemetry-state-guard/) (v2) | holds `telemetry_state` off | Meta's telemetry toggle reverts within a minute | no |
| [abuse-capture-block](abuse-capture-block/) | abuse-report screen+mic recording | no video in abuse reports | no |

Off-device tests (fake `oculuspreferences` and `chattr`, no headset):
`sh research/privacy/modules/tests/test_modules.sh`

The build commands need the change merged into `main`. The zip has not been test-installed with this headset's Magisk fork.

### Install: abuse-capture block

Build the zip straight from git (no headset; does not change your checked-out
branch, and keeps LF line endings):

```
cd E:\Projects\quest1-root-project\quest1-DECOMP-onerepo
git fetch origin main
git -c core.autocrlf=false archive --format=zip -o ..\abuse-capture-block.zip origin/main:research/privacy/modules/abuse-capture-block
```

Copy and install it. This writes to the headset:

```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 push E:\Projects\quest1-root-project\abuse-capture-block.zip /sdcard/abuse-capture-block.zip
.\adb -s 1PASH9A44Q9415 shell su -c "magisk --install-module /sdcard/abuse-capture-block.zip"
```

### Install: telemetry guard

Build the zip straight from git (no headset; does not change your checked-out
branch, and keeps LF line endings):

```
cd E:\Projects\quest1-root-project\quest1-DECOMP-onerepo
git fetch origin main
git -c core.autocrlf=false archive --format=zip -o ..\telemetry-state-guard.zip origin/main:research/privacy/modules/telemetry-state-guard
```

Copy and install it. This writes to the headset:

```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 push E:\Projects\quest1-root-project\telemetry-state-guard.zip /sdcard/telemetry-state-guard.zip
.\adb -s 1PASH9A44Q9415 shell su -c "magisk --install-module /sdcard/telemetry-state-guard.zip"
```

## Activate

**This reboots the headset.** The Magisk app may say "root not installed"
afterwards; do not tap Install or Direct Install.

```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 reboot
```

## Verify (read-only), a few minutes after boot

```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell su -c "cat /data/adb/modules/abuse_capture_block/guard.log"
.\adb -s 1PASH9A44Q9415 shell su -c "ls -l /data/user/0/com.oculus.horizon/cache/reports /data/user/0/com.oculus.metacam/cache/reports"
.\adb -s 1PASH9A44Q9415 shell su -c "lsattr /data/user/0/com.oculus.horizon/cache/reports"
.\adb -s 1PASH9A44Q9415 shell su -c "oculuspreferences --getc telemetry_state"
.\adb -s 1PASH9A44Q9415 shell su -c "cat /data/adb/modules/telemetry_state_guard/guard.log"
```

Expect two `blocked ... (immutable)` lines, two empty files, an `i` flag, and
`off`. Then take a normal screenshot and a short video in the headset: both
should still work.

## Remove

Remove the module in the Magisk app (or the commands below), then reboot. The
abuse-capture `uninstall.sh` clears the placeholders a little after boot.

```
cd E:\Projects\quest1-root-project\tools\platform-tools
.\adb -s 1PASH9A44Q9415 shell su -c "touch /data/adb/modules/abuse_capture_block/remove"
.\adb -s 1PASH9A44Q9415 shell su -c "touch /data/adb/modules/telemetry_state_guard/remove"
```

`telemetry_state` stays `off` after removal. Turn it back on in Meta's Settings
if you want it.
