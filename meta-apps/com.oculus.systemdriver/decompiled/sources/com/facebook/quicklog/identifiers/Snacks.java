package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Snacks {
    public static final int DIRECT_INBOX_LOAD_TTI = 12320774;
    public static final int DIRECT_REPLY_THREAD_LOAD_TTI = 12320773;
    public static final short MODULE_ID = 188;
    public static final int SHARESHEET_LOADING_TIME = 12320769;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SNACKS_SHARESHEET_LOADING_TIME";
        }
        if (moduleInternalMarkerId == 5) {
            return "SNACKS_DIRECT_REPLY_THREAD_LOAD_TTI";
        }
        if (moduleInternalMarkerId == 6) {
            return "SNACKS_DIRECT_INBOX_LOAD_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
