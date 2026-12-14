package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FrlEndToEndEncryption {
    public static final int BACKUP_KEYPAIR_REGISTRATION = 541469697;
    public static final int BACKUP_KEYPAIR_RESTORE = 541471080;
    public static final int BATCH_ENCRYPTION = 541466271;
    public static final int DECRYPTION = 541466728;
    public static final int ENCRYPTION = 541467545;
    public static final int KEY_REGISTRATION = 541469391;
    public static final int LOCAL_THEN_SERVER_PK_PROVIDER = 541459547;
    public static final short MODULE_ID = 8262;
    public static final int SERVER_THEN_LOCAL_PK_PROVIDER = 541460054;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1115) {
            return "FRL_END_TO_END_ENCRYPTION_LOCAL_THEN_SERVER_PK_PROVIDER";
        }
        if (moduleInternalMarkerId == 1622) {
            return "FRL_END_TO_END_ENCRYPTION_SERVER_THEN_LOCAL_PK_PROVIDER";
        }
        if (moduleInternalMarkerId == 7839) {
            return "FRL_END_TO_END_ENCRYPTION_BATCH_ENCRYPTION";
        }
        if (moduleInternalMarkerId == 8296) {
            return "FRL_END_TO_END_ENCRYPTION_DECRYPTION";
        }
        if (moduleInternalMarkerId == 9113) {
            return "FRL_END_TO_END_ENCRYPTION_ENCRYPTION";
        }
        if (moduleInternalMarkerId == 10959) {
            return "FRL_END_TO_END_ENCRYPTION_KEY_REGISTRATION";
        }
        if (moduleInternalMarkerId == 11265) {
            return "FRL_END_TO_END_ENCRYPTION_BACKUP_KEYPAIR_REGISTRATION";
        }
        if (moduleInternalMarkerId == 12648) {
            return "FRL_END_TO_END_ENCRYPTION_BACKUP_KEYPAIR_RESTORE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
