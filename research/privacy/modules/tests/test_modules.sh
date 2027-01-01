#!/bin/sh
# Off-device tests for the telemetry and abuse-capture modules. Fake
# oculuspreferences, chattr, getprop and sleep; no headset, no root.
# Run from anywhere: sh research/privacy/modules/tests/test_modules.sh
HERE=$(cd "$(dirname "$0")/.." && pwd)
SH=${SH:-sh}
T=$(mktemp -d)
trap 'rm -rf "$T"' EXIT
fail=0
ok() { if eval "$2"; then echo "PASS $1"; else echo "FAIL $1"; fail=1; fi; }

mkdir "$T/bin" "$T/tel" "$T/cap"
cat > "$T/bin/oculuspreferences" <<'M'
#!/bin/sh
case "$1" in
  --get*) cat "$STATE" ;;
  --set*) [ -n "$READONLY" ] || echo "$3" > "$STATE" ;;
esac
M
cat > "$T/bin/chattr" <<'M'
#!/bin/sh
echo "$@" >> "$CHATTR_LOG"
M
printf '#!/bin/sh\necho 1\n' > "$T/bin/getprop"
printf '#!/bin/sh\nexit 0\n' > "$T/bin/sleep"
chmod +x "$T/bin/"*
PATH="$T/bin:$PATH"
export STATE="$T/state" CHATTR_LOG="$T/chattr.log"

tel() { ONCE=1 MODDIR="$T/tel" $SH "$HERE/telemetry-state-guard/service.sh"; }
echo on > "$STATE"; tel
ok "telemetry: on becomes off" '[ "$(cat "$STATE")" = off ]'
ok "telemetry: the change is logged" 'grep -q "found: on -> after write: off" "$T/tel/guard.log"'
: > "$STATE"; tel
ok "telemetry: unset becomes off" '[ "$(cat "$STATE")" = off ]'
echo on > "$STATE"; READONLY=1 tel
ok "telemetry: a write that does not stick is reported" 'grep -q "after write: on" "$T/tel/guard.log"'

# Hold: the running loop must undo a later flip. The fake sleep flips it once.
cat > "$T/bin/sleep" <<'M'
#!/bin/sh
c=$(cat "$COUNT" 2>/dev/null || echo 0); c=$((c + 1)); echo "$c" > "$COUNT"
[ "$c" = 2 ] && echo on > "$STATE"
[ "$c" -ge 4 ] && kill "$PPID"
exit 0
M
rm -f "$T/tel/guard.log"; echo off > "$STATE"
COUNT="$T/count" MODDIR="$T/tel" $SH "$HERE/telemetry-state-guard/service.sh" 2>/dev/null
ok "telemetry: a flip while running is undone" '[ "$(cat "$STATE")" = off ] && grep -q "found: on" "$T/tel/guard.log"'
printf '#!/bin/sh\nexit 0\n' > "$T/bin/sleep"

D="$T/data"
H="$D/0/com.oculus.horizon/cache"
M="$D/10/com.oculus.metacam/cache"
mkdir -p "$H/reports/stage/u1" "$M" "$D/0/com.other/cache"
echo video > "$H/reports/stage/u1/vid.mp4"
cap() { ONCE=1 DATA_ROOT="$D" QUAR="$T/quar" MODDIR="$T/cap" $SH "$HERE/abuse-capture-block/service.sh"; }
cap
for c in "$H" "$M"; do
  ok "capture: placeholder in ${c#$D/}" '[ -f "$c/reports" ] && [ ! -s "$c/reports" ]'
  ok "capture: recorder cannot make its directory in ${c#$D/}" '! mkdir -p "$c/reports/rec/uuid" 2>/dev/null'
done
ok "capture: old recording kept aside, not deleted" '[ "$(cat "$T"/quar/0-com.oculus.horizon-*/stage/u1/vid.mp4)" = video ]'
ok "capture: immutable bit requested" 'grep -q "^+i $H/reports" "$CHATTR_LOG"'
ok "capture: other apps untouched" '[ ! -e "$D/0/com.other/cache/reports" ]'
lines=$(wc -l < "$T/cap/guard.log"); cap
ok "capture: second run changes nothing" '[ "$(wc -l < "$T/cap/guard.log")" = "$lines" ]'

DATA_ROOT="$D" $SH -c '. "$1"; wait' _ "$HERE/abuse-capture-block/uninstall.sh"
ok "uninstall: placeholders removed" '[ ! -e "$H/reports" ] && [ ! -e "$M/reports" ]'
ok "uninstall: immutable bit cleared first" 'grep -q "^-i $H/reports" "$CHATTR_LOG"'

[ "$fail" = 0 ] && echo "all passed" || echo "FAILURES"
exit $fail
