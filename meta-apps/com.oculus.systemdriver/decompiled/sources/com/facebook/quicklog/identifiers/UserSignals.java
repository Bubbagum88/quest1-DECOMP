package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class UserSignals {
    public static final int FILTER_USER_SIGNALS_DISPLAY = 430971431;
    public static final int GEN_ASSOCIATED_USER_SIGNALS = 430980920;
    public static final int GEN_OVERFLOW_URI = 430975498;
    public static final int GEN_OWNER_DIRECT_USER_SIGNALS = 430969274;
    public static final int GEN_USER_SIGNALS = 430980257;
    public static final int LOAD_USER_SIGNALS_FOR_COMMENT = 430978786;
    public static final int LOAD_USER_SIGNALS_FOR_STORY = 430973508;
    public static final short MODULE_ID = 6576;
    public static final int SORT_USER_SIGNALS = 430966734;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1998) {
            return "USER_SIGNALS_SORT_USER_SIGNALS";
        }
        if (moduleInternalMarkerId == 4538) {
            return "USER_SIGNALS_GEN_OWNER_DIRECT_USER_SIGNALS";
        }
        if (moduleInternalMarkerId == 6695) {
            return "USER_SIGNALS_FILTER_USER_SIGNALS_DISPLAY";
        }
        if (moduleInternalMarkerId == 8772) {
            return "USER_SIGNALS_LOAD_USER_SIGNALS_FOR_STORY";
        }
        if (moduleInternalMarkerId == 10762) {
            return "USER_SIGNALS_GEN_OVERFLOW_URI";
        }
        if (moduleInternalMarkerId == 14050) {
            return "USER_SIGNALS_LOAD_USER_SIGNALS_FOR_COMMENT";
        }
        if (moduleInternalMarkerId == 15521) {
            return "USER_SIGNALS_GEN_USER_SIGNALS";
        }
        if (moduleInternalMarkerId == 16184) {
            return "USER_SIGNALS_GEN_ASSOCIATED_USER_SIGNALS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
