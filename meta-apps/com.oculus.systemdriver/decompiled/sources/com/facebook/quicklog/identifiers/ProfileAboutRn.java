package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileAboutRn {
    public static final short MODULE_ID = 238;
    public static final int PROFILE_ABOUT_INITIAL_LOAD_TTRC = 15597575;
    public static final int PROFILE_ABOUT_INITIAL_LOAD_TTRC_ANDROID = 15597576;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 7) {
            return "PROFILE_ABOUT_RN_PROFILE_ABOUT_INITIAL_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 8) {
            return "PROFILE_ABOUT_RN_PROFILE_ABOUT_INITIAL_LOAD_TTRC_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
