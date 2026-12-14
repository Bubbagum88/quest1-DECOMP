package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Bishop {
    public static final int DELETE_ALBUM = 46538943;
    public static final short MODULE_ID = 710;
    public static final int START_UP = 46540184;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8383) {
            return "BISHOP_DELETE_ALBUM";
        }
        if (moduleInternalMarkerId == 9624) {
            return "BISHOP_START_UP";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
