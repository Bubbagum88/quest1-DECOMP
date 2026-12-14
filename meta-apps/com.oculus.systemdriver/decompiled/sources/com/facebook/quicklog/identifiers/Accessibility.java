package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Accessibility {
    public static final short MODULE_ID = 219;
    public static final int TOUCH_EXPLORATION_GESTURE_START = 14352385;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ACCESSIBILITY_TOUCH_EXPLORATION_GESTURE_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
