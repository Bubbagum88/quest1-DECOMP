package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VideoAdaptiveChaining {
    public static final int ITEM_IGNORED = 1002189275;
    public static final int ITEM_INSERTED = 1002178060;
    public static final int ITEM_RENDERED = 1002187721;
    public static final short MODULE_ID = 15292;
    public static final int QUERY_REQUEST_FAILED = 1002192525;
    public static final int QUERY_REQUEST_FIRED = 1002179370;
    public static final int QUERY_RESPONSE_INVALID = 1002184374;
    public static final int QUERY_RESPONSE_RECEIVED = 1002184336;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1548) {
            return "VIDEO_ADAPTIVE_CHAINING_ITEM_INSERTED";
        }
        if (moduleInternalMarkerId == 2858) {
            return "VIDEO_ADAPTIVE_CHAINING_QUERY_REQUEST_FIRED";
        }
        if (moduleInternalMarkerId == 7824) {
            return "VIDEO_ADAPTIVE_CHAINING_QUERY_RESPONSE_RECEIVED";
        }
        if (moduleInternalMarkerId == 7862) {
            return "VIDEO_ADAPTIVE_CHAINING_QUERY_RESPONSE_INVALID";
        }
        if (moduleInternalMarkerId == 11209) {
            return "VIDEO_ADAPTIVE_CHAINING_ITEM_RENDERED";
        }
        if (moduleInternalMarkerId == 12763) {
            return "VIDEO_ADAPTIVE_CHAINING_ITEM_IGNORED";
        }
        if (moduleInternalMarkerId == 16013) {
            return "VIDEO_ADAPTIVE_CHAINING_QUERY_REQUEST_FAILED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
