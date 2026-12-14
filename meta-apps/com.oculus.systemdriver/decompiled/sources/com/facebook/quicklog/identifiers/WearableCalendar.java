package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableCalendar {
    public static final int APP_START = 136652613;
    public static final int CALENDAR_GOOGLE_SYNC = 136655088;
    public static final int CALENDAR_ICAL_SYNC = 136657036;
    public static final int CALENDAR_LOAD_EVENT_DETAIL = 136643720;
    public static final int CALENDAR_OUTLOOK_SYNC = 136649577;
    public static final int CALENDAR_RSVP_EVENT = 136651821;
    public static final int CALENDAR_SYNC = 136656499;
    public static final short MODULE_ID = 2085;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1160) {
            return "WEARABLE_CALENDAR_CALENDAR_LOAD_EVENT_DETAIL";
        }
        if (moduleInternalMarkerId == 7017) {
            return "WEARABLE_CALENDAR_CALENDAR_OUTLOOK_SYNC";
        }
        if (moduleInternalMarkerId == 9261) {
            return "WEARABLE_CALENDAR_CALENDAR_RSVP_EVENT";
        }
        if (moduleInternalMarkerId == 10053) {
            return "WEARABLE_CALENDAR_APP_START";
        }
        if (moduleInternalMarkerId == 12528) {
            return "WEARABLE_CALENDAR_CALENDAR_GOOGLE_SYNC";
        }
        if (moduleInternalMarkerId == 13939) {
            return "WEARABLE_CALENDAR_CALENDAR_SYNC";
        }
        if (moduleInternalMarkerId == 14476) {
            return "WEARABLE_CALENDAR_CALENDAR_ICAL_SYNC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
