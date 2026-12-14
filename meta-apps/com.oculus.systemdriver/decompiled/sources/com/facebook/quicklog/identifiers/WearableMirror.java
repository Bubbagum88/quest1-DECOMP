package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableMirror {
    public static final int APP_START = 634403964;
    public static final short MODULE_ID = 9680;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 15484) {
            return "WEARABLE_MIRROR_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
