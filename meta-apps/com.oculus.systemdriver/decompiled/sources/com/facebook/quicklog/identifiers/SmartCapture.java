package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SmartCapture {
    public static final int FACE_TRACKER = 33888866;
    public static final int FACE_TRACKER_DETAIL = 33886449;
    public static final int ID_AND_CC = 33897621;
    public static final short MODULE_ID = 517;
    public static final int SCP_UPLOAD = 33882114;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "SMART_CAPTURE_SCP_UPLOAD";
        }
        if (moduleInternalMarkerId == 4337) {
            return "SMART_CAPTURE_FACE_TRACKER_DETAIL";
        }
        if (moduleInternalMarkerId == 6754) {
            return "SMART_CAPTURE_FACE_TRACKER";
        }
        if (moduleInternalMarkerId == 15509) {
            return "SMART_CAPTURE_ID_AND_CC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
