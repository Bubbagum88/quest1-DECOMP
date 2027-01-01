#!/system/bin/sh
# Telemetry State Guard - set Meta's telemetry_state to "off" and hold it there.
#
# The native telemetry daemon watches this key and applies a change at once, so
# a boot-time write alone does not hold: anything that writes "on" later would
# run until the next boot. This checks once a minute and puts "off" back,
# logging each time it finds something else.
#
# It writes the preference store value only. It copies nothing and sends
# nothing to any server.
MODDIR=${MODDIR:-${0%/*}}
LOG="$MODDIR/guard.log"

say() {
  echo "$(date) $*" >> "$LOG"
  # Keep the last 200 lines. (No `tr` on this device: its tr deletes "r".)
  tail -n 200 "$LOG" > "$LOG.tmp" 2>/dev/null && mv "$LOG.tmp" "$LOG" 2>/dev/null
}

read_state() { oculuspreferences --getc telemetry_state 2>&1; }

last=""
check() {
  now=$(read_state)
  case "$now" in
    *off*)
      [ "$last" = off ] || say "RESULT: off (ok)"
      last=off
      return ;;
  esac
  oculuspreferences --setc telemetry_state off >/dev/null 2>&1
  after=$(read_state)
  case "$after" in
    *off*) ;;
    *) oculuspreferences --set telemetry_state off >/dev/null 2>&1
       after=$(read_state) ;;
  esac
  # Log only when something changed, so a service that is not up yet or a
  # failing write does not flood the log.
  msg="found: $now -> after write: $after"
  [ "$msg" = "$last" ] || say "$msg"
  case "$after" in
    *off*) last=off ;;
    *) last="$msg" ;;
  esac
}

# Every 5 s for the first two minutes (the preferences service may not be up),
# then once a minute.
n=0
while :; do
  check
  [ -n "$ONCE" ] && break
  n=$((n + 1))
  if [ "$n" -lt 24 ]; then sleep 5; else sleep 60; fi
done
