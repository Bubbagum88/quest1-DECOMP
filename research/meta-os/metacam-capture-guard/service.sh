#!/system/bin/sh
# MetaCam Capture Guard - late boot.
# Disables the MetaCam capture components listed in guard.conf. Re-asserted every
# boot because an app can re-enable its own components (setComponentEnabledSetting),
# and a Meta setup/OTA pass could re-enable them too.
MODDIR=${0%/*}
LOG=/cache/metacam_capture_guard.log
CONF="$MODDIR/guard.conf"

# Wait for the package manager to be up.
while [ "$(getprop sys.boot_completed)" != "1" ]; do
  sleep 2
done
# pm can still be briefly unavailable right after boot_completed; give it a moment.
i=0
while [ $i -lt 15 ] && ! pm path android >/dev/null 2>&1; do
  sleep 2
  i=$((i + 1))
done

echo "---- metacam-capture-guard $(date) ----" >> "$LOG"

# Only act if MetaCam is actually installed.
if ! pm list packages com.oculus.metacam | grep -q com.oculus.metacam; then
  echo "com.oculus.metacam not installed; nothing to do" >> "$LOG"
  exit 0
fi

# Read guard.conf line by line (skip blanks and comments), disable each component.
# No `tr` on this device: toybox tr mangles letters. Use shell word-splitting to
# strip whitespace and take the first token (component IDs contain no spaces).
while IFS= read -r line; do
  stripped=${line%%#*}
  # shellcheck disable=SC2086
  set -- $stripped
  comp=$1
  [ -z "$comp" ] && continue
  pm disable "$comp" >> "$LOG" 2>&1
  echo "disabled $comp" >> "$LOG"
done < "$CONF"
