package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class YasThreadview {
    public static final short MODULE_ID = 471;
    public static final int PREPARE_VIDEO = 30867457;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "YAS_THREADVIEW_PREPARE_VIDEO";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
