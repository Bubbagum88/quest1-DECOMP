#!/system/bin/sh
# Telemetry State Guard - late boot
# Re-assert Meta's telemetry_state preference to "off" and record the read-back.
#
# Why at boot, every boot: telemetry_state fails OPEN. The unified-telemetry
# reader defaults to ON and treats a missing/unparseable value as ON
# (SettingsManager.DEFAULT_TELEMETRY_STATE = ON; fromString(..., ON)). So if a
# factory reset, OTA or Meta code ever clears or garbles the value, the native
# telemetry pipe re-opens. Writing "off" here each boot keeps it closed.
#
# This writes the Meta preference store value only. It copies nothing and sends
# nothing to any server. The value is Meta's own setting; the user chose "off".

MODDIR=${0%/*}
LOG="$MODDIR/guard.log"

# Wait until the system (and the preferences service) is up so oculuspreferences works.
i=0
while [ "$(getprop sys.boot_completed)" != "1" ]; do
  sleep 2
  i=$((i + 1))
  [ "$i" -ge 60 ] && break
done
# Small extra settle for settingsserver.
sleep 3

{
  echo "==== telemetry-state-guard $(date) boot=$(getprop sys.boot_completed) ===="

  # Read the value before we touch it.
  echo "-- before --"
  oculuspreferences --getc telemetry_state 2>&1

  # Assert off. --setc is the active-user form that matches the --getc read.
  oculuspreferences --setc telemetry_state off 2>&1

  # Read it back to confirm the store kept "off".
  echo "-- after (getc) --"
  AFTER=$(oculuspreferences --getc telemetry_state 2>&1)
  echo "$AFTER"

  # If the active-user write did not take, try the calling-user form as a fallback.
  case "$AFTER" in
    *off*) echo "RESULT: off (ok)" ;;
    *)
      echo "RESULT: not off after --setc; trying --set"
      oculuspreferences --set telemetry_state off 2>&1
      echo "-- after (--set, get) --"
      oculuspreferences --get telemetry_state 2>&1
      ;;
  esac
} >> "$LOG" 2>&1

# Keep the log from growing without bound: last ~200 lines only.
# (No `tr` anywhere: this device's toybox tr deletes the letter r.)
tail -n 200 "$LOG" > "$LOG.tmp" 2>/dev/null && mv "$LOG.tmp" "$LOG" 2>/dev/null
