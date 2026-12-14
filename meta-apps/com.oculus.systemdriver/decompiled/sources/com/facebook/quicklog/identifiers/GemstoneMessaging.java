package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneMessaging {
    public static final int GEMSTONE_MESSAGING_INBOX_TTRC_ANDROID = 32178179;
    public static final int GEMSTONE_MESSAGING_THREAD_TTRC_ANDROID = 32178180;
    public static final short MODULE_ID = 491;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "GEMSTONE_MESSAGING_GEMSTONE_MESSAGING_INBOX_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "GEMSTONE_MESSAGING_GEMSTONE_MESSAGING_THREAD_TTRC_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
