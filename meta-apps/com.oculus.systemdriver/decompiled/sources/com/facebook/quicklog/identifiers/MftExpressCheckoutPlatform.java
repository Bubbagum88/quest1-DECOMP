package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MftExpressCheckoutPlatform {
    public static final short MODULE_ID = 3416;
    public static final int PAY_BUTTON_TTI = 223884226;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13250) {
            return "MFT_EXPRESS_CHECKOUT_PLATFORM_PAY_BUTTON_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
