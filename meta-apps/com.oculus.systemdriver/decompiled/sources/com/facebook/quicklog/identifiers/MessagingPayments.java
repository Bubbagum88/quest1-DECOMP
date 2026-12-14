package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessagingPayments {
    public static final int BLOKS_FORM_PAGE = 992821218;
    public static final int IG_P2M_CHAT_PAYMENT = 992818191;
    public static final int IG_P2M_ORDER_CREATION = 992813950;
    public static final int IG_P2M_ORDER_DETAILS = 992816421;
    public static final int IG_P2M_PAYOUT_DETAILS = 992808609;
    public static final int IG_P2M_PAYOUT_SETTINGS = 992807811;
    public static final short MODULE_ID = 15149;
    public static final int P2M_ORDER_DETAILS_TTRC = 992818204;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2947) {
            return "MESSAGING_PAYMENTS_IG_P2M_PAYOUT_SETTINGS";
        }
        if (moduleInternalMarkerId == 3745) {
            return "MESSAGING_PAYMENTS_IG_P2M_PAYOUT_DETAILS";
        }
        if (moduleInternalMarkerId == 9086) {
            return "MESSAGING_PAYMENTS_IG_P2M_ORDER_CREATION";
        }
        if (moduleInternalMarkerId == 11557) {
            return "MESSAGING_PAYMENTS_IG_P2M_ORDER_DETAILS";
        }
        if (moduleInternalMarkerId == 13327) {
            return "MESSAGING_PAYMENTS_IG_P2M_CHAT_PAYMENT";
        }
        if (moduleInternalMarkerId == 13340) {
            return "MESSAGING_PAYMENTS_P2M_ORDER_DETAILS_TTRC";
        }
        if (moduleInternalMarkerId == 16354) {
            return "MESSAGING_PAYMENTS_BLOKS_FORM_PAGE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
