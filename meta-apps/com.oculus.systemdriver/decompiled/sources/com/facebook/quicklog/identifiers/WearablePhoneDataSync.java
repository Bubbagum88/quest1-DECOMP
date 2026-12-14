package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearablePhoneDataSync {
    public static final int DESTINATION_APPLY_CHANGE = 108003330;
    public static final short MODULE_ID = 1648;
    public static final int SOURCE_CHANGE_DETECTION = 108003329;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WEARABLE_PHONE_DATA_SYNC_SOURCE_CHANGE_DETECTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "WEARABLE_PHONE_DATA_SYNC_DESTINATION_APPLY_CHANGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
