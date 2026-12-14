package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgPaymentModules {
    public static final int ADD_PAYMENT_METHOD = 39059460;
    public static final int ADD_SHIPPING_ADDRESS = 39059459;
    public static final int HAS_PAYMENT_SETTINGS_ANDROID = 39059457;
    public static final short MODULE_ID = 596;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_PAYMENT_MODULES_HAS_PAYMENT_SETTINGS_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_PAYMENT_MODULES_ADD_SHIPPING_ADDRESS";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_PAYMENT_MODULES_ADD_PAYMENT_METHOD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
