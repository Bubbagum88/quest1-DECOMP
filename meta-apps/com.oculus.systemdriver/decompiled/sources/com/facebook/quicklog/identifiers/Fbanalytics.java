package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Fbanalytics {
    public static final int ANRREPORT = 8192002;
    public static final short MODULE_ID = 125;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "FBANALYTICS_ANRREPORT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
