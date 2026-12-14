package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneSecretCrush {
    public static final int GEMSTONE_SC_TTRC_ANDROID = 50921476;
    public static final int GEMSTONE_SC_TTRC_IOS = 50921477;
    public static final short MODULE_ID = 777;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "GEMSTONE_SECRET_CRUSH_GEMSTONE_SC_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 5) {
            return "GEMSTONE_SECRET_CRUSH_GEMSTONE_SC_TTRC_IOS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
