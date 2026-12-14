package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableSmartReplyService {
    public static final int APP_START = 328080194;
    public static final short MODULE_ID = 5006;
    public static final int SMART_REPLY_LATENCY = 328083926;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6978) {
            return "WEARABLE_SMART_REPLY_SERVICE_APP_START";
        }
        if (moduleInternalMarkerId == 10710) {
            return "WEARABLE_SMART_REPLY_SERVICE_SMART_REPLY_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
