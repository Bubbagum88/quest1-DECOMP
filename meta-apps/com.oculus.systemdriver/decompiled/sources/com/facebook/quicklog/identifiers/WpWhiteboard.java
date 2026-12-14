package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpWhiteboard {
    public static final short MODULE_ID = 3252;
    public static final int NOTIFICATION_SHOWN = 213130080;
    public static final int SESSION_RECEIVED = 213129059;
    public static final int UI_CLOSED = 213131472;
    public static final int UI_OPENED = 213135039;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5987) {
            return "WP_WHITEBOARD_SESSION_RECEIVED";
        }
        if (moduleInternalMarkerId == 7008) {
            return "WP_WHITEBOARD_NOTIFICATION_SHOWN";
        }
        if (moduleInternalMarkerId == 8400) {
            return "WP_WHITEBOARD_UI_CLOSED";
        }
        if (moduleInternalMarkerId == 11967) {
            return "WP_WHITEBOARD_UI_OPENED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
