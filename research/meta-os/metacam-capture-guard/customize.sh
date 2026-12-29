#!/system/bin/sh
# MetaCam Capture Guard - Magisk install hook (flashable-zip path).
# Runs as root inside the Magisk installer. No system-file overlay is needed:
# the guard works by `pm disable` at boot (service.sh), not by mounting files.
ui_print "- MetaCam Capture Guard"
ui_print "- Disables MetaCam's forced abuse-capture component at each boot"
ui_print "- NOTE: this also disables the in-headset Record-video button"
ui_print "-       (screenshots / casting / livestream keep working)"
set_perm "$MODPATH/service.sh" 0 0 0755
set_perm "$MODPATH/uninstall.sh" 0 0 0755
set_perm "$MODPATH/guard.conf" 0 0 0644
set_perm "$MODPATH/module.prop" 0 0 0644
ui_print "- Reboot to activate"
