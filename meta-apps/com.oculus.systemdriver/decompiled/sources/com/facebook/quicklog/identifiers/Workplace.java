package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class Workplace {
    public static final int APP_CONTENT_LOAD_TTI = 12451844;
    public static final int AT_WORK_ACCOUNTS_CLAIM = 12451862;
    public static final int AT_WORK_ACCOUNTS_CLAIM_INFO = 12451867;
    public static final int AT_WORK_ACCOUNTS_CLAIM_SSO = 12451874;
    public static final int AT_WORK_ACCOUNTS_INFO = 12451863;
    public static final int AT_WORK_ACCOUNTS_SELF_INVITE = 12451861;
    public static final int AT_WORK_ACCOUNTS_SEND_NOTIFICATION = 12451864;
    public static final int AT_WORK_CLAIM_ACCOUNT = 12451857;
    public static final int AT_WORK_COMPANY_CREATION = 12451860;
    public static final int AT_WORK_COMPANY_CREATION_WITH_INVITE = 12451866;
    public static final int AT_WORK_GROUP_CREATION_MOBILE = 12464916;
    public static final int AT_WORK_INVITE_CHECK = 12451858;
    public static final int AT_WORK_INVITE_COMPANY_INFO = 12451865;
    public static final int AT_WORK_INVITE_USER_MOBILE = 12459797;
    public static final int AT_WORK_PRE_LOGIN_INFO = 12451855;
    public static final int AT_WORK_PRE_SIGN_UP = 12459590;
    public static final int AT_WORK_SELF_INVITE = 12451856;
    public static final int AT_WORK_SELF_INVITE_SSO = 12451875;
    public static final int AT_WORK_SIGN_UP = 12466706;
    public static final int COMPOSER_DESTINATION_SCREEN_LOAD = 12451870;
    public static final int EXPORT_INTEGRATION_INSIGHTS_CSV = 12460314;
    public static final int MCG_MIGRATION_OVERVIEW_CARD_LOAD = 12468172;
    public static final int MIW_CHAT_TAB_OPEN_TIME = 12463884;
    public static final short MODULE_ID = 190;
    public static final int NAVIGATE_TO_PHONE_NUMBER_SIGNUP_FRAGMENT = 12451876;
    public static final int RICH_TEXT_RENDER_ANDROID = 12451846;
    public static final int WP_IN_APP_REVIEW_DIALOG = 12456126;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4) {
            return "WORKPLACE_APP_CONTENT_LOAD_TTI";
        }
        if (moduleInternalMarkerId != 6) {
            switch (moduleInternalMarkerId) {
                case 6:
                    return "WORKPLACE_RICH_TEXT_RENDER_ANDROID";
                case 30:
                    return "WORKPLACE_COMPOSER_DESTINATION_SCREEN_LOAD";
                case 4286:
                    return "WORKPLACE_WP_IN_APP_REVIEW_DIALOG";
                case 7750:
                    return "WORKPLACE_AT_WORK_PRE_SIGN_UP";
                case 7957:
                    return "WORKPLACE_AT_WORK_INVITE_USER_MOBILE";
                case 8474:
                    return "WORKPLACE_EXPORT_INTEGRATION_INSIGHTS_CSV";
                case 12044:
                    return "WORKPLACE_MIW_CHAT_TAB_OPEN_TIME";
                case 13076:
                    return "WORKPLACE_AT_WORK_GROUP_CREATION_MOBILE";
                case 14866:
                    return "WORKPLACE_AT_WORK_SIGN_UP";
                case 16332:
                    return "WORKPLACE_MCG_MIGRATION_OVERVIEW_CARD_LOAD";
                default:
                    switch (moduleInternalMarkerId) {
                        case 15:
                            return "WORKPLACE_AT_WORK_PRE_LOGIN_INFO";
                        case 16:
                            return "WORKPLACE_AT_WORK_SELF_INVITE";
                        case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                            return "WORKPLACE_AT_WORK_CLAIM_ACCOUNT";
                        case 18:
                            return "WORKPLACE_AT_WORK_INVITE_CHECK";
                        default:
                            switch (moduleInternalMarkerId) {
                                case 20:
                                    return "WORKPLACE_AT_WORK_COMPANY_CREATION";
                                case MotionEventCompat.AXIS_WHEEL /* 21 */:
                                    return "WORKPLACE_AT_WORK_ACCOUNTS_SELF_INVITE";
                                case MotionEventCompat.AXIS_GAS /* 22 */:
                                    return "WORKPLACE_AT_WORK_ACCOUNTS_CLAIM";
                                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                                    return "WORKPLACE_AT_WORK_ACCOUNTS_INFO";
                                case 24:
                                    return "WORKPLACE_AT_WORK_ACCOUNTS_SEND_NOTIFICATION";
                                case 25:
                                    return "WORKPLACE_AT_WORK_INVITE_COMPANY_INFO";
                                case 26:
                                    return "WORKPLACE_AT_WORK_COMPANY_CREATION_WITH_INVITE";
                                case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                                    return "WORKPLACE_AT_WORK_ACCOUNTS_CLAIM_INFO";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                                            return "WORKPLACE_AT_WORK_ACCOUNTS_CLAIM_SSO";
                                        case 35:
                                            return "WORKPLACE_AT_WORK_SELF_INVITE_SSO";
                                        case 36:
                                            return "WORKPLACE_NAVIGATE_TO_PHONE_NUMBER_SIGNUP_FRAGMENT";
                                        default:
                                            return "UNDEFINED_QPL_EVENT";
                                    }
                            }
                    }
            }
        }
        return "WORKPLACE_RICH_TEXT_RENDER_ANDROID";
    }
}
