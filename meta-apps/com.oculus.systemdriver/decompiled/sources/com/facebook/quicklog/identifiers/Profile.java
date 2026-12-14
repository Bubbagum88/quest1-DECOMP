package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Profile {
    public static final short MODULE_ID = 284;
    public static final int PROFILE_DYNAMIC_ACTIONS_OVERFLOW_TTRC_ANDROID = 18621777;
    public static final int SET_AVATAR_PROFILE_PICTURE_FLOW = 18624488;
    public static final int TAIL_LOAD = 18623598;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9553) {
            return "PROFILE_PROFILE_DYNAMIC_ACTIONS_OVERFLOW_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 11374) {
            return "PROFILE_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 12264) {
            return "PROFILE_SET_AVATAR_PROFILE_PICTURE_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
