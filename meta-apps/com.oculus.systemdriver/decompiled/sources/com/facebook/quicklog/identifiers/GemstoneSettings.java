package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneSettings {
    public static final int GEMSTONE_SETTING_TTRC_ANDROID = 50855940;
    public static final int GEMSTONE_SETTING_TTRC_IOS = 50855941;
    public static final short MODULE_ID = 776;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "GEMSTONE_SETTINGS_GEMSTONE_SETTING_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 5) {
            return "GEMSTONE_SETTINGS_GEMSTONE_SETTING_TTRC_IOS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
