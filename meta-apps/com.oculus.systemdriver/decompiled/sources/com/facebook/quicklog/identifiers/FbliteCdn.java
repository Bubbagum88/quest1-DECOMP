package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteCdn {
    public static final short MODULE_ID = 783;
    public static final int OKHTTP = 51314689;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_CDN_OKHTTP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
