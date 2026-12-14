package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Offers {
    public static final short MODULE_ID = 139;
    public static final int OFFER_ADS_DETAILS_TTRC = 9109508;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "OFFERS_OFFER_ADS_DETAILS_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
