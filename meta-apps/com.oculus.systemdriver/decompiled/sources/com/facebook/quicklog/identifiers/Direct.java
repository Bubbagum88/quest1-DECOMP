package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Direct {
    public static final int DIRECT_FIRST_THREAD_LOAD_TTI = 13303810;
    public static final int DIRECT_INBOX_LOAD_TTI = 13303809;
    public static final int DIRECT_INBOX_REFRESH_TTI = 13303812;
    public static final int DIRECT_NEXT_THREAD_TTI = 13303811;
    public static final short MODULE_ID = 203;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DIRECT_DIRECT_INBOX_LOAD_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "DIRECT_DIRECT_FIRST_THREAD_LOAD_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "DIRECT_DIRECT_NEXT_THREAD_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "DIRECT_DIRECT_INBOX_REFRESH_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
