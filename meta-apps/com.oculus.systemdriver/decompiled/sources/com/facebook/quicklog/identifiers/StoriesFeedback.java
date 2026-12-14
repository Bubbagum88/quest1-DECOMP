package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class StoriesFeedback {
    public static final int LWR_NOTIFICATION_OPEN = 23789576;
    public static final short MODULE_ID = 363;
    public static final int REPLY_BAR_OPEN_PERFORMANCE = 23789572;
    public static final int REPLY_BAR_TTI = 23789570;
    public static final int REPLY_TO_STORY_FLOW = 23801723;
    public static final int VIEWER_SHEET_FETCH_TTI = 23789573;
    public static final int VIEWER_SHEET_PAGINATION_PERFORMANCE = 23789574;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "STORIES_FEEDBACK_REPLY_BAR_TTI";
        }
        if (moduleInternalMarkerId == 8) {
            return "STORIES_FEEDBACK_LWR_NOTIFICATION_OPEN";
        }
        if (moduleInternalMarkerId == 12155) {
            return "STORIES_FEEDBACK_REPLY_TO_STORY_FLOW";
        }
        if (moduleInternalMarkerId == 4) {
            return "STORIES_FEEDBACK_REPLY_BAR_OPEN_PERFORMANCE";
        }
        if (moduleInternalMarkerId == 5) {
            return "STORIES_FEEDBACK_VIEWER_SHEET_FETCH_TTI";
        }
        if (moduleInternalMarkerId == 6) {
            return "STORIES_FEEDBACK_VIEWER_SHEET_PAGINATION_PERFORMANCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
