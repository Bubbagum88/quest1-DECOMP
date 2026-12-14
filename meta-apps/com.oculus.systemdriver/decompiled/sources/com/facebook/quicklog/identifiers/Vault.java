package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Vault {
    public static final short MODULE_ID = 58;
    public static final int PERF_TIME_TO_GET_SYNCED_PHOTO_HASH_TO_FBID = 3801089;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "VAULT_PERF_TIME_TO_GET_SYNCED_PHOTO_HASH_TO_FBID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
