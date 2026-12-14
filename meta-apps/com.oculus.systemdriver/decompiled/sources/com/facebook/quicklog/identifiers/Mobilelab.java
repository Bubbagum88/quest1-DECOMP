package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Mobilelab {
    public static final int MICROBENCHMARK_RESULT = 22020104;
    public static final short MODULE_ID = 336;
    public static final int TRIMARK_FRAME = 22020100;
    public static final int TRIMARK_LOAD = 22020098;
    public static final int TRIMARK_RUN = 22020099;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "MOBILELAB_TRIMARK_LOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "MOBILELAB_TRIMARK_RUN";
        }
        if (moduleInternalMarkerId == 4) {
            return "MOBILELAB_TRIMARK_FRAME";
        }
        if (moduleInternalMarkerId == 8) {
            return "MOBILELAB_MICROBENCHMARK_RESULT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
