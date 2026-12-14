package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileEdit {
    public static final short MODULE_ID = 565;
    public static final int PROFILE_EDIT_INITIAL_LOAD_TTRC = 37027843;
    public static final int PROFILE_EDIT_INITIAL_LOAD_TTRC_ANDROID = 37027841;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PROFILE_EDIT_PROFILE_EDIT_INITIAL_LOAD_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "PROFILE_EDIT_PROFILE_EDIT_INITIAL_LOAD_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
