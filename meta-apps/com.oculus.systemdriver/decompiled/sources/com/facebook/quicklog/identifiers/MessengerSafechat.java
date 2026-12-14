package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerSafechat {
    public static final int MODEL_CACHE_START = 64159747;
    public static final int MODEL_COLD_START = 64159745;
    public static final int MODEL_WARM_START = 64159746;
    public static final short MODULE_ID = 979;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_SAFECHAT_MODEL_COLD_START";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_SAFECHAT_MODEL_WARM_START";
        }
        if (moduleInternalMarkerId == 3) {
            return "MESSENGER_SAFECHAT_MODEL_CACHE_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
