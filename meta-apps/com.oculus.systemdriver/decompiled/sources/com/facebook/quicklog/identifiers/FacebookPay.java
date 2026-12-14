package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FacebookPay {
    public static final int FBPAY_ACTIVITY_LIST = 110177888;
    public static final int FBPAY_HUB_ADD_CARD_SCREEN_TTI = 110167430;
    public static final int FBPAY_HUB_ADD_NEW_PAYMENT_METHOD_SCREEN_TTI = 110173292;
    public static final int FBPAY_HUB_EDIT_PAYMENT_METHOD_INFO_SCREEN_TTI = 110175975;
    public static final int FBPAY_HUB_PAYMENT_SETTINGS_TTI = 110177837;
    public static final int FBPAY_HUB_TTI = 110176278;
    public static final int FBPAY_UNIFIED_RECEIPT = 110178557;
    public static final short MODULE_ID = 1681;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1414) {
            return "FACEBOOK_PAY_FBPAY_HUB_ADD_CARD_SCREEN_TTI";
        }
        if (moduleInternalMarkerId == 7276) {
            return "FACEBOOK_PAY_FBPAY_HUB_ADD_NEW_PAYMENT_METHOD_SCREEN_TTI";
        }
        if (moduleInternalMarkerId == 9959) {
            return "FACEBOOK_PAY_FBPAY_HUB_EDIT_PAYMENT_METHOD_INFO_SCREEN_TTI";
        }
        if (moduleInternalMarkerId == 10262) {
            return "FACEBOOK_PAY_FBPAY_HUB_TTI";
        }
        if (moduleInternalMarkerId == 11821) {
            return "FACEBOOK_PAY_FBPAY_HUB_PAYMENT_SETTINGS_TTI";
        }
        if (moduleInternalMarkerId == 11872) {
            return "FACEBOOK_PAY_FBPAY_ACTIVITY_LIST";
        }
        if (moduleInternalMarkerId == 12541) {
            return "FACEBOOK_PAY_FBPAY_UNIFIED_RECEIPT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
