package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ShopsRatingsReviews {
    public static final int ALL_REVIEW_LOAD_HISTOGRAM = 85530005;
    public static final int ALL_REVIEW_PAGINATION_LIST = 85527566;
    public static final int CREATE_REVIEW = 85536121;
    public static final int DELETE_DRAFT_REVIEW = 85538404;
    public static final int DELETE_REVIEW = 85527578;
    public static final int EDIT_REVIEW = 85534803;
    public static final int LIKE_REVIEW = 85530791;
    public static final int LOAD_KEYWORDS_ALL_REVIEW = 85526596;
    public static final int LOAD_MEDIA_ALL_REVIEW = 85532102;
    public static final int LOAD_MEDIA_RR_SNIPPET = 85531516;
    public static final int LOAD_REVIEWS_SNIPPET = 85534848;
    public static final int LOAD_SHOP_COMMUNITY_MEDIA_SECTION = 85535330;
    public static final int LOAD_SHOP_RATING_SUMMARY = 85535358;
    public static final short MODULE_ID = 1305;
    public static final int OPEN_SHOP_PRODUCT_REVIEWS = 85527437;
    public static final int OPEN_YOUR_REVIEWS = 85536226;
    public static final int SAVE_DRAFT_REVIEW = 85529391;
    public static final int SCREEN_TTRC = 85529652;
    public static final int SEE_ALL_REVIEWS = 85531065;
    public static final int SNIPPET_LOADING = 85537741;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2116:
                return "SHOPS_RATINGS_REVIEWS_LOAD_KEYWORDS_ALL_REVIEW";
            case 2957:
                return "SHOPS_RATINGS_REVIEWS_OPEN_SHOP_PRODUCT_REVIEWS";
            case 3086:
                return "SHOPS_RATINGS_REVIEWS_ALL_REVIEW_PAGINATION_LIST";
            case 3098:
                return "SHOPS_RATINGS_REVIEWS_DELETE_REVIEW";
            case 4911:
                return "SHOPS_RATINGS_REVIEWS_SAVE_DRAFT_REVIEW";
            case 5172:
                return "SHOPS_RATINGS_REVIEWS_SCREEN_TTRC";
            case 5525:
                return "SHOPS_RATINGS_REVIEWS_ALL_REVIEW_LOAD_HISTOGRAM";
            case 6311:
                return "SHOPS_RATINGS_REVIEWS_LIKE_REVIEW";
            case 6585:
                return "SHOPS_RATINGS_REVIEWS_SEE_ALL_REVIEWS";
            case 7036:
                return "SHOPS_RATINGS_REVIEWS_LOAD_MEDIA_RR_SNIPPET";
            case 7622:
                return "SHOPS_RATINGS_REVIEWS_LOAD_MEDIA_ALL_REVIEW";
            case 10323:
                return "SHOPS_RATINGS_REVIEWS_EDIT_REVIEW";
            case 10368:
                return "SHOPS_RATINGS_REVIEWS_LOAD_REVIEWS_SNIPPET";
            case 10850:
                return "SHOPS_RATINGS_REVIEWS_LOAD_SHOP_COMMUNITY_MEDIA_SECTION";
            case 10878:
                return "SHOPS_RATINGS_REVIEWS_LOAD_SHOP_RATING_SUMMARY";
            case 11641:
                return "SHOPS_RATINGS_REVIEWS_CREATE_REVIEW";
            case 11746:
                return "SHOPS_RATINGS_REVIEWS_OPEN_YOUR_REVIEWS";
            case 13261:
                return "SHOPS_RATINGS_REVIEWS_SNIPPET_LOADING";
            case 13924:
                return "SHOPS_RATINGS_REVIEWS_DELETE_DRAFT_REVIEW";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
