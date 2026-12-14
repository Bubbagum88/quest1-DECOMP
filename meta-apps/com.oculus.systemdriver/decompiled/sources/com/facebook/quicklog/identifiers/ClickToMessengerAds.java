package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ClickToMessengerAds {
    public static final int CTM_AD_SEND_WELCOME_MESSAGE = 619057579;
    public static final int CTM_AD_WELCOME_MESSAGE = 619057412;
    public static final int INBOX_COMPOSER_ENTRYPOINT = 619056438;
    public static final int INBOX_THREAD_ACTION_SYSTEM = 619069131;
    public static final int MARK_AS_ORDER_QUICK_PROMOTION = 619057504;
    public static final int MARK_AS_PAID_QUICK_PROMOTION = 619060939;
    public static final short MODULE_ID = 9446;
    public static final int ON_FEED_RENDER = 619065665;
    public static final int STRUCTURED_OUTCOMES = 619056595;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3382) {
            return "CLICK_TO_MESSENGER_ADS_INBOX_COMPOSER_ENTRYPOINT";
        }
        if (moduleInternalMarkerId == 3539) {
            return "CLICK_TO_MESSENGER_ADS_STRUCTURED_OUTCOMES";
        }
        if (moduleInternalMarkerId == 4356) {
            return "CLICK_TO_MESSENGER_ADS_CTM_AD_WELCOME_MESSAGE";
        }
        if (moduleInternalMarkerId == 4448) {
            return "CLICK_TO_MESSENGER_ADS_MARK_AS_ORDER_QUICK_PROMOTION";
        }
        if (moduleInternalMarkerId == 4523) {
            return "CLICK_TO_MESSENGER_ADS_CTM_AD_SEND_WELCOME_MESSAGE";
        }
        if (moduleInternalMarkerId == 7883) {
            return "CLICK_TO_MESSENGER_ADS_MARK_AS_PAID_QUICK_PROMOTION";
        }
        if (moduleInternalMarkerId == 12609) {
            return "CLICK_TO_MESSENGER_ADS_ON_FEED_RENDER";
        }
        if (moduleInternalMarkerId == 16075) {
            return "CLICK_TO_MESSENGER_ADS_INBOX_THREAD_ACTION_SYSTEM";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
