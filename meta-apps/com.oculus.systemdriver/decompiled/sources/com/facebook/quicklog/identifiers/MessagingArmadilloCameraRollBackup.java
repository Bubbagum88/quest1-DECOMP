package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessagingArmadilloCameraRollBackup {
    public static final int MEDIA_DOWNLOAD = 532292629;
    public static final short MODULE_ID = 8122;
    public static final int SETTING_CHANGE = 532295585;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9237) {
            return "MESSAGING_ARMADILLO_CAMERA_ROLL_BACKUP_MEDIA_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 12193) {
            return "MESSAGING_ARMADILLO_CAMERA_ROLL_BACKUP_SETTING_CHANGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
