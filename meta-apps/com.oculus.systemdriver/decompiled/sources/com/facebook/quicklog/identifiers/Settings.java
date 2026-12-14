package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Settings {
    public static final int LANDING_PAGE_TTI = 35258370;
    public static final int LANDING_PAGE_TTRC = 35258369;
    public static final short MODULE_ID = 538;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SETTINGS_LANDING_PAGE_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "SETTINGS_LANDING_PAGE_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
