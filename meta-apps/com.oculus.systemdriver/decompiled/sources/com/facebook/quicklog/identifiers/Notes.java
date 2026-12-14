package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Notes {
    public static final short MODULE_ID = 131;
    public static final int NOTES_LOAD = 8585217;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NOTES_NOTES_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
