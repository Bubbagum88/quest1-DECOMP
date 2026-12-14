package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DigitalContentPayments {
    public static final int IAP_PURCHASE_VERIFICATION = 28519827;
    public static final int IAP_QUOTE_CREATION = 28519910;
    public static final int IAP_USER_PURCHASE = 28522275;
    public static final short MODULE_ID = 435;
    public static final int PURCHASE_FLOW = 28508161;
    public static final int PURCHASE_FLOW_BY_PRODUCT = 28508162;
    public static final int WALLET_BALANCE_QUERY_FLOW = 28508163;
    public static final int WALLET_SPEND_MUTATION_FLOW = 28508164;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "DIGITAL_CONTENT_PAYMENTS_PURCHASE_FLOW";
        }
        if (moduleInternalMarkerId == 2) {
            return "DIGITAL_CONTENT_PAYMENTS_PURCHASE_FLOW_BY_PRODUCT";
        }
        if (moduleInternalMarkerId == 3) {
            return "DIGITAL_CONTENT_PAYMENTS_WALLET_BALANCE_QUERY_FLOW";
        }
        if (moduleInternalMarkerId == 4) {
            return "DIGITAL_CONTENT_PAYMENTS_WALLET_SPEND_MUTATION_FLOW";
        }
        if (moduleInternalMarkerId == 11667) {
            return "DIGITAL_CONTENT_PAYMENTS_IAP_PURCHASE_VERIFICATION";
        }
        if (moduleInternalMarkerId == 11750) {
            return "DIGITAL_CONTENT_PAYMENTS_IAP_QUOTE_CREATION";
        }
        if (moduleInternalMarkerId == 14115) {
            return "DIGITAL_CONTENT_PAYMENTS_IAP_USER_PURCHASE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
