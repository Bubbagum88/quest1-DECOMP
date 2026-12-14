package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ShowreelNative {
    public static final int FB_FEED_SN_COMPONENT_USER_FLOW = 51517377;
    public static final int FB_SN_ANIM_PLAYER_PLAYBACK = 51516808;
    public static final int INSTANCE_ERRORS = 51527556;
    public static final int INSTANCE_PLAYBACK = 51511299;
    public static final int INSTANCE_TTR = 51511298;
    public static final short MODULE_ID = 786;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "SHOWREEL_NATIVE_INSTANCE_TTR";
        }
        if (moduleInternalMarkerId == 3) {
            return "SHOWREEL_NATIVE_INSTANCE_PLAYBACK";
        }
        if (moduleInternalMarkerId == 5512) {
            return "SHOWREEL_NATIVE_FB_SN_ANIM_PLAYER_PLAYBACK";
        }
        if (moduleInternalMarkerId == 6081) {
            return "SHOWREEL_NATIVE_FB_FEED_SN_COMPONENT_USER_FLOW";
        }
        if (moduleInternalMarkerId == 16260) {
            return "SHOWREEL_NATIVE_INSTANCE_ERRORS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
