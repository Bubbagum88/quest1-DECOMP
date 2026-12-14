package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoriesFeedUnit {
    public static final short MODULE_ID = 384;
    public static final int TRAY_LOAD_TTI = 25165827;
    public static final int TRAY_VISIBILITY_CHANGE = 25165831;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "STORIES_FEED_UNIT_TRAY_LOAD_TTI";
        }
        if (moduleInternalMarkerId == 7) {
            return "STORIES_FEED_UNIT_TRAY_VISIBILITY_CHANGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
