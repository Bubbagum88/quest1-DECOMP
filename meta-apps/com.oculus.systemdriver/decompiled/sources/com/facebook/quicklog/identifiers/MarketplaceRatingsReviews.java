package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplaceRatingsReviews {
    public static final int C2C_RATINGS_REVIEWS_COMPOSER = 708983977;
    public static final int C2C_REVIEW_DISPLAY_FILTERING = 708982154;
    public static final int C2C_REVIEW_DISPLAY_MORE_BUTTON = 708973478;
    public static final int C2C_REVIEW_DISPLAY_PAGE = 708978470;
    public static final short MODULE_ID = 10818;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5030) {
            return "MARKETPLACE_RATINGS_REVIEWS_C2C_REVIEW_DISPLAY_MORE_BUTTON";
        }
        if (moduleInternalMarkerId == 10022) {
            return "MARKETPLACE_RATINGS_REVIEWS_C2C_REVIEW_DISPLAY_PAGE";
        }
        if (moduleInternalMarkerId == 13706) {
            return "MARKETPLACE_RATINGS_REVIEWS_C2C_REVIEW_DISPLAY_FILTERING";
        }
        if (moduleInternalMarkerId == 15529) {
            return "MARKETPLACE_RATINGS_REVIEWS_C2C_RATINGS_REVIEWS_COMPOSER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
