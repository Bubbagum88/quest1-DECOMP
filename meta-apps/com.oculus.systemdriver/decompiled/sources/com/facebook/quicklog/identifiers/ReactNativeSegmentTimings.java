package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactNativeSegmentTimings {
    public static final short MODULE_ID = 729;
    public static final int SEGMENT_FETCH_TIMING = 47775746;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "REACT_NATIVE_SEGMENT_TIMINGS_SEGMENT_FETCH_TIMING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
