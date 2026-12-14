package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableActivities {
    public static final int APP_START = 435755337;
    public static final int LEADERBOARD_DELETE = 435756423;
    public static final int LEADERBOARD_LOAD = 435759394;
    public static final int LEADERBOARD_QUERY = 435760526;
    public static final int LEADERBOARD_UPSERT = 435763076;
    public static final short MODULE_ID = 6649;
    public static final int QUERY_ACTIVITY_METRICS_THISWEEK = 435757405;
    public static final int QUERY_ACTIVITY_METRICS_TODAY = 435754085;
    public static final int QUERY_ACTIVITY_METRICS_YESTERDAY = 435760010;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5221) {
            return "WEARABLE_ACTIVITIES_QUERY_ACTIVITY_METRICS_TODAY";
        }
        if (moduleInternalMarkerId == 6473) {
            return "WEARABLE_ACTIVITIES_APP_START";
        }
        if (moduleInternalMarkerId == 7559) {
            return "WEARABLE_ACTIVITIES_LEADERBOARD_DELETE";
        }
        if (moduleInternalMarkerId == 8541) {
            return "WEARABLE_ACTIVITIES_QUERY_ACTIVITY_METRICS_THISWEEK";
        }
        if (moduleInternalMarkerId == 10530) {
            return "WEARABLE_ACTIVITIES_LEADERBOARD_LOAD";
        }
        if (moduleInternalMarkerId == 11146) {
            return "WEARABLE_ACTIVITIES_QUERY_ACTIVITY_METRICS_YESTERDAY";
        }
        if (moduleInternalMarkerId == 11662) {
            return "WEARABLE_ACTIVITIES_LEADERBOARD_QUERY";
        }
        if (moduleInternalMarkerId == 14212) {
            return "WEARABLE_ACTIVITIES_LEADERBOARD_UPSERT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
