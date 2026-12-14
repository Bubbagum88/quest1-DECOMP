package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PaymentsBusiness {
    public static final int BLOKS_HOME_SCREEN = 667752497;
    public static final int EARNING_DETAILS_SCREEN = 667750821;
    public static final int HOME_SCREEN_INITIAL_INFO = 667756867;
    public static final int HOME_SCREEN_PAYOUTS = 667754656;
    public static final short MODULE_ID = 10189;
    public static final int NOTIFICATIONS_CARD = 667758647;
    public static final int OVERVIEW_SCREEN = 667754853;
    public static final int PAYOUTS_SCREEN = 667749884;
    public static final int PAYOUT_DETAILS_SCREEN = 667750653;
    public static final int SETTINGS_SCREEN = 667749724;
    public static final int TRANSACTIONS_SCREEN = 667758015;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3420) {
            return "PAYMENTS_BUSINESS_SETTINGS_SCREEN";
        }
        if (moduleInternalMarkerId == 3580) {
            return "PAYMENTS_BUSINESS_PAYOUTS_SCREEN";
        }
        if (moduleInternalMarkerId == 4349) {
            return "PAYMENTS_BUSINESS_PAYOUT_DETAILS_SCREEN";
        }
        if (moduleInternalMarkerId == 4517) {
            return "PAYMENTS_BUSINESS_EARNING_DETAILS_SCREEN";
        }
        if (moduleInternalMarkerId == 6193) {
            return "PAYMENTS_BUSINESS_BLOKS_HOME_SCREEN";
        }
        if (moduleInternalMarkerId == 8352) {
            return "PAYMENTS_BUSINESS_HOME_SCREEN_PAYOUTS";
        }
        if (moduleInternalMarkerId == 8549) {
            return "PAYMENTS_BUSINESS_OVERVIEW_SCREEN";
        }
        if (moduleInternalMarkerId == 10563) {
            return "PAYMENTS_BUSINESS_HOME_SCREEN_INITIAL_INFO";
        }
        if (moduleInternalMarkerId == 11711) {
            return "PAYMENTS_BUSINESS_TRANSACTIONS_SCREEN";
        }
        if (moduleInternalMarkerId == 12343) {
            return "PAYMENTS_BUSINESS_NOTIFICATIONS_CARD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
