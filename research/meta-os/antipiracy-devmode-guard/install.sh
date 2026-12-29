#!/system/bin/sh
# Anti-Piracy Dev-Mode Guard - manual installer (run as root on the headset).
# Assembles the Magisk module under /data/adb/modules from the files pushed to
# /sdcard/antipiracy-devmode-guard. Does NOT reboot.
# NOTE: do not use `tr -d '\r'` here - this device's tr treats \r as the letter r
# and deletes every r. The pushed files are already LF, so a plain copy is correct.

MP=/data/adb/modules/antipiracy_devmode_guard
SRC=/sdcard/antipiracy-devmode-guard

mkdir -p "$MP/system/etc/permissions"

cp "$SRC/module.prop" "$MP/module.prop"
cp "$SRC/service.sh" "$MP/service.sh"
cp "$SRC/post-fs-data.sh" "$MP/post-fs-data.sh"

# Whiteout node: tells Magisk's magic mount to REMOVE this system file at boot,
# which deletes the oculus.software.anti_piracy feature declaration.
rm -f "$MP/system/etc/permissions/oculus.software.anti_piracy.xml"
mknod "$MP/system/etc/permissions/oculus.software.anti_piracy.xml" c 0 0

chmod 0755 "$MP/service.sh" "$MP/post-fs-data.sh"
chmod 0644 "$MP/module.prop"

echo "---- module installed at $MP ----"
ls -lR "$MP"
echo "---- done. feature still present until reboot ----"
