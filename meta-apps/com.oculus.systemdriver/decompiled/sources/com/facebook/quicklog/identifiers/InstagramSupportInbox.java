package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramSupportInbox {
    public static final short MODULE_ID = 8142;
    public static final int PAGE_LOADED = 533594113;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTAGRAM_SUPPORT_INBOX_PAGE_LOADED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
