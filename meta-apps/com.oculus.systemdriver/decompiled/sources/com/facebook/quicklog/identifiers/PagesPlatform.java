package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PagesPlatform {
    public static final short MODULE_ID = 154;
    public static final int TIME_TO_BOOTSTRAP = 10092545;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PAGES_PLATFORM_TIME_TO_BOOTSTRAP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
