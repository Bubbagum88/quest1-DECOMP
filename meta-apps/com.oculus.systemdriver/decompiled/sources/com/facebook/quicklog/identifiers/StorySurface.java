package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StorySurface {
    public static final short MODULE_ID = 531;
    public static final int STORY_SURFACE_TTI = 34799617;
    public static final int STORY_SURFACE_V1_TTRC = 34799621;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "STORY_SURFACE_STORY_SURFACE_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "STORY_SURFACE_STORY_SURFACE_V1_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
