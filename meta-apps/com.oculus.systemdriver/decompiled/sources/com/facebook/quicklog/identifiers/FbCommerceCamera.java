package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbCommerceCamera {
    public static final int EVENT_AD_CAMERA_FUNNEL = 786640960;
    public static final int EVENT_IAW_AR_BOTTOM_SHEET_FUNNEL = 786633693;
    public static final int EVENT_START_CAMERA_SESSION = 786638022;
    public static final int EVENT_STOP_CAMERA_SESSION = 786630680;
    public static final short MODULE_ID = 12003;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2072) {
            return "FB_COMMERCE_CAMERA_EVENT_STOP_CAMERA_SESSION";
        }
        if (moduleInternalMarkerId == 5085) {
            return "FB_COMMERCE_CAMERA_EVENT_IAW_AR_BOTTOM_SHEET_FUNNEL";
        }
        if (moduleInternalMarkerId == 9414) {
            return "FB_COMMERCE_CAMERA_EVENT_START_CAMERA_SESSION";
        }
        if (moduleInternalMarkerId == 12352) {
            return "FB_COMMERCE_CAMERA_EVENT_AD_CAMERA_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
