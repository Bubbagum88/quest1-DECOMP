package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSettingsProvider {
    public static final int BULK_INSERT = 552537629;
    public static final int BULK_SYNC = 552540876;
    public static final int BULK_WRITE_TO_DB = 552547434;
    public static final int COLD_START = 552539136;
    public static final int GET = 552540153;
    public static final int INSERT = 552549984;
    public static final short MODULE_ID = 8431;
    public static final int QUERY = 552539187;
    public static final int SYNC = 552535788;
    public static final int SYNC_TO_DEVICE = 552541120;
    public static final int WRITE_TO_DB = 552540444;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1772) {
            return "WEARABLE_SETTINGS_PROVIDER_SYNC";
        }
        if (moduleInternalMarkerId == 3613) {
            return "WEARABLE_SETTINGS_PROVIDER_BULK_INSERT";
        }
        if (moduleInternalMarkerId == 5120) {
            return "WEARABLE_SETTINGS_PROVIDER_COLD_START";
        }
        if (moduleInternalMarkerId == 5171) {
            return "WEARABLE_SETTINGS_PROVIDER_QUERY";
        }
        if (moduleInternalMarkerId == 6137) {
            return "WEARABLE_SETTINGS_PROVIDER_GET";
        }
        if (moduleInternalMarkerId == 6428) {
            return "WEARABLE_SETTINGS_PROVIDER_WRITE_TO_DB";
        }
        if (moduleInternalMarkerId == 6860) {
            return "WEARABLE_SETTINGS_PROVIDER_BULK_SYNC";
        }
        if (moduleInternalMarkerId == 7104) {
            return "WEARABLE_SETTINGS_PROVIDER_SYNC_TO_DEVICE";
        }
        if (moduleInternalMarkerId == 13418) {
            return "WEARABLE_SETTINGS_PROVIDER_BULK_WRITE_TO_DB";
        }
        if (moduleInternalMarkerId == 15968) {
            return "WEARABLE_SETTINGS_PROVIDER_INSERT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
