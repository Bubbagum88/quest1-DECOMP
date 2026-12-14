package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusInlineCheckout {
    public static final short MODULE_ID = 1618;
    public static final int OCULUS_INLINE_CHECKOUT_FUNNEL = 106039760;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2512) {
            return "OCULUS_INLINE_CHECKOUT_OCULUS_INLINE_CHECKOUT_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
