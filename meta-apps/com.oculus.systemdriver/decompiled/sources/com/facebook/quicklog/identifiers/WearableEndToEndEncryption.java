package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableEndToEndEncryption {
    public static final int BACKUP_KEYPAIR_REGISTRATION = 836646723;
    public static final int BACKUP_KEYPAIR_RESTORE = 836634233;
    public static final int BATCH_DECRYPTION = 836638897;
    public static final int BATCH_ENCRYPTION = 836637415;
    public static final int DECRYPTION = 836645418;
    public static final int ENCRYPTION = 836644796;
    public static final int KEY_REGISTRATION = 836643689;
    public static final int LOCAL_BACKUP_PK_PROVIDER = 836635883;
    public static final int LOCAL_THEN_SERVER_PK_PROVIDER = 836636834;
    public static final short MODULE_ID = 12766;
    public static final int SERVER_THEN_LOCAL_PK_PROVIDER = 836648721;
    public static final int VESTA_BACKUP_CHANGE_PIN = 836643690;
    public static final int VESTA_BACKUP_DELETE_ACCOUNT = 836647028;
    public static final int VESTA_BACKUP_GET_USER_INFO = 836637474;
    public static final int VESTA_BACKUP_KEY_REGISTRATION = 836646278;
    public static final int VESTA_BACKUP_KEY_RESTORE = 836639441;
    public static final int VESTA_GET_RESTORE_HISTORY = 836644241;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1657:
                return "WEARABLE_END_TO_END_ENCRYPTION_BACKUP_KEYPAIR_RESTORE";
            case 3307:
                return "WEARABLE_END_TO_END_ENCRYPTION_LOCAL_BACKUP_PK_PROVIDER";
            case 4258:
                return "WEARABLE_END_TO_END_ENCRYPTION_LOCAL_THEN_SERVER_PK_PROVIDER";
            case 4839:
                return "WEARABLE_END_TO_END_ENCRYPTION_BATCH_ENCRYPTION";
            case 4898:
                return "WEARABLE_END_TO_END_ENCRYPTION_VESTA_BACKUP_GET_USER_INFO";
            case 6321:
                return "WEARABLE_END_TO_END_ENCRYPTION_BATCH_DECRYPTION";
            case 6865:
                return "WEARABLE_END_TO_END_ENCRYPTION_VESTA_BACKUP_KEY_RESTORE";
            case 11113:
                return "WEARABLE_END_TO_END_ENCRYPTION_KEY_REGISTRATION";
            case 11114:
                return "WEARABLE_END_TO_END_ENCRYPTION_VESTA_BACKUP_CHANGE_PIN";
            case 11665:
                return "WEARABLE_END_TO_END_ENCRYPTION_VESTA_GET_RESTORE_HISTORY";
            case 12220:
                return "WEARABLE_END_TO_END_ENCRYPTION_ENCRYPTION";
            case 12842:
                return "WEARABLE_END_TO_END_ENCRYPTION_DECRYPTION";
            case 13702:
                return "WEARABLE_END_TO_END_ENCRYPTION_VESTA_BACKUP_KEY_REGISTRATION";
            case 14147:
                return "WEARABLE_END_TO_END_ENCRYPTION_BACKUP_KEYPAIR_REGISTRATION";
            case 14452:
                return "WEARABLE_END_TO_END_ENCRYPTION_VESTA_BACKUP_DELETE_ACCOUNT";
            case 16145:
                return "WEARABLE_END_TO_END_ENCRYPTION_SERVER_THEN_LOCAL_PK_PROVIDER";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
