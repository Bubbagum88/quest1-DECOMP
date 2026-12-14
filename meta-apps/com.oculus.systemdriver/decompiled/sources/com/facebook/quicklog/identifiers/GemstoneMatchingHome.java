package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GemstoneMatchingHome {
    public static final int GEMSTONE_HOME_RN_INITIAL_LOAD_TTRC_IOS = 26032816;
    public static final int GEMSTONE_MATCHING_HOME_INITIAL_LOAD_ANDROID = 26017794;
    public static final int GEMSTONE_MATCHING_HOME_INITIAL_LOAD_ANDROID_FIRE_DRILL = 26029913;
    public static final int GEMSTONE_MATCHING_HOME_INITIAL_LOAD_IOS = 26017793;
    public static final short MODULE_ID = 397;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GEMSTONE_MATCHING_HOME_GEMSTONE_MATCHING_HOME_INITIAL_LOAD_IOS";
        }
        if (moduleInternalMarkerId == 2) {
            return "GEMSTONE_MATCHING_HOME_GEMSTONE_MATCHING_HOME_INITIAL_LOAD_ANDROID";
        }
        if (moduleInternalMarkerId == 12121) {
            return "GEMSTONE_MATCHING_HOME_GEMSTONE_MATCHING_HOME_INITIAL_LOAD_ANDROID_FIRE_DRILL";
        }
        if (moduleInternalMarkerId == 15024) {
            return "GEMSTONE_MATCHING_HOME_GEMSTONE_HOME_RN_INITIAL_LOAD_TTRC_IOS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
