package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MoodBase {
    public static final short MODULE_ID = 858;
    public static final int MOOD_BASE_ENTER = 56229889;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MOOD_BASE_MOOD_BASE_ENTER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
