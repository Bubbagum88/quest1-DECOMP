package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BackgroundLocationSettings {
    public static final int FETCH_DATA = 2490370;
    public static final int INIT = 2490371;
    public static final short MODULE_ID = 38;
    public static final int OVERALL_TTI = 2490369;
    public static final int RENDER = 2490372;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BACKGROUND_LOCATION_SETTINGS_OVERALL_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "BACKGROUND_LOCATION_SETTINGS_FETCH_DATA";
        }
        if (moduleInternalMarkerId == 3) {
            return "BACKGROUND_LOCATION_SETTINGS_INIT";
        }
        if (moduleInternalMarkerId == 4) {
            return "BACKGROUND_LOCATION_SETTINGS_RENDER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
