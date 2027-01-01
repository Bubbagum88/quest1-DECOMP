#!/system/bin/sh
# Abuse-Capture Recording Block - late boot, then keeps watching.
#
# Both abuse recorders must create <app cache>/reports/rec/<uuid>/ before they
# start the screen+mic capture, and give up if the directory cannot be made.
# An empty, immutable regular file at <app cache>/reports makes that fail.
# Nothing else in either app uses that path.
#
# The three variables below can be overridden by the off-device tests.
DATA_ROOT=${DATA_ROOT:-/data/user}
QUAR=${QUAR:-/data/adb/abuse_capture_quarantine}
MODDIR=${MODDIR:-${0%/*}}
LOG="$MODDIR/guard.log"
PKGS="com.oculus.metacam com.oculus.horizon"

say() { echo "$(date) $*" >> "$LOG"; }

lock() {
  chattr +i "$1" 2>/dev/null
}

block_one() { # $1=cache dir  $2=package  $3=user id
  r="$1/reports"
  if [ -f "$r" ] && [ ! -L "$r" ] && [ ! -s "$r" ]; then
    lock "$r"
    return
  fi
  if [ -e "$r" ] || [ -L "$r" ]; then
    # Something is already there (maybe an old recording). Keep it, root-only.
    dest="$QUAR/$3-$2-$(date +%s)"
    mkdir -p "$QUAR" && chmod 0700 "$QUAR"
    if cp -a "$r" "$dest"; then
      rm -rf "$r"
      say "moved existing $r to $dest"
    else
      say "FAILED to copy $r aside; left in place, NOT blocked"
      return
    fi
  fi
  : > "$r" && chmod 000 "$r"
  if lock "$r"; then
    say "blocked $r (immutable)"
  else
    say "blocked $r (WARNING: chattr +i failed, the app could delete the file)"
  fi
}

# Check often for the first two minutes (app storage may not be readable yet),
# then once a minute (new accounts, or a path that was removed).
n=0
while :; do
  for u in "$DATA_ROOT"/*; do
    for p in $PKGS; do
      [ -d "$u/$p/cache" ] && block_one "$u/$p/cache" "$p" "${u##*/}"
    done
  done
  [ -n "$ONCE" ] && break
  n=$((n + 1))
  if [ "$n" -lt 24 ]; then sleep 5; else sleep 60; fi
done
