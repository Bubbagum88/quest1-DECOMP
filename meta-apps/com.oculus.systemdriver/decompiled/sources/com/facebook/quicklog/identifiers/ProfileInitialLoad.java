package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileInitialLoad {
    public static final short MODULE_ID = 318;
    public static final int PROFILE_INITIAL_LOAD = 20840449;
    public static final int PROFILE_INITIAL_LOAD_TTRC_ANDROID = 20840451;
    public static final int PROFILE_INITIAL_LOAD_VNEXT_TTRC_ANDROID = 20852906;
    public static final int PROFILE_INNER_TAB_LOAD_ANDROID = 20850964;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PROFILE_INITIAL_LOAD_PROFILE_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 3) {
            return "PROFILE_INITIAL_LOAD_PROFILE_INITIAL_LOAD_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 10516) {
            return "PROFILE_INITIAL_LOAD_PROFILE_INNER_TAB_LOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 12458) {
            return "PROFILE_INITIAL_LOAD_PROFILE_INITIAL_LOAD_VNEXT_TTRC_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
