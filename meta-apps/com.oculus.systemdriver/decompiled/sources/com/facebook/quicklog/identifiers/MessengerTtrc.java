package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerTtrc {
    public static final short MODULE_ID = 14300;
    public static final int THREADLIST_TO_THREADVIEW_TTRC = 937177503;
    public static final int TLTV_TTRC_TEST = 937177067;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12267) {
            return "MESSENGER_TTRC_TLTV_TTRC_TEST";
        }
        if (moduleInternalMarkerId == 12703) {
            return "MESSENGER_TTRC_THREADLIST_TO_THREADVIEW_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
