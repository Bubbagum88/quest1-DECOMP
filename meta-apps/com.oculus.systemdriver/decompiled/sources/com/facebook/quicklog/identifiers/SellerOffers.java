package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SellerOffers {
    public static final int CANCEL_OFFER = 496379228;
    public static final int CREATE_OFFER = 496376627;
    public static final int EDIT_OFFER = 496377993;
    public static final short MODULE_ID = 7574;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6963) {
            return "SELLER_OFFERS_CREATE_OFFER";
        }
        if (moduleInternalMarkerId == 8329) {
            return "SELLER_OFFERS_EDIT_OFFER";
        }
        if (moduleInternalMarkerId == 9564) {
            return "SELLER_OFFERS_CANCEL_OFFER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
