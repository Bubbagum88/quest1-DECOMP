package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CaffeTwo {
    public static final short MODULE_ID = 231;
    public static final int NET_DELAY = 15138817;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "CAFFE_TWO_NET_DELAY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
