package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerInboxAds {
    public static final short MODULE_ID = 216;
    public static final int POSTCLICK_INTERACTION = 14159159;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3383) {
            return "MESSENGER_INBOX_ADS_POSTCLICK_INTERACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
