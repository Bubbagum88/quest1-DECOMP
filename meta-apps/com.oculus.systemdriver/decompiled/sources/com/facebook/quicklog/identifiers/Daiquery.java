package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Daiquery {
    public static final int A = 42734393;
    public static final int B = 42731644;
    public static final short MODULE_ID = 652;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2172) {
            return "DAIQUERY_B";
        }
        if (moduleInternalMarkerId == 4921) {
            return "DAIQUERY_A";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
