#!/system/bin/sh
# MetaCam Capture Guard - uninstall hook (run by Magisk on module removal).
# Re-enables every component the module disabled, so removal is fully reversible.
# The pm enabled-state lives in /data and survives a module delete, so this must
# run; if the module is deleted without this hook firing, run the same pm enable
# commands by hand (see README) and reboot.
MODDIR=${0%/*}
CONF="$MODDIR/guard.conf"
[ -f "$CONF" ] || exit 0

while IFS= read -r line; do
  stripped=${line%%#*}
  # shellcheck disable=SC2086
  set -- $stripped
  comp=$1
  [ -z "$comp" ] && continue
  pm enable "$comp" 2>/dev/null
done < "$CONF"
