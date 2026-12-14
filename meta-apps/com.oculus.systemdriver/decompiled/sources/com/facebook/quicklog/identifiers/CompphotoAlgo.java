package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CompphotoAlgo {
    public static final int COMPPHOTO_AUTOENHANCE_TIME_TO_FIRST_FRAME = 60686337;
    public static final int COMPPHOTO_TIME_TO_FIRST_FRAME = 60691185;
    public static final int HOLLYWOOD_DETECTOR_LATENCY = 60696319;
    public static final short MODULE_ID = 926;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "COMPPHOTO_ALGO_COMPPHOTO_AUTOENHANCE_TIME_TO_FIRST_FRAME";
        }
        if (moduleInternalMarkerId == 4849) {
            return "COMPPHOTO_ALGO_COMPPHOTO_TIME_TO_FIRST_FRAME";
        }
        if (moduleInternalMarkerId == 9983) {
            return "COMPPHOTO_ALGO_HOLLYWOOD_DETECTOR_LATENCY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
