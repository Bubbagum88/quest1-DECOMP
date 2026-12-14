package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneProfile {
    public static final int GEMSTONE_PROFILE_INITIAL_LOAD_TTRC_ANDROID = 27394050;
    public static final int GEMSTONE_PROFILE_INITIAL_LOAD_TTRC_ANDROID_FIRE_DRILL = 27403837;
    public static final int GEMSTONE_PROFILE_INITIAL_LOAD_TTRC_IOS = 27394049;
    public static final int GEMSTONE_SELF_PROFILE_INITIAL_LOAD_TTRC_ANDROID = 27394053;
    public static final int GEMSTONE_SELF_PROFILE_INITIAL_LOAD_TTRC_IOS = 27394052;
    public static final short MODULE_ID = 418;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GEMSTONE_PROFILE_GEMSTONE_PROFILE_INITIAL_LOAD_TTRC_IOS";
        }
        if (moduleInternalMarkerId == 2) {
            return "GEMSTONE_PROFILE_GEMSTONE_PROFILE_INITIAL_LOAD_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 4) {
            return "GEMSTONE_PROFILE_GEMSTONE_SELF_PROFILE_INITIAL_LOAD_TTRC_IOS";
        }
        if (moduleInternalMarkerId == 5) {
            return "GEMSTONE_PROFILE_GEMSTONE_SELF_PROFILE_INITIAL_LOAD_TTRC_ANDROID";
        }
        if (moduleInternalMarkerId == 9789) {
            return "GEMSTONE_PROFILE_GEMSTONE_PROFILE_INITIAL_LOAD_TTRC_ANDROID_FIRE_DRILL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
