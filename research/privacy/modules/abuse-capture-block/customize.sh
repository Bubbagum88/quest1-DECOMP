#!/system/bin/sh
# Abuse-Capture Recording Block - Magisk install hook. Scripts only; no system
# overlay. Nothing in app storage changes until the next boot.
ui_print "- Abuse-Capture Recording Block"
set_perm "$MODPATH/service.sh" 0 0 0755
set_perm "$MODPATH/uninstall.sh" 0 0 0755
ui_print "- Reboot to activate"
