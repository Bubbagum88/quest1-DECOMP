package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpEvents {
    public static final int EVENTS_CTA_LAND_ON_LP = 345117524;
    public static final int EVENTS_INVITE_COHOST = 345120240;
    public static final int EVENTS_REPONSE_INVITATION = 345119147;
    public static final int EVENT_CREATE_EDIT = 345115880;
    public static final int EVENT_SEND_INVITATIONS = 345124388;
    public static final int EVENT_VIEW_PERMALINK_PAGE = 345117600;
    public static final short MODULE_ID = 5266;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3304) {
            return "WP_EVENTS_EVENT_CREATE_EDIT";
        }
        if (moduleInternalMarkerId == 4948) {
            return "WP_EVENTS_EVENTS_CTA_LAND_ON_LP";
        }
        if (moduleInternalMarkerId == 5024) {
            return "WP_EVENTS_EVENT_VIEW_PERMALINK_PAGE";
        }
        if (moduleInternalMarkerId == 6571) {
            return "WP_EVENTS_EVENTS_REPONSE_INVITATION";
        }
        if (moduleInternalMarkerId == 7664) {
            return "WP_EVENTS_EVENTS_INVITE_COHOST";
        }
        if (moduleInternalMarkerId == 11812) {
            return "WP_EVENTS_EVENT_SEND_INVITATIONS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
