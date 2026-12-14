package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerWellbeing {
    public static final int ACTION_ACCEPT_MESSAGE_REQUEST = 190450772;
    public static final int ACTION_DELETE_MESSAGE_REQUEST = 190450600;
    public static final int HIDDEN_WORDS_UPSELL_NUX_TRACING = 190451210;
    public static final int HIDDEN_WORDS_UPSELL_NUX_TURN_ON_TRACING = 190461770;
    public static final int HIDDEN_WORDS_UPSELL_POST_DELETE_TRACING = 190449529;
    public static final int KINDNESS_REMINDER_IN_THREAD_BANNER_TRACING = 190451680;
    public static final short MODULE_ID = 2906;
    public static final int UPDATE_REACHABILITY_SETTING = 190450130;
    public static final int USER_BLOCK_TRACING = 190452763;
    public static final int USER_UNBLOCK_TRACING = 190458640;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1913) {
            return "MESSENGER_WELLBEING_HIDDEN_WORDS_UPSELL_POST_DELETE_TRACING";
        }
        if (moduleInternalMarkerId == 2514) {
            return "MESSENGER_WELLBEING_UPDATE_REACHABILITY_SETTING";
        }
        if (moduleInternalMarkerId == 2984) {
            return "MESSENGER_WELLBEING_ACTION_DELETE_MESSAGE_REQUEST";
        }
        if (moduleInternalMarkerId == 3156) {
            return "MESSENGER_WELLBEING_ACTION_ACCEPT_MESSAGE_REQUEST";
        }
        if (moduleInternalMarkerId == 3594) {
            return "MESSENGER_WELLBEING_HIDDEN_WORDS_UPSELL_NUX_TRACING";
        }
        if (moduleInternalMarkerId == 4064) {
            return "MESSENGER_WELLBEING_KINDNESS_REMINDER_IN_THREAD_BANNER_TRACING";
        }
        if (moduleInternalMarkerId == 5147) {
            return "MESSENGER_WELLBEING_USER_BLOCK_TRACING";
        }
        if (moduleInternalMarkerId == 11024) {
            return "MESSENGER_WELLBEING_USER_UNBLOCK_TRACING";
        }
        if (moduleInternalMarkerId == 14154) {
            return "MESSENGER_WELLBEING_HIDDEN_WORDS_UPSELL_NUX_TURN_ON_TRACING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
