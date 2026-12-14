package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BundleSplitting {
    public static final int FETCH_JS_SEGMENT = 18087937;
    public static final short MODULE_ID = 276;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "BUNDLE_SPLITTING_FETCH_JS_SEGMENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
