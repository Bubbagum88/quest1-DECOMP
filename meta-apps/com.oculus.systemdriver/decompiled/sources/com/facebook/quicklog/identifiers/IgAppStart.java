package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAppStart {
    public static final int BACKGROUND_COLDSTART = 25100290;
    public static final int BACKGROUND_COLDSTART_ATTEMPT = 25100291;
    public static final int COLD_TO_FEED = 25100289;
    public static final int IG_APP_SERVICES = 25114593;
    public static final int IG_APP_SERVICES_EVENTS = 25111316;
    public static final short MODULE_ID = 383;
    public static final int SILENT_PUSH = 25100292;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_APP_START_COLD_TO_FEED";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_APP_START_BACKGROUND_COLDSTART";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_APP_START_BACKGROUND_COLDSTART_ATTEMPT";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_APP_START_SILENT_PUSH";
        }
        if (moduleInternalMarkerId == 11028) {
            return "IG_APP_START_IG_APP_SERVICES_EVENTS";
        }
        if (moduleInternalMarkerId == 14305) {
            return "IG_APP_START_IG_APP_SERVICES";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
