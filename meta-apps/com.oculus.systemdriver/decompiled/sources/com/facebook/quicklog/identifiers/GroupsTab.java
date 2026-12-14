package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.secure.uriparser.RFC3986Utils;

/* loaded from: classes.dex */
public class GroupsTab {
    public static final int ALL_HEADER_SECTIONS_LOAD = 7864331;
    public static final int COLLECTION_MALL_TTRC = 7864381;
    public static final int COLLECTION_TTRC = 7864379;
    public static final int CROSS_GROUP_FEED_GRAPHQL_FETCH = 7879583;
    public static final int DISCOVER_CATEGORIES_TTI = 7864341;
    public static final int DISCOVER_CATEGORIES_TTRC = 7864357;
    public static final int DISCOVER_CATEGORY_TTI = 7864339;
    public static final int DISCOVER_CATEGORY_TTRC = 7864353;
    public static final int DISCOVER_LANDING_TTI = 7864338;
    public static final int DISCOVER_LANDING_TTRC = 7864348;
    public static final int EDIT_GROUP_LIST_TTI = 7864346;
    public static final int FAVORITE_GROUPS_FULL_LIST = 7864332;
    public static final int FAVORITE_GROUPS_FULL_LIST_IN_FAV_ONLY_FRAGMENT = 7864334;
    public static final int FAVORITE_GROUPS_SECTION_LOAD = 7864323;
    public static final int FIRST_HEADER_SECTION_LOAD = 7864330;
    public static final int FULL_GROUP_LIST_TTI = 7864335;
    public static final int FULL_GROUP_LIST_TTRC = 7864352;
    public static final int GROUPS_DISCOVER_TAB_TAIL_FETCH_RESTORATION_ANDROID = 7864373;
    public static final int GROUPS_TAB_CSR_TAIL_LOAD = 7864383;
    public static final int GROUPS_TAB_LOCAL_PLINK = 7869632;
    public static final int GROUPS_TAB_MANAGE_TAB_TTRC = 7869311;
    public static final int GROUPS_TAB_SET_PIVOT_ANDROID = 7877613;
    public static final int GROUPS_TAB_TAIL_LOAD = 7864366;
    public static final int GROUP_TAB_TTRC = 7864351;
    public static final int GYSJ_PREVIEW_TTRC = 7864378;
    public static final int HSCROLL_GROUPS_LIST_SECTION_LOAD = 7864329;
    public static final int INTEREST_LANDING_TTRC = 7867095;
    public static final int MAIN_FRAGMENT_LIFECYCLE = 7864336;
    public static final int MERGED_GROUPS_LIST_SECTION_LOAD = 7864328;
    public static final short MODULE_ID = 120;
    public static final int MY_GROUPS_PAGINATE = 7864384;
    public static final int NON_FAVORITE_GROUPS_FULL_LIST = 7864333;
    public static final int NON_FAVORITE_GROUPS_SECTION_LOAD = 7864324;
    public static final int OPEN_CHAT = 7869384;
    public static final int PTR = 7864340;
    public static final int SETTINGS_TAB_TTRC = 7864369;
    public static final int TAB_QUESTIONS_TTRC = 7872963;
    public static final int TAIL_LOAD = 7864337;
    public static final int TAIL_LOAD_V2 = 7864376;
    public static final int TTI = 7864321;
    public static final int USER_FLOW = 7865477;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "GROUPS_TAB_FAVORITE_GROUPS_SECTION_LOAD";
        }
        if (moduleInternalMarkerId == 4) {
            return "GROUPS_TAB_NON_FAVORITE_GROUPS_SECTION_LOAD";
        }
        if (moduleInternalMarkerId == 58) {
            return "GROUPS_TAB_GYSJ_PREVIEW_TTRC";
        }
        if (moduleInternalMarkerId == 59) {
            return "GROUPS_TAB_COLLECTION_TTRC";
        }
        if (moduleInternalMarkerId == 63) {
            return "GROUPS_TAB_GROUPS_TAB_CSR_TAIL_LOAD";
        }
        if (moduleInternalMarkerId != 64) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "GROUPS_TAB_TTI";
                case 26:
                    return "GROUPS_TAB_EDIT_GROUP_LIST_TTI";
                case 28:
                    return "GROUPS_TAB_DISCOVER_LANDING_TTRC";
                case 37:
                    return "GROUPS_TAB_DISCOVER_CATEGORIES_TTRC";
                case 46:
                    return "GROUPS_TAB_GROUPS_TAB_TAIL_LOAD";
                case 49:
                    return "GROUPS_TAB_SETTINGS_TAB_TTRC";
                case 53:
                    return "GROUPS_TAB_GROUPS_DISCOVER_TAB_TAIL_FETCH_RESTORATION_ANDROID";
                case 56:
                    return "GROUPS_TAB_TAIL_LOAD_V2";
                case RFC3986Utils.ASCII_EQUALS /* 61 */:
                    return "GROUPS_TAB_COLLECTION_MALL_TTRC";
                case 1157:
                    return "GROUPS_TAB_USER_FLOW";
                case 2775:
                    return "GROUPS_TAB_INTEREST_LANDING_TTRC";
                case 4991:
                    return "GROUPS_TAB_GROUPS_TAB_MANAGE_TAB_TTRC";
                case 5064:
                    return "GROUPS_TAB_OPEN_CHAT";
                case 5312:
                    return "GROUPS_TAB_GROUPS_TAB_LOCAL_PLINK";
                case 8643:
                    return "GROUPS_TAB_TAB_QUESTIONS_TTRC";
                case 13293:
                    return "GROUPS_TAB_GROUPS_TAB_SET_PIVOT_ANDROID";
                case 15263:
                    return "GROUPS_TAB_CROSS_GROUP_FEED_GRAPHQL_FETCH";
                default:
                    switch (moduleInternalMarkerId) {
                        case 8:
                            return "GROUPS_TAB_MERGED_GROUPS_LIST_SECTION_LOAD";
                        case 9:
                            return "GROUPS_TAB_HSCROLL_GROUPS_LIST_SECTION_LOAD";
                        case 10:
                            return "GROUPS_TAB_FIRST_HEADER_SECTION_LOAD";
                        case 11:
                            return "GROUPS_TAB_ALL_HEADER_SECTIONS_LOAD";
                        case 12:
                            return "GROUPS_TAB_FAVORITE_GROUPS_FULL_LIST";
                        case MotionEventCompat.AXIS_RY /* 13 */:
                            return "GROUPS_TAB_NON_FAVORITE_GROUPS_FULL_LIST";
                        case MotionEventCompat.AXIS_RZ /* 14 */:
                            return "GROUPS_TAB_FAVORITE_GROUPS_FULL_LIST_IN_FAV_ONLY_FRAGMENT";
                        case 15:
                            return "GROUPS_TAB_FULL_GROUP_LIST_TTI";
                        case 16:
                            return "GROUPS_TAB_MAIN_FRAGMENT_LIFECYCLE";
                        case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                            return "GROUPS_TAB_TAIL_LOAD";
                        case 18:
                            return "GROUPS_TAB_DISCOVER_LANDING_TTI";
                        case 19:
                            return "GROUPS_TAB_DISCOVER_CATEGORY_TTI";
                        case 20:
                            return "GROUPS_TAB_PTR";
                        case MotionEventCompat.AXIS_WHEEL /* 21 */:
                            return "GROUPS_TAB_DISCOVER_CATEGORIES_TTI";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 31:
                                    return "GROUPS_TAB_GROUP_TAB_TTRC";
                                case 32:
                                    return "GROUPS_TAB_FULL_GROUP_LIST_TTRC";
                                case 33:
                                    return "GROUPS_TAB_DISCOVER_CATEGORY_TTRC";
                                default:
                                    return "UNDEFINED_QPL_EVENT";
                            }
                    }
            }
        }
        return "GROUPS_TAB_MY_GROUPS_PAGINATE";
    }
}
