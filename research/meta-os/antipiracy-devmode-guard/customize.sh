#!/system/bin/sh
# Anti-Piracy Dev-Mode Guard - Magisk install hook.
# Runs as root inside the Magisk installer. Creates the whiteout node that makes
# magic-mount REMOVE /system/etc/permissions/oculus.software.anti_piracy.xml at boot,
# which deletes the oculus.software.anti_piracy feature declaration.
# NOTE: a char 0,0 node cannot be stored in git/zip, so it is created here at install.
# Do NOT use `tr -d '\r'` anywhere on this device: its toybox tr deletes the letter r.
ui_print "- Anti-Piracy Dev-Mode Guard"
ui_print "- Removing oculus.software.anti_piracy feature declaration"
mkdir -p "$MODPATH/system/etc/permissions"
rm -f "$MODPATH/system/etc/permissions/oculus.software.anti_piracy.xml"
mknod "$MODPATH/system/etc/permissions/oculus.software.anti_piracy.xml" c 0 0
set_perm "$MODPATH/service.sh" 0 0 0755
set_perm "$MODPATH/post-fs-data.sh" 0 0 0755
set_perm "$MODPATH/module.prop" 0 0 0644
ui_print "- Reboot to activate"
