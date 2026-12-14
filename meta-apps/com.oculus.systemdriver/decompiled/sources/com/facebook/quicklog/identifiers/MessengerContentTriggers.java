package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerContentTriggers {
    public static final int CONTENT_SEARCH_INITIAL_RESULT_FETCH = 6815746;
    public static final int CONTENT_SEARCH_MEDIA_FETCH = 6815745;
    public static final short MODULE_ID = 104;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MESSENGER_CONTENT_TRIGGERS_CONTENT_SEARCH_MEDIA_FETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "MESSENGER_CONTENT_TRIGGERS_CONTENT_SEARCH_INITIAL_RESULT_FETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
