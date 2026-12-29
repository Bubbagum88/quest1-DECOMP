#!/system/bin/sh
# Anti-Piracy Dev-Mode Guard - late boot
# Wait for the system to finish booting so the settings provider is available.
while [ "$(getprop sys.boot_completed)" != "1" ]; do
  sleep 2
done
# Belt-and-suspenders: make sure developer access is on after boot, in case anything
# (native boot code, a stale state) left it off. The feature removal is what actually
# stops the kill switch; this just guarantees a known-good adb state each boot.
settings put global adb_enabled 1
settings put secure adb_enabled 1
# Clear the kill-switch marker again (in case it was re-created).
rm -f /persist/srt_push/token 2>/dev/null
