#!/system/bin/sh
# MetaCam Capture Guard - manual installer (run as root on the headset).
# Assembles the module under /data/adb/modules from files pushed to
# /sdcard/metacam-capture-guard. Does NOT reboot, and does NOT disable anything
# itself - the components are disabled by service.sh at the next boot.
# On this Quest 1, run each su command on its own (single-command su -c); see README.
MP=/data/adb/modules/metacam_capture_guard
SRC=/sdcard/metacam-capture-guard

mkdir -p "$MP"
cp "$SRC/module.prop"   "$MP/module.prop"
cp "$SRC/service.sh"    "$MP/service.sh"
cp "$SRC/uninstall.sh"  "$MP/uninstall.sh"
cp "$SRC/guard.conf"    "$MP/guard.conf"

chmod 0755 "$MP/service.sh" "$MP/uninstall.sh"
chmod 0644 "$MP/module.prop" "$MP/guard.conf"

echo "---- module installed at $MP ----"
ls -l "$MP"
echo "---- done. Nothing is disabled until the next reboot ----"
