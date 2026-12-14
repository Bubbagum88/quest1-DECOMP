package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ScreenshareFloorControl {
    public static final short MODULE_ID = 3204;
    public static final int PRESENTER = 209979636;
    public static final int VIEWER = 209989735;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2292) {
            return "SCREENSHARE_FLOOR_CONTROL_PRESENTER";
        }
        if (moduleInternalMarkerId == 12391) {
            return "SCREENSHARE_FLOOR_CONTROL_VIEWER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
