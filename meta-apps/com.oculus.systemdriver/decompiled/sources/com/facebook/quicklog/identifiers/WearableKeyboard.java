package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableKeyboard {
    public static final short MODULE_ID = 12788;
    public static final int SUGGESTION_LATENCY = 838079209;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4841) {
            return "WEARABLE_KEYBOARD_SUGGESTION_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
