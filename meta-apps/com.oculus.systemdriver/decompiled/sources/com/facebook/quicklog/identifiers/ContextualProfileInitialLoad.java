package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ContextualProfileInitialLoad {
    public static final int CONTEXTUAL_PROFILE_INITIAL_LOAD_TTRC_ANDROID = 40566786;
    public static final int IM_CONTEXTUAL_PROFILE_INITIAL_LOAD = 40566788;
    public static final int IM_CONTEXTUAL_PROFILE_INITIAL_LOAD_ANDROID = 40566789;
    public static final short MODULE_ID = 619;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "CONTEXTUAL_PROFILE_INITIAL_LOAD_CONTEXTUAL_PROFILE_INITIAL_LOAD_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "CONTEXTUAL_PROFILE_INITIAL_LOAD_IM_CONTEXTUAL_PROFILE_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 5) {
            return "CONTEXTUAL_PROFILE_INITIAL_LOAD_IM_CONTEXTUAL_PROFILE_INITIAL_LOAD_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
