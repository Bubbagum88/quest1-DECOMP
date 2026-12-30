#!/system/bin/sh
# Crash-Reporter Upload Block - Magisk install hook.
# Runs as root inside the Magisk installer. The module ships a plain
# system/etc/hosts file that magic-mount overlays at boot, redirecting
# b-www.facebook.com to 127.0.0.1 so the native crash uploader fails closed.
# Nothing is deleted; removing the module restores the original hosts file.
# Do NOT use `tr -d '\r'` anywhere on this device: its toybox tr deletes the
# letter r. The shipped hosts file is already LF.
ui_print "- Crash-Reporter Upload Block"
ui_print "- Overlaying /system/etc/hosts (redirects b-www.facebook.com -> 127.0.0.1)"
set_perm "$MODPATH/system/etc/hosts" 0 0 0644
ui_print "- Reboot to activate"
