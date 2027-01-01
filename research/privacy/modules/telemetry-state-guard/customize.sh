#!/system/bin/sh
# Telemetry State Guard - Magisk install hook.
# Runs as root inside the Magisk installer. This module ships only scripts; there
# is no system-file overlay and no whiteout node, so nothing here needs mknod.
# Do NOT use `tr -d '\r'` on this device: its toybox tr deletes the letter r.
ui_print "- Telemetry State Guard"
ui_print "- Will assert Meta's telemetry_state=off and hold it there"
set_perm "$MODPATH/service.sh" 0 0 0755
set_perm "$MODPATH/module.prop" 0 0 0644
ui_print "- Reboot to activate (nothing is written to the device until boot)"
