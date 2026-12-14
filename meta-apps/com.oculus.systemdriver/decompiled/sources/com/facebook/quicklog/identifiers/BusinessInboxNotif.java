package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BusinessInboxNotif {
    public static final short MODULE_ID = 940;
    public static final int NOTIF_TRACE = 61603841;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BUSINESS_INBOX_NOTIF_NOTIF_TRACE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
