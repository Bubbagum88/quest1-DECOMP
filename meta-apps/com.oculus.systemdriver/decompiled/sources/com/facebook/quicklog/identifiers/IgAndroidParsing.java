package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgAndroidParsing {
    public static final short MODULE_ID = 15281;
    public static final int PARSE_NETWORK_RESPONSE = 1001455617;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_ANDROID_PARSING_PARSE_NETWORK_RESPONSE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
