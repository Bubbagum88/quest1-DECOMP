package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteStories {
    public static final short MODULE_ID = 504;
    public static final int TRAY_LOAD_TTI_CLIENT_PTR = 33030147;
    public static final int TRAY_LOAD_TTI_SERVER = 33030146;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_STORIES_TRAY_LOAD_TTI_SERVER";
        }
        if (moduleInternalMarkerId == 3) {
            return "FBLITE_STORIES_TRAY_LOAD_TTI_CLIENT_PTR";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
