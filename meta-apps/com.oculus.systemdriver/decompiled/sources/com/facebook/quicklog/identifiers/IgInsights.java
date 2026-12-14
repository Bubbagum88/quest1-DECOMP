package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgInsights {
    public static final int IG_INSIGHTS_ACCOUNT_TTI = 39124996;
    public static final int IG_INSIGHTS_BOOSTED_CLIPS_TTI = 39126805;
    public static final int IG_INSIGHTS_BOOSTED_IGTV_TTI = 39139394;
    public static final int IG_INSIGHTS_BOOSTED_POSTS_TTI = 39136107;
    public static final int IG_INSIGHTS_BOOSTED_STORIES_TTI = 39127604;
    public static final int IG_INSIGHTS_BRANDED_CONTENT_AD_TTI = 39137968;
    public static final int IG_INSIGHTS_CLIPS_TTI = 39137013;
    public static final int IG_INSIGHTS_COMPONENT_TTI = 39131001;
    public static final int IG_INSIGHTS_IGTV_TTI = 39130588;
    public static final int IG_INSIGHTS_LIVE_TTI = 39133251;
    public static final int IG_INSIGHTS_MEDIA_CAROUSEL_TTI = 39134710;
    public static final int IG_INSIGHTS_POSTS_TTI = 39124994;
    public static final int IG_INSIGHTS_PRODUCTS_TTI = 39124995;
    public static final int IG_INSIGHTS_PROMOTION_TTI = 39137410;
    public static final int IG_INSIGHTS_STORIES_TTI = 39124993;
    public static final short MODULE_ID = 597;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_INSIGHTS_IG_INSIGHTS_STORIES_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_INSIGHTS_IG_INSIGHTS_POSTS_TTI";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_INSIGHTS_IG_INSIGHTS_PRODUCTS_TTI";
        }
        if (moduleInternalMarkerId == 4) {
            return "IG_INSIGHTS_IG_INSIGHTS_ACCOUNT_TTI";
        }
        switch (moduleInternalMarkerId) {
            case 1813:
                return "IG_INSIGHTS_IG_INSIGHTS_BOOSTED_CLIPS_TTI";
            case 2612:
                return "IG_INSIGHTS_IG_INSIGHTS_BOOSTED_STORIES_TTI";
            case 5596:
                return "IG_INSIGHTS_IG_INSIGHTS_IGTV_TTI";
            case 6009:
                return "IG_INSIGHTS_IG_INSIGHTS_COMPONENT_TTI";
            case 8259:
                return "IG_INSIGHTS_IG_INSIGHTS_LIVE_TTI";
            case 9718:
                return "IG_INSIGHTS_IG_INSIGHTS_MEDIA_CAROUSEL_TTI";
            case 11115:
                return "IG_INSIGHTS_IG_INSIGHTS_BOOSTED_POSTS_TTI";
            case 12021:
                return "IG_INSIGHTS_IG_INSIGHTS_CLIPS_TTI";
            case 12418:
                return "IG_INSIGHTS_IG_INSIGHTS_PROMOTION_TTI";
            case 12976:
                return "IG_INSIGHTS_IG_INSIGHTS_BRANDED_CONTENT_AD_TTI";
            case 14402:
                return "IG_INSIGHTS_IG_INSIGHTS_BOOSTED_IGTV_TTI";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
