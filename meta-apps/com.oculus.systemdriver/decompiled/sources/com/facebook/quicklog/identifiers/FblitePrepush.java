package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FblitePrepush {
    public static final short MODULE_ID = 11716;
    public static final int NAVIGATION_OPPORTUNITIES = 767833611;
    public static final int PREPUSH_WORKFLOW = 767835980;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13835) {
            return "FBLITE_PREPUSH_NAVIGATION_OPPORTUNITIES";
        }
        if (moduleInternalMarkerId == 16204) {
            return "FBLITE_PREPUSH_PREPUSH_WORKFLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
