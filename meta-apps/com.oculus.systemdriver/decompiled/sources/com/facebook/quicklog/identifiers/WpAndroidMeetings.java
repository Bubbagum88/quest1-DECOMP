package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpAndroidMeetings {
    public static final int CREATE_GARDEN = 582434417;
    public static final int CREATE_MEETING = 582430663;
    public static final int CREATE_MEET_NOW_ROOM = 582419441;
    public static final int JOIN_MEETING = 582422610;
    public static final int LOAD_GARDENS_TAB = 582421627;
    public static final int LOAD_GARDEN_DETAILS = 582419659;
    public static final int LOAD_MEETINGS_TAB = 582429403;
    public static final int LOAD_MEETING_DETAILS = 582430306;
    public static final int MEETING_RSVP = 582430754;
    public static final short MODULE_ID = 8887;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1009) {
            return "WP_ANDROID_MEETINGS_CREATE_MEET_NOW_ROOM";
        }
        if (moduleInternalMarkerId == 1227) {
            return "WP_ANDROID_MEETINGS_LOAD_GARDEN_DETAILS";
        }
        if (moduleInternalMarkerId == 3195) {
            return "WP_ANDROID_MEETINGS_LOAD_GARDENS_TAB";
        }
        if (moduleInternalMarkerId == 4178) {
            return "WP_ANDROID_MEETINGS_JOIN_MEETING";
        }
        if (moduleInternalMarkerId == 10971) {
            return "WP_ANDROID_MEETINGS_LOAD_MEETINGS_TAB";
        }
        if (moduleInternalMarkerId == 11874) {
            return "WP_ANDROID_MEETINGS_LOAD_MEETING_DETAILS";
        }
        if (moduleInternalMarkerId == 12231) {
            return "WP_ANDROID_MEETINGS_CREATE_MEETING";
        }
        if (moduleInternalMarkerId == 12322) {
            return "WP_ANDROID_MEETINGS_MEETING_RSVP";
        }
        if (moduleInternalMarkerId == 15985) {
            return "WP_ANDROID_MEETINGS_CREATE_GARDEN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
