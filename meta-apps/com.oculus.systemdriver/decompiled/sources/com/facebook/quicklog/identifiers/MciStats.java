package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MciStats {
    public static final short MODULE_ID = 853;
    public static final int TAM_ARMADILLO_MESSAGE_RECEIVE = 55912233;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10025) {
            return "MCI_STATS_TAM_ARMADILLO_MESSAGE_RECEIVE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
