package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessInboxInMessengerAndroid {
    public static final short MODULE_ID = 5170;
    public static final int QPL_ACCOUNT_SWITCHER_IMPRESSION = 338823583;
    public static final int STOP_COMMUNICATION_CLICK = 338831669;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2463) {
            return "BUSINESS_INBOX_IN_MESSENGER_ANDROID_QPL_ACCOUNT_SWITCHER_IMPRESSION";
        }
        if (moduleInternalMarkerId == 10549) {
            return "BUSINESS_INBOX_IN_MESSENGER_ANDROID_STOP_COMMUNICATION_CLICK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
