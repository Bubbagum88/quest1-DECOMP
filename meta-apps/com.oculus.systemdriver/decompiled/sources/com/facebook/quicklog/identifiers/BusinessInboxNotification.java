package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessInboxNotification {
    public static final int BIIM_NOTIF_FLOW = 59965441;
    public static final short MODULE_ID = 915;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BUSINESS_INBOX_NOTIFICATION_BIIM_NOTIF_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
