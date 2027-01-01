#!/system/bin/sh
# Magisk runs this when the module is removed. App storage is usually not
# readable this early, so wait for boot in the background, then take the
# placeholders away. Only an empty regular file is ever removed.
DATA_ROOT=${DATA_ROOT:-/data/user}

(
  i=0
  while [ "$(getprop sys.boot_completed)" != "1" ] && [ "$i" -lt 300 ]; do
    sleep 2
    i=$((i + 1))
  done
  sleep 10
  for r in "$DATA_ROOT"/*/com.oculus.metacam/cache/reports \
           "$DATA_ROOT"/*/com.oculus.horizon/cache/reports; do
    if [ -f "$r" ] && [ ! -L "$r" ]; then
      chattr -i "$r" 2>/dev/null
      [ -s "$r" ] || rm -f "$r"
    fi
  done
) &
