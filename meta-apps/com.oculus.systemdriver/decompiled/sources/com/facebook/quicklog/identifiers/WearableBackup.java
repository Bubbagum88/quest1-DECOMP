package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableBackup {
    public static final int AGGREGATE_BACKUP = 416754505;
    public static final int AGGREGATE_RESTORE = 416754364;
    public static final int BACKUP = 416757165;
    public static final int CANCEL_BACKUP = 416744708;
    public static final int COLD_START = 416755066;
    public static final short MODULE_ID = 6359;
    public static final int REGISTER_IMMEDIATE_BACKUP = 416745267;
    public static final int REGISTER_LTE_BACKUP = 416756542;
    public static final int REGISTER_PERIODIC_BACKUP = 416745677;
    public static final int RESTORE = 416747632;
    public static final int UNREGISTER_PERIODIC_BACKUP = 416752180;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1284) {
            return "WEARABLE_BACKUP_CANCEL_BACKUP";
        }
        if (moduleInternalMarkerId == 1843) {
            return "WEARABLE_BACKUP_REGISTER_IMMEDIATE_BACKUP";
        }
        if (moduleInternalMarkerId == 2253) {
            return "WEARABLE_BACKUP_REGISTER_PERIODIC_BACKUP";
        }
        if (moduleInternalMarkerId == 4208) {
            return "WEARABLE_BACKUP_RESTORE";
        }
        if (moduleInternalMarkerId == 8756) {
            return "WEARABLE_BACKUP_UNREGISTER_PERIODIC_BACKUP";
        }
        if (moduleInternalMarkerId == 10940) {
            return "WEARABLE_BACKUP_AGGREGATE_RESTORE";
        }
        if (moduleInternalMarkerId == 11081) {
            return "WEARABLE_BACKUP_AGGREGATE_BACKUP";
        }
        if (moduleInternalMarkerId == 11642) {
            return "WEARABLE_BACKUP_COLD_START";
        }
        if (moduleInternalMarkerId == 13118) {
            return "WEARABLE_BACKUP_REGISTER_LTE_BACKUP";
        }
        if (moduleInternalMarkerId == 13741) {
            return "WEARABLE_BACKUP_BACKUP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
