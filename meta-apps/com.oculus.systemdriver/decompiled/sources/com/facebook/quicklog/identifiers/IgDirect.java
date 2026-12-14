package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgDirect {
    public static final int DIRECT_LOCAL_SEND_SPEED = 20122678;
    public static final int DIRECT_XMA_UNEXPECTED_EVENT = 20135816;
    public static final int IG_DIRECT_INBOX_FETCH_TTI = 20119555;
    public static final int IRIS_SUBSCRIPTION = 20122455;
    public static final int IRIS_TIME_TO_NEW_CONTENT = 20119557;
    public static final int MESSAGE_SENT_SPEED = 20121695;
    public static final short MODULE_ID = 307;
    public static final int RECEIVE_LATENCY = 20119564;
    public static final int THREAD_CREATION = 20128591;
    public static final int THREAD_SPINNER_VISIBLE = 20119565;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "IG_DIRECT_IG_DIRECT_INBOX_FETCH_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "IG_DIRECT_IRIS_TIME_TO_NEW_CONTENT";
        }
        if (moduleInternalMarkerId == 2143) {
            return "IG_DIRECT_MESSAGE_SENT_SPEED";
        }
        if (moduleInternalMarkerId == 2903) {
            return "IG_DIRECT_IRIS_SUBSCRIPTION";
        }
        if (moduleInternalMarkerId == 3126) {
            return "IG_DIRECT_DIRECT_LOCAL_SEND_SPEED";
        }
        if (moduleInternalMarkerId == 9039) {
            return "IG_DIRECT_THREAD_CREATION";
        }
        if (moduleInternalMarkerId == 16264) {
            return "IG_DIRECT_DIRECT_XMA_UNEXPECTED_EVENT";
        }
        if (moduleInternalMarkerId == 12) {
            return "IG_DIRECT_RECEIVE_LATENCY";
        }
        if (moduleInternalMarkerId == 13) {
            return "IG_DIRECT_THREAD_SPINNER_VISIBLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
