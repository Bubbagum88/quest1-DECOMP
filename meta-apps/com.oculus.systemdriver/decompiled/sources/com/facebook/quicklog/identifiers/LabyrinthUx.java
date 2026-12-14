package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class LabyrinthUx {
    public static final int EB_NUX = 679427076;
    public static final int EB_SETTING = 679425986;
    public static final int ENCRYPTED_BACKUP_TOGGLE_LOADING_TIME = 679423802;
    public static final short MODULE_ID = 10367;
    public static final int RESTORE_BACKUP = 679424780;
    public static final int SETUP_BACKUP = 679412982;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1270) {
            return "LABYRINTH_UX_SETUP_BACKUP";
        }
        if (moduleInternalMarkerId == 12090) {
            return "LABYRINTH_UX_ENCRYPTED_BACKUP_TOGGLE_LOADING_TIME";
        }
        if (moduleInternalMarkerId == 13068) {
            return "LABYRINTH_UX_RESTORE_BACKUP";
        }
        if (moduleInternalMarkerId == 14274) {
            return "LABYRINTH_UX_EB_SETTING";
        }
        if (moduleInternalMarkerId == 15364) {
            return "LABYRINTH_UX_EB_NUX";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
