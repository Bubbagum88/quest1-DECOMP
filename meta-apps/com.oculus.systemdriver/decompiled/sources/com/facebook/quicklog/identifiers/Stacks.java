package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Stacks {
    public static final int CAPTURE_PHOTO_TTI = 6160385;
    public static final short MODULE_ID = 94;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STACKS_CAPTURE_PHOTO_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
