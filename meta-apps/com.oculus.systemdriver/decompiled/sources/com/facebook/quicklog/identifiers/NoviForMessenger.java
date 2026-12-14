package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class NoviForMessenger {
    public static final short MODULE_ID = 10750;
    public static final int N4M_FETCH = 704518421;
    public static final int N4M_TTI = 704515103;
    public static final int N4M_UPLOAD = 704519355;
    public static final int SCREEN_LOAD_WITH_FETCH = 704517786;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3103) {
            return "NOVI_FOR_MESSENGER_N4M_TTI";
        }
        if (moduleInternalMarkerId == 5786) {
            return "NOVI_FOR_MESSENGER_SCREEN_LOAD_WITH_FETCH";
        }
        if (moduleInternalMarkerId == 6421) {
            return "NOVI_FOR_MESSENGER_N4M_FETCH";
        }
        if (moduleInternalMarkerId == 7355) {
            return "NOVI_FOR_MESSENGER_N4M_UPLOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
