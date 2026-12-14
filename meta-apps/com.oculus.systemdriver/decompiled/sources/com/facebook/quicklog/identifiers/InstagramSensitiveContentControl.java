package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstagramSensitiveContentControl {
    public static final short MODULE_ID = 12067;
    public static final int SCC_SETTINGS_FUNNEL = 790826917;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4005) {
            return "INSTAGRAM_SENSITIVE_CONTENT_CONTROL_SCC_SETTINGS_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
