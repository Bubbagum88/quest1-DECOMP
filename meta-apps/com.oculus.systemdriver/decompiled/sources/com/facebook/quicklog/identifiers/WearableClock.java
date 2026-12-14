package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableClock {
    public static final int ALARM_CREATE = 825177587;
    public static final int ALARM_EDIT = 825169795;
    public static final int ALARM_LIST_LOAD = 825170069;
    public static final int APP_START = 825172295;
    public static final short MODULE_ID = 12591;
    public static final int STOPWATCH_LOAD = 825176475;
    public static final int STOPWATCH_LOAD_LAPS = 825178838;
    public static final int STOPWATCH_START_NEW = 825178338;
    public static final int TIMER_LOAD = 825169263;
    public static final int TIMER_START_NEW = 825174294;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5487) {
            return "WEARABLE_CLOCK_TIMER_LOAD";
        }
        if (moduleInternalMarkerId == 6019) {
            return "WEARABLE_CLOCK_ALARM_EDIT";
        }
        if (moduleInternalMarkerId == 6293) {
            return "WEARABLE_CLOCK_ALARM_LIST_LOAD";
        }
        if (moduleInternalMarkerId == 8519) {
            return "WEARABLE_CLOCK_APP_START";
        }
        if (moduleInternalMarkerId == 10518) {
            return "WEARABLE_CLOCK_TIMER_START_NEW";
        }
        if (moduleInternalMarkerId == 12699) {
            return "WEARABLE_CLOCK_STOPWATCH_LOAD";
        }
        if (moduleInternalMarkerId == 13811) {
            return "WEARABLE_CLOCK_ALARM_CREATE";
        }
        if (moduleInternalMarkerId == 14562) {
            return "WEARABLE_CLOCK_STOPWATCH_START_NEW";
        }
        if (moduleInternalMarkerId == 15062) {
            return "WEARABLE_CLOCK_STOPWATCH_LOAD_LAPS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
