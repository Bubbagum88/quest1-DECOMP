package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableWorkout {
    public static final int APP_START = 811479903;
    public static final int FBGROUPS_SHARING = 811479682;
    public static final short MODULE_ID = 12382;
    public static final int STORIES_SHARING = 811468012;
    public static final int WORKOUT_AWD_SCROLL_PERF = 811477957;
    public static final int WORKOUT_END = 811477708;
    public static final int WORKOUT_GPS_TIME_TO_USER_ACTION = 811470885;
    public static final int WORKOUT_START = 811471332;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1260) {
            return "WEARABLE_WORKOUT_STORIES_SHARING";
        }
        if (moduleInternalMarkerId == 4133) {
            return "WEARABLE_WORKOUT_WORKOUT_GPS_TIME_TO_USER_ACTION";
        }
        if (moduleInternalMarkerId == 4580) {
            return "WEARABLE_WORKOUT_WORKOUT_START";
        }
        if (moduleInternalMarkerId == 10956) {
            return "WEARABLE_WORKOUT_WORKOUT_END";
        }
        if (moduleInternalMarkerId == 11205) {
            return "WEARABLE_WORKOUT_WORKOUT_AWD_SCROLL_PERF";
        }
        if (moduleInternalMarkerId == 12930) {
            return "WEARABLE_WORKOUT_FBGROUPS_SHARING";
        }
        if (moduleInternalMarkerId == 13151) {
            return "WEARABLE_WORKOUT_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
