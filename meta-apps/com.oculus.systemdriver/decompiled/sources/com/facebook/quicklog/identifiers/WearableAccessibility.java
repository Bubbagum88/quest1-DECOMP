package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableAccessibility {
    public static final short MODULE_ID = 1116;
    public static final int TALKBACK_APP_START = 73139972;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1796) {
            return "WEARABLE_ACCESSIBILITY_TALKBACK_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
