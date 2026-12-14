package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FanNurtureNotificationSubscription {
    public static final short MODULE_ID = 8095;
    public static final int TAP_SETUP_FAVORITES = 530526337;
    public static final int TAP_SETUP_FAVORITES_MANAGE_SETTINGS = 530527254;
    public static final int TAP_SETUP_FAVORITES_NOT_NOW = 530528967;
    public static final int TAP_TURN_ON_NOTIFICATION = 530520752;
    public static final int TAP_TURN_ON_NOTIFICATION_MANAGE_SETTINGS = 530523564;
    public static final int TAP_TURN_ON_NOTIFICATION_NOT_NOW = 530521699;
    public static final int TOP_FAN_OPT_IN = 530524524;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6832) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TAP_TURN_ON_NOTIFICATION";
        }
        if (moduleInternalMarkerId == 7779) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TAP_TURN_ON_NOTIFICATION_NOT_NOW";
        }
        if (moduleInternalMarkerId == 9644) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TAP_TURN_ON_NOTIFICATION_MANAGE_SETTINGS";
        }
        if (moduleInternalMarkerId == 10604) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TOP_FAN_OPT_IN";
        }
        if (moduleInternalMarkerId == 12417) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TAP_SETUP_FAVORITES";
        }
        if (moduleInternalMarkerId == 13334) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TAP_SETUP_FAVORITES_MANAGE_SETTINGS";
        }
        if (moduleInternalMarkerId == 15047) {
            return "FAN_NURTURE_NOTIFICATION_SUBSCRIPTION_TAP_SETUP_FAVORITES_NOT_NOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
