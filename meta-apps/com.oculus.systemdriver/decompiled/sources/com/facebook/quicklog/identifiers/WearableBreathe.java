package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableBreathe {
    public static final int APP_START = 109580035;
    public static final int EXERCISE_ANIMATION_END = 109586694;
    public static final int EXERCISE_ANIMATION_START = 109584610;
    public static final int EXERCISE_END = 109585113;
    public static final int EXERCISE_START = 109580658;
    public static final short MODULE_ID = 1672;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3843) {
            return "WEARABLE_BREATHE_APP_START";
        }
        if (moduleInternalMarkerId == 4466) {
            return "WEARABLE_BREATHE_EXERCISE_START";
        }
        if (moduleInternalMarkerId == 8418) {
            return "WEARABLE_BREATHE_EXERCISE_ANIMATION_START";
        }
        if (moduleInternalMarkerId == 8921) {
            return "WEARABLE_BREATHE_EXERCISE_END";
        }
        if (moduleInternalMarkerId == 10502) {
            return "WEARABLE_BREATHE_EXERCISE_ANIMATION_END";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
