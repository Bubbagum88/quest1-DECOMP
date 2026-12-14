package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaColdStarts {
    public static final int ALOHA_APP_COLD_START = 20054017;
    public static final short MODULE_ID = 306;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ALOHA_COLD_STARTS_ALOHA_APP_COLD_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
