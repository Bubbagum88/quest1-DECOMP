package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgContentFilterEngine {
    public static final int ADD_REMOVE_PATTERN = 893650399;
    public static final int FIND_PATTERN_ALL = 893649979;
    public static final int FIND_PATTERN_ALL_ON_ALL_DICT = 893657563;
    public static final int FIND_PATTERN_SINGLE = 893660699;
    public static final int FIND_PATTERN_SINGLE_ON_ALL_DICT = 893664822;
    public static final short MODULE_ID = 13636;
    public static final int SPIN_UP_ENGINE = 893661203;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1083) {
            return "IG_CONTENT_FILTER_ENGINE_FIND_PATTERN_ALL";
        }
        if (moduleInternalMarkerId == 1503) {
            return "IG_CONTENT_FILTER_ENGINE_ADD_REMOVE_PATTERN";
        }
        if (moduleInternalMarkerId == 8667) {
            return "IG_CONTENT_FILTER_ENGINE_FIND_PATTERN_ALL_ON_ALL_DICT";
        }
        if (moduleInternalMarkerId == 11803) {
            return "IG_CONTENT_FILTER_ENGINE_FIND_PATTERN_SINGLE";
        }
        if (moduleInternalMarkerId == 12307) {
            return "IG_CONTENT_FILTER_ENGINE_SPIN_UP_ENGINE";
        }
        if (moduleInternalMarkerId == 15926) {
            return "IG_CONTENT_FILTER_ENGINE_FIND_PATTERN_SINGLE_ON_ALL_DICT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
