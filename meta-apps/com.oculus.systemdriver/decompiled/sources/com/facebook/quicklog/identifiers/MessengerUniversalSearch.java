package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerUniversalSearch {
    public static final short MODULE_ID = 4305;
    public static final int START = 282146427;
    public static final int UNIVERSAL_SEARCH = 282147745;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13947) {
            return "MESSENGER_UNIVERSAL_SEARCH_START";
        }
        if (moduleInternalMarkerId == 15265) {
            return "MESSENGER_UNIVERSAL_SEARCH_UNIVERSAL_SEARCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
