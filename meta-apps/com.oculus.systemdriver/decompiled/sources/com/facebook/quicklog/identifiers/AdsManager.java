package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class AdsManager {
    public static final int ACCOUNT_EVENT_ID = 7745704;
    public static final int ACTIVITY_EVENT_ID = 7735312;
    public static final int ADS_MANAGER_EDITING_TEST = 7745394;
    public static final int AMA_DRAFTS_API = 7735217;
    public static final int AMA_DUPLICATE_EDIT_SPECIAL_AD_CATEGORY = 7737162;
    public static final int AMA_DUPLICATION_ADS_FLOW = 7738752;
    public static final int AMA_EDITING_FLOW = 7748727;
    public static final int AMA_HELP_AND_SUPPORT = 7745004;
    public static final int AMA_HOME_SCREEN = 7747503;
    public static final int AMA_NEW_ONBOARDING_FLOW = 7735354;
    public static final int AMA_NOTIFICATION_FLOW = 7748011;
    public static final int AMA_ODAX_CREATION_FLOW = 7746077;
    public static final int AMA_ODAX_DUPLICATE_FLOW = 7740716;
    public static final int AMA_PLACEHOLDER = 7748624;
    public static final int AMA_SCREEN_TIME = 7742203;
    public static final int AMA_SHELL_TTI = 7733272;
    public static final int AMA_TASK = 7745918;
    public static final int AMA_TASK_E2E = 7744780;
    public static final int AMA_TRANSITION = 7746920;
    public static final int AMA_TRANSITIONS_LIMITED_COUNT = 7735414;
    public static final int AMA_TRANSITIONS_LIMITED_TIME = 7740666;
    public static final int BRIDGE_START = 7733273;
    public static final int COLD_START_LOGIN = 7733252;
    public static final int COLD_START_MAIN = 7733251;
    public static final int CREATION_FLOW_ENTERING_TTI = 7733259;
    public static final int CREATION_OBJECTIVE_SELECTED = 7734328;
    public static final int CREATION_WIZARD_MODAL = 7737854;
    public static final int DUPLICATE_AD = 7743817;
    public static final int ENTER_CREATION_CONVERSIONS_TTI = 7733269;
    public static final int ENTER_CREATION_EVENT_RESPONSES_TTI = 7733266;
    public static final int ENTER_CREATION_LOCAL_AWARENESS_TTI = 7733262;
    public static final int ENTER_CREATION_MESSAGES_TTI = 7733267;
    public static final int ENTER_CREATION_PAGE_LIKES_TTI = 7733264;
    public static final int ENTER_CREATION_POST_ENGAGEMENT_TTI = 7733261;
    public static final int ENTER_CREATION_REACH_TTI = 7733268;
    public static final int ENTER_CREATION_VIDEO_VIEWS_TTI = 7733265;
    public static final int ENTER_CREATION_WEBSITE_CLICKS_TTI = 7733263;
    public static final int JWT_TOOLBOX_KEY_ROTATION = 7736691;
    public static final int LVIEW_EVENT_ID = 7738285;
    public static final short MODULE_ID = 118;
    public static final int PRODUCT_START = 7733274;
    public static final int RECOMMENDATIONS_EVENT_ID = 7746452;
    public static final int SETTINGS_EVENT_ID = 7738455;
    public static final int TOAST_SHOWN = 7738891;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "ADS_MANAGER_COLD_START_MAIN";
        }
        if (moduleInternalMarkerId == 4) {
            return "ADS_MANAGER_COLD_START_LOGIN";
        }
        switch (moduleInternalMarkerId) {
            case 11:
                return "ADS_MANAGER_CREATION_FLOW_ENTERING_TTI";
            case 1080:
                return "ADS_MANAGER_CREATION_OBJECTIVE_SELECTED";
            case 1969:
                return "ADS_MANAGER_AMA_DRAFTS_API";
            case 2064:
                return "ADS_MANAGER_ACTIVITY_EVENT_ID";
            case 2106:
                return "ADS_MANAGER_AMA_NEW_ONBOARDING_FLOW";
            case 2166:
                return "ADS_MANAGER_AMA_TRANSITIONS_LIMITED_COUNT";
            case 3443:
                return "ADS_MANAGER_JWT_TOOLBOX_KEY_ROTATION";
            case 3914:
                return "ADS_MANAGER_AMA_DUPLICATE_EDIT_SPECIAL_AD_CATEGORY";
            case 4606:
                return "ADS_MANAGER_CREATION_WIZARD_MODAL";
            case 5037:
                return "ADS_MANAGER_LVIEW_EVENT_ID";
            case 5207:
                return "ADS_MANAGER_SETTINGS_EVENT_ID";
            case 5504:
                return "ADS_MANAGER_AMA_DUPLICATION_ADS_FLOW";
            case 5643:
                return "ADS_MANAGER_TOAST_SHOWN";
            case 7418:
                return "ADS_MANAGER_AMA_TRANSITIONS_LIMITED_TIME";
            case 7468:
                return "ADS_MANAGER_AMA_ODAX_DUPLICATE_FLOW";
            case 8955:
                return "ADS_MANAGER_AMA_SCREEN_TIME";
            case 10569:
                return "ADS_MANAGER_DUPLICATE_AD";
            case 11532:
                return "ADS_MANAGER_AMA_TASK_E2E";
            case 11756:
                return "ADS_MANAGER_AMA_HELP_AND_SUPPORT";
            case 12146:
                return "ADS_MANAGER_ADS_MANAGER_EDITING_TEST";
            case 12456:
                return "ADS_MANAGER_ACCOUNT_EVENT_ID";
            case 12670:
                return "ADS_MANAGER_AMA_TASK";
            case 12829:
                return "ADS_MANAGER_AMA_ODAX_CREATION_FLOW";
            case 13204:
                return "ADS_MANAGER_RECOMMENDATIONS_EVENT_ID";
            case 13672:
                return "ADS_MANAGER_AMA_TRANSITION";
            case 14255:
                return "ADS_MANAGER_AMA_HOME_SCREEN";
            case 14763:
                return "ADS_MANAGER_AMA_NOTIFICATION_FLOW";
            case 15376:
                return "ADS_MANAGER_AMA_PLACEHOLDER";
            case 15479:
                return "ADS_MANAGER_AMA_EDITING_FLOW";
            default:
                switch (moduleInternalMarkerId) {
                    case MotionEventCompat.AXIS_RY /* 13 */:
                        return "ADS_MANAGER_ENTER_CREATION_POST_ENGAGEMENT_TTI";
                    case MotionEventCompat.AXIS_RZ /* 14 */:
                        return "ADS_MANAGER_ENTER_CREATION_LOCAL_AWARENESS_TTI";
                    case 15:
                        return "ADS_MANAGER_ENTER_CREATION_WEBSITE_CLICKS_TTI";
                    case 16:
                        return "ADS_MANAGER_ENTER_CREATION_PAGE_LIKES_TTI";
                    case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                        return "ADS_MANAGER_ENTER_CREATION_VIDEO_VIEWS_TTI";
                    case 18:
                        return "ADS_MANAGER_ENTER_CREATION_EVENT_RESPONSES_TTI";
                    case 19:
                        return "ADS_MANAGER_ENTER_CREATION_MESSAGES_TTI";
                    case 20:
                        return "ADS_MANAGER_ENTER_CREATION_REACH_TTI";
                    case MotionEventCompat.AXIS_WHEEL /* 21 */:
                        return "ADS_MANAGER_ENTER_CREATION_CONVERSIONS_TTI";
                    default:
                        switch (moduleInternalMarkerId) {
                            case 24:
                                return "ADS_MANAGER_AMA_SHELL_TTI";
                            case 25:
                                return "ADS_MANAGER_BRIDGE_START";
                            case 26:
                                return "ADS_MANAGER_PRODUCT_START";
                            default:
                                return "UNDEFINED_QPL_EVENT";
                        }
                }
        }
    }
}
