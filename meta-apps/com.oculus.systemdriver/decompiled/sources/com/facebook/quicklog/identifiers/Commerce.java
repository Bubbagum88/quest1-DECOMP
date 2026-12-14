package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Commerce {
    public static final int ANDROID_COMMERCE_VIEW_PRODUCT_DETAILS = 7077891;
    public static final int ANDROID_COMMERCE_VIEW_STOREFRONT = 7077890;
    public static final int ANDROID_COMMERCE_VIEW_STOREFRONT_COLLECTION = 7077889;
    public static final int B2C_TTI = 7077892;
    public static final int CPDP_LOADED = 7093882;
    public static final int LOAD_CPDP = 7081118;
    public static final int LOAD_PIVOTS = 7084300;
    public static final int LOAD_VARIANT_SELECTORS = 7088662;
    public static final short MODULE_ID = 108;
    public static final int POA_SELLER_RNR_DETAILED_REVIEW = 7093385;
    public static final int REVIEW_COMPOSER_TTI = 7077893;
    public static final int REVIEW_UNIFIED_COMPOSER = 7092988;
    public static final int SELLER_RNR_COLLECTION_SURFACE = 7089215;
    public static final int SELLER_RNR_COLLECTION_SURFACE_TTI = 7083069;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "COMMERCE_ANDROID_COMMERCE_VIEW_STOREFRONT_COLLECTION";
        }
        if (moduleInternalMarkerId == 2) {
            return "COMMERCE_ANDROID_COMMERCE_VIEW_STOREFRONT";
        }
        if (moduleInternalMarkerId == 3) {
            return "COMMERCE_ANDROID_COMMERCE_VIEW_PRODUCT_DETAILS";
        }
        if (moduleInternalMarkerId == 4) {
            return "COMMERCE_B2C_TTI";
        }
        if (moduleInternalMarkerId == 5) {
            return "COMMERCE_REVIEW_COMPOSER_TTI";
        }
        if (moduleInternalMarkerId == 3230) {
            return "COMMERCE_LOAD_CPDP";
        }
        if (moduleInternalMarkerId == 5181) {
            return "COMMERCE_SELLER_RNR_COLLECTION_SURFACE_TTI";
        }
        if (moduleInternalMarkerId == 6412) {
            return "COMMERCE_LOAD_PIVOTS";
        }
        if (moduleInternalMarkerId == 10774) {
            return "COMMERCE_LOAD_VARIANT_SELECTORS";
        }
        if (moduleInternalMarkerId == 11327) {
            return "COMMERCE_SELLER_RNR_COLLECTION_SURFACE";
        }
        if (moduleInternalMarkerId == 15100) {
            return "COMMERCE_REVIEW_UNIFIED_COMPOSER";
        }
        if (moduleInternalMarkerId == 15497) {
            return "COMMERCE_POA_SELLER_RNR_DETAILED_REVIEW";
        }
        if (moduleInternalMarkerId == 15994) {
            return "CPDP_LOADED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
