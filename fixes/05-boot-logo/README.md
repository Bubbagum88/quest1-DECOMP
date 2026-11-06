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

## Random logos

`module/logos/` holds the logos (216x144 RGB PNG, on black): apple, gameboy,
gamecube, honda, n64, playstation, vista, windows11, xbox. After each boot,
`service.sh` runs `pick.sh`, which copies a random one (not the one already in
place) into `system/etc/meta_logo.png`, for the next time the animation plays.
The choice is logged in `/data/adb/modules/quest1_boot_logo/last-pick.txt`.

By hand:

    .\adb shell "su -c 'sh /data/adb/modules/quest1_boot_logo/pick.sh list'"
    .\adb shell "su -c 'sh /data/adb/modules/quest1_boot_logo/pick.sh n64'"

To add a logo, put a 216x144 RGB PNG on black in `module/logos/` (or in
`/data/adb/modules/quest1_boot_logo/logos/` on the headset).

## Why it doesn't show on a normal boot (checked 2026-11-06)

`init.monterey.rc` starts `bootanim` at `late-fs`, before Magisk mounts modules at
`post-fs-data`, so on a cold boot vr_bootanimation has already read the stock file.
The overlay itself works: after install, `md5sum /system/etc/meta_logo.png` matched
our file. vr_bootanimation reads `/system/etc/meta_logo-L.png` and `-R.png`
(per eye, absent on our headset) and `/system/etc/meta_logo.png`. A soft restart
(`.\adb shell "su -c 'stop; start'"`) replays the animation with our logo. Showing
it on a cold boot needs the file in the boot image (Magisk overlay.d), planned with
the 90Hz boot image work.

## Apply / undo

From platform-tools in PowerShell, with the zip (from CI, or the one on the
desktop) next to the script:

    .\apply.ps1      # installs the module and reboots
    .\undo.ps1       # removes it and reboots

Status: v2 installed 2026-11-06; confirmed on headset: pick.sh n64 + soft restart showed the N64 logo. v3 fixes the random pick (not yet installed). Cold boot still shows stock (timing, see above).
