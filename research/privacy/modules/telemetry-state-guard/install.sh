#!/system/bin/sh
# Telemetry State Guard - manual installer (run as root on the headset).
# Assembles the Magisk module under /data/adb/modules from the files pushed to
# /sdcard/telemetry-state-guard. Does NOT reboot.
#
# DEVICE GOTCHAS (from the anti-piracy module install, 2026-12-29):
#  - Do NOT use `tr -d '\r'`: this device's toybox tr deletes every "r".
#    The pushed files are already LF, so a plain `cp` is correct.
#  - `su -c` on this headset grants the magisk SELinux domain access for a
#    SINGLE command only; in a chained `a && b` only the first gets through.
#    So run each `su -c` step on its own line (see the per-step commands in
#    README.md); this script is for when you already have a settled root shell.

MP=/data/adb/modules/telemetry_state_guard
SRC=/sdcard/telemetry-state-guard

mkdir -p "$MP"

cp "$SRC/module.prop" "$MP/module.prop"
cp "$SRC/service.sh" "$MP/service.sh"

chmod 0755 "$MP/service.sh"
chmod 0644 "$MP/module.prop"

echo "---- module installed at $MP ----"
ls -lR "$MP"
echo "---- done. telemetry_state is asserted off at the next boot ----"
