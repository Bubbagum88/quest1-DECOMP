package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactNativeTtrc {
    public static final int AD_CENTER_PRELOADED_QUERY = 51914017;
    public static final int COMMERCE_EXPLORE_FEED_TTRC = 51920557;
    public static final int CRISIS_ROUTE_TTRC = 51904514;
    public static final int HELPDESK_SURFACE = 51914300;
    public static final int INFRA_TTRC = 51916252;
    public static final int MARKETPLACE_CART_TTRC = 51907936;
    public static final int MARKETPLACE_DELETE_DEDUPLICATED_LISTINGS_TTRC = 51914638;
    public static final int MARKETPLACE_HOME_HUB_TTRC = 51918918;
    public static final int MARKETPLACE_IMMERSIVE_FEED = 51908127;
    public static final int MARKETPLACE_LIVE_SHOPPING_TTRC = 51912311;
    public static final int MENU_BASKET_TTRC = 51920207;
    public static final int MENU_PDP_TTRC = 51911212;
    public static final int MENU_TTRC = 51915843;
    public static final short MODULE_ID = 792;
    public static final int OFF_FACEBOOK_ACTIVITY_REACT_NATIVE_TTRC = 51904519;
    public static final int PDP_AD_TTRC = 51904517;
    public static final int PRIVACY_ACTIVITY_LOG_TTRC = 51909914;
    public static final int PRIVACY_SHORTCUTS_TTRC = 51904513;
    public static final int RESTAURANTS_CONTENT_SURFACE_TTRC = 51917544;
    public static final int RESTAURANTS_SURFACE_TTRC = 51907939;
    public static final int SEARCH_TYPEAHEAD_RESULTS_APP = 51912188;
    public static final int SHARED_RN_TTRC = 51904516;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REACT_NATIVE_TTRC_PRIVACY_SHORTCUTS_TTRC";
        }
        if (moduleInternalMarkerId == 2) {
            return "REACT_NATIVE_TTRC_CRISIS_ROUTE_TTRC";
        }
        if (moduleInternalMarkerId == 4) {
            return "REACT_NATIVE_TTRC_SHARED_RN_TTRC";
        }
        if (moduleInternalMarkerId == 5) {
            return "REACT_NATIVE_TTRC_PDP_AD_TTRC";
        }
        switch (moduleInternalMarkerId) {
            case 7:
                return "REACT_NATIVE_TTRC_OFF_FACEBOOK_ACTIVITY_REACT_NATIVE_TTRC";
            case 3424:
                return "REACT_NATIVE_TTRC_MARKETPLACE_CART_TTRC";
            case 3427:
                return "REACT_NATIVE_TTRC_RESTAURANTS_SURFACE_TTRC";
            case 3615:
                return "REACT_NATIVE_TTRC_MARKETPLACE_IMMERSIVE_FEED";
            case 5402:
                return "REACT_NATIVE_TTRC_PRIVACY_ACTIVITY_LOG_TTRC";
            case 6700:
                return "REACT_NATIVE_TTRC_MENU_PDP_TTRC";
            case 7676:
                return "REACT_NATIVE_TTRC_SEARCH_TYPEAHEAD_RESULTS_APP";
            case 7799:
                return "REACT_NATIVE_TTRC_MARKETPLACE_LIVE_SHOPPING_TTRC";
            case 9505:
                return "REACT_NATIVE_TTRC_AD_CENTER_PRELOADED_QUERY";
            case 9788:
                return "REACT_NATIVE_TTRC_HELPDESK_SURFACE";
            case 10126:
                return "REACT_NATIVE_TTRC_MARKETPLACE_DELETE_DEDUPLICATED_LISTINGS_TTRC";
            case 11331:
                return "REACT_NATIVE_TTRC_MENU_TTRC";
            case 11740:
                return "REACT_NATIVE_TTRC_INFRA_TTRC";
            case 13032:
                return "REACT_NATIVE_TTRC_RESTAURANTS_CONTENT_SURFACE_TTRC";
            case 14406:
                return "REACT_NATIVE_TTRC_MARKETPLACE_HOME_HUB_TTRC";
            case 15695:
                return "REACT_NATIVE_TTRC_MENU_BASKET_TTRC";
            case 16045:
                return "REACT_NATIVE_TTRC_COMMERCE_EXPLORE_FEED_TTRC";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
