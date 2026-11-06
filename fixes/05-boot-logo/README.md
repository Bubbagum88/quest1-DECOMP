# 05: Boot logo

Replaces the logo in the boot animation. `vr_bootanimation` (in /system/bin)
draws `/system/etc/meta_logo.png`; this Magisk module overlays that file with our
own `module/system/etc/meta_logo.png`. Same idea as ethan52's community "Meta boot
logo changer" (Discord, 2026-09-29), with our own picture.

- Stock file (pulled 2026-11-06, v50 build 49845030443200410): 216x144 RGB PNG,
  logo on black. Ours keeps that size and format (Windows logo, centred, on black).
- Not changed: the logo in the earliest boot stage, which comes from a separate
  splash partition. Community reports: one v50 user saw no change at all; another
  saw it only on a soft reboot. Untested on our headset.

To use another picture, replace `module/system/etc/meta_logo.png` with a 216x144
RGB PNG on a black background.

## Apply / undo

From platform-tools in PowerShell, with the zip (from CI, or the one on the
desktop) next to the script:

    .\apply.ps1      # installs the module and reboots
    .\undo.ps1       # removes it and reboots

Status: built 2026-11-06, not yet installed.
