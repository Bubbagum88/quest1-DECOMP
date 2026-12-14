package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbShopsPdpReliability {
    public static final int FB_SHOPS_PDP_RELIABILITY_ANDROID = 234029057;
    public static final short MODULE_ID = 3571;
    public static final int STRUCTURED_ATTRIBUTES_FB = 234041988;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FB_SHOPS_PDP_RELIABILITY_FB_SHOPS_PDP_RELIABILITY_ANDROID";
        }
        if (moduleInternalMarkerId == 12932) {
            return "FB_SHOPS_PDP_RELIABILITY_STRUCTURED_ATTRIBUTES_FB";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
