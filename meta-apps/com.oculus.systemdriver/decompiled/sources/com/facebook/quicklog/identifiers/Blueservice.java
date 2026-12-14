package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Blueservice {
    public static final int BLUESERVICETOBINDDONE = 4718594;
    public static final int BLUESERVICETOTALOVERHEAD = 4718593;
    public static final int BLUESERVICEWAITINQUEUE = 4718595;
    public static final short MODULE_ID = 72;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BLUESERVICE_BLUESERVICETOTALOVERHEAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "BLUESERVICE_BLUESERVICETOBINDDONE";
        }
        if (moduleInternalMarkerId == 3) {
            return "BLUESERVICE_BLUESERVICEWAITINQUEUE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
