package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgSharesheet {
    public static final int ADD_MESSAGE = 145755324;
    public static final int DIRECT_SEND = 145754550;
    public static final short MODULE_ID = 2224;
    public static final int NAVIGATE_CREATE_GROUP = 145766898;
    public static final int NAVIGATE_SEARCH = 145753150;
    public static final int TEST = 145768145;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1086) {
            return "IG_SHARESHEET_NAVIGATE_SEARCH";
        }
        if (moduleInternalMarkerId == 2486) {
            return "IG_SHARESHEET_DIRECT_SEND";
        }
        if (moduleInternalMarkerId == 3260) {
            return "IG_SHARESHEET_ADD_MESSAGE";
        }
        if (moduleInternalMarkerId == 14834) {
            return "IG_SHARESHEET_NAVIGATE_CREATE_GROUP";
        }
        if (moduleInternalMarkerId == 16081) {
            return "IG_SHARESHEET_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
