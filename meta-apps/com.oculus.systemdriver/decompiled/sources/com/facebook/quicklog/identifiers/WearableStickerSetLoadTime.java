package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableStickerSetLoadTime {
    public static final short MODULE_ID = 2523;
    public static final int SELF_CARE_INDIVIDUAL_STICKER_LOADING = 165348972;
    public static final int SELF_CARE_STICKER_TRAY_LOADING = 165361539;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1644) {
            return "WEARABLE_STICKER_SET_LOAD_TIME_SELF_CARE_INDIVIDUAL_STICKER_LOADING";
        }
        if (moduleInternalMarkerId == 14211) {
            return "WEARABLE_STICKER_SET_LOAD_TIME_SELF_CARE_STICKER_TRAY_LOADING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
