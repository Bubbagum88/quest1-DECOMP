#!/system/bin/sh
# Crash-Reporter Upload Block - manual installer (run as root on the headset).
# Assembles the Magisk module under /data/adb/modules from the files pushed to
# /sdcard/crashreporter-upload-block. Does NOT reboot.
# NOTE: do not use `tr -d '\r'` here - this device's tr treats \r as the letter r
# and deletes every r. The pushed files are already LF, so a plain copy is correct.

MP=/data/adb/modules/crashreporter_upload_block
SRC=/sdcard/crashreporter-upload-block

mkdir -p "$MP/system/etc"

cp "$SRC/module.prop" "$MP/module.prop"
cp "$SRC/system/etc/hosts" "$MP/system/etc/hosts"

chmod 0644 "$MP/module.prop" "$MP/system/etc/hosts"

echo "---- module installed at $MP ----"
ls -lR "$MP"
echo "---- hosts overlay below ----"
cat "$MP/system/etc/hosts"
echo "---- done. overlay applies on next reboot ----"
