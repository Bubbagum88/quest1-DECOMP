package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Mcom {
    public static final int ATTACH_RECEIPTS_TIER_1 = 543633351;
    public static final int ATTACH_RECEIPTS_TIER_2 = 543632025;
    public static final int CHECKOUT = 543627483;
    public static final int INVOICE_CREATION = 543624632;
    public static final int MESSENGER_ORDER_CREATION = 543628365;
    public static final short MODULE_ID = 8295;
    public static final int ORDER_DETAILS_SURFACE = 543627136;
    public static final int XMA_CTA_MUTATION = 543626600;
    public static final int XMA_CTA_POST_MUTATION = 543633288;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3512) {
            return "MCOM_INVOICE_CREATION";
        }
        if (moduleInternalMarkerId == 5480) {
            return "MCOM_XMA_CTA_MUTATION";
        }
        if (moduleInternalMarkerId == 6016) {
            return "MCOM_ORDER_DETAILS_SURFACE";
        }
        if (moduleInternalMarkerId == 6363) {
            return "MCOM_CHECKOUT";
        }
        if (moduleInternalMarkerId == 7245) {
            return "MCOM_MESSENGER_ORDER_CREATION";
        }
        if (moduleInternalMarkerId == 10905) {
            return "MCOM_ATTACH_RECEIPTS_TIER_2";
        }
        if (moduleInternalMarkerId == 12168) {
            return "MCOM_XMA_CTA_POST_MUTATION";
        }
        if (moduleInternalMarkerId == 12231) {
            return "MCOM_ATTACH_RECEIPTS_TIER_1";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
