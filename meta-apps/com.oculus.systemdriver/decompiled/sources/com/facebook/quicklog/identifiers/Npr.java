package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Npr {
    public static final int FBLITE_IDENTIFY_LANGUAGE = 966988830;
    public static final int IDENTIFY_LANGUAGE = 966997352;
    public static final short MODULE_ID = 14755;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5150) {
            return "NPR_FBLITE_IDENTIFY_LANGUAGE";
        }
        if (moduleInternalMarkerId == 13672) {
            return "NPR_IDENTIFY_LANGUAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
