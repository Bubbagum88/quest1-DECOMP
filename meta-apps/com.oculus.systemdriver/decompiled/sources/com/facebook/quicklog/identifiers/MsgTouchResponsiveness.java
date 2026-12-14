package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsgTouchResponsiveness {
    public static final int M4A_TOUCH_RESPONSIVENESS_AGGREGATED = 895753160;
    public static final short MODULE_ID = 13668;
    public static final int TOUCH_RESPONSIVENESS_ANDROID = 895755772;
    public static final int TOUCH_RESPONSIVENESS_TRACE_COLLECTION = 895756640;
    public static final int TR_SESSION = 895750592;
    public static final int TR_SESSION_TRACING = 895760294;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4544) {
            return "MSG_TOUCH_RESPONSIVENESS_TR_SESSION";
        }
        if (moduleInternalMarkerId == 7112) {
            return "MSG_TOUCH_RESPONSIVENESS_M4A_TOUCH_RESPONSIVENESS_AGGREGATED";
        }
        if (moduleInternalMarkerId == 9724) {
            return "MSG_TOUCH_RESPONSIVENESS_TOUCH_RESPONSIVENESS_ANDROID";
        }
        if (moduleInternalMarkerId == 10592) {
            return "MSG_TOUCH_RESPONSIVENESS_TOUCH_RESPONSIVENESS_TRACE_COLLECTION";
        }
        if (moduleInternalMarkerId == 14246) {
            return "MSG_TOUCH_RESPONSIVENESS_TR_SESSION_TRACING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
