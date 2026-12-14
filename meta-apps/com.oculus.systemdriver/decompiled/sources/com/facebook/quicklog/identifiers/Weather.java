package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Weather {
    public static final int DASHBOARD_TTI = 27590657;
    public static final short MODULE_ID = 421;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "WEATHER_PERMALINK_DASHBOARD_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
