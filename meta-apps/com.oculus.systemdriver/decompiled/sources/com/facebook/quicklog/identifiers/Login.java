package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class Login {
    public static final int ACCOUNT_SWITCH = 2293791;
    public static final int ACCOUNT_SWITCHER_LOGGER = 2294933;
    public static final int ADDITIONAL_ACCOUNT_SIGNAL_FETCH_TIME = 2298603;
    public static final int APP_CREATE_TO_LOGIN_ACTIVITY_CREATE = 2293782;
    public static final int AR_ASSISTIVE_ID = 2303737;
    public static final int ASSISTIVE_ID = 2308284;
    public static final int AUTHENTICATION = 2293780;
    public static final int COLD_START_NUX_TTI = 2293774;
    public static final int CONTACT_POINT_LOGIN = 2305902;
    public static final int CROSS_SESSION = 2308246;
    public static final int END_TO_END = 2293761;
    public static final int FB4A_POST_LOGOUT = 2308528;
    public static final int FETCH_LOGIN_COMPONENTS = 2293770;
    public static final int FETCH_LOGIN_DATA_TTI = 2293764;
    public static final int FETCH_PERSISTENT_COMPONENTS = 2293777;
    public static final int HEADER_FALLBACK = 2306419;
    public static final int INTERSTITIAL_PREPARATION = 2293781;
    public static final int LIAS_ANDROID = 2293788;
    public static final int LOAD_ACTIVITY_AFTER_FETCH_IG_LINKED_FBID = 2293784;
    public static final int LOAD_PARALLEL_COMPONENTS = 2293787;
    public static final int LOAD_PERSISTENT_COMPONENTS = 2293776;
    public static final int LOGIN_LOCALES_TTL = 2293790;
    public static final int LOGIN_TO_BEFORE_FEED_FETCH = 2293763;
    public static final int LOGIN_TO_FEED_STORY = 2293779;
    public static final int LOGIN_TTI_ANDROID = 2293785;
    public static final int LOGOUT = 2293778;
    public static final short MODULE_ID = 35;
    public static final int OPENID_ACCOUNT_SWITCHER_LOGIN = 2300000;
    public static final int OPENID_ACCOUNT_SWITCHER_MANAGER = 2300325;
    public static final int OPENID_TO_ACCOUNT_SWITCHER = 2301886;
    public static final int SILENT_LOGIN = 2293773;
    public static final int SMARTLOCK = 2298329;
    public static final int SMARTLOCK_SAVE = 2296873;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3) {
            return "LoginToBeforeFeedFetch";
        }
        if (moduleInternalMarkerId == 4) {
            return "LOGIN_FETCH_LOGIN_DATA_TTI";
        }
        if (moduleInternalMarkerId == 13) {
            return "LOGIN_SILENT_LOGIN";
        }
        if (moduleInternalMarkerId == 14) {
            return "ColdStartNuxTTI";
        }
        if (moduleInternalMarkerId == 24) {
            return "LOGIN_LOAD_ACTIVITY_AFTER_FETCH_IG_LINKED_FBID";
        }
        if (moduleInternalMarkerId == 25) {
            return "AndroidLoginTTI";
        }
        if (moduleInternalMarkerId == 27) {
            return "LOGIN_LOAD_PARALLEL_COMPONENTS";
        }
        if (moduleInternalMarkerId == 28) {
            return "LOGIN_LIAS_ANDROID";
        }
        if (moduleInternalMarkerId == 30) {
            return "Fb4aLocalesTTL";
        }
        if (moduleInternalMarkerId != 31) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "NewLogin";
                case 10:
                    return "LOGIN_FETCH_LOGIN_COMPONENTS";
                case 1173:
                    return "LOGIN_ACCOUNT_SWITCHER_LOGGER";
                case 3113:
                    return "LOGIN_SMARTLOCK_SAVE";
                case 4569:
                    return "LOGIN_SMARTLOCK";
                case 4843:
                    return "LOGIN_ADDITIONAL_ACCOUNT_SIGNAL_FETCH_TIME";
                case 6240:
                    return "LOGIN_OPENID_ACCOUNT_SWITCHER_LOGIN";
                case 6565:
                    return "LOGIN_OPENID_ACCOUNT_SWITCHER_MANAGER";
                case 8126:
                    return "LOGIN_OPENID_TO_ACCOUNT_SWITCHER";
                case 9977:
                    return "LOGIN_AR_ASSISTIVE_ID";
                case 12142:
                    return "LOGIN_CONTACT_POINT_LOGIN";
                case 12659:
                    return "LOGIN_HEADER_FALLBACK";
                case 14486:
                    return "LOGIN_CROSS_SESSION";
                case 14524:
                    return "LOGIN_ASSISTIVE_ID";
                case 14768:
                    return "LOGIN_FB4A_POST_LOGOUT";
                default:
                    switch (moduleInternalMarkerId) {
                        case 16:
                            return "LOGIN_LOAD_PERSISTENT_COMPONENTS";
                        case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                            return "LOGIN_FETCH_PERSISTENT_COMPONENTS";
                        case 18:
                            return "LOGIN_LOGOUT";
                        case 19:
                            return "LoginToFeedStory";
                        case 20:
                            return "Authentication";
                        case MotionEventCompat.AXIS_WHEEL /* 21 */:
                            return "InterstitialPreparation";
                        case MotionEventCompat.AXIS_GAS /* 22 */:
                            return "AppCreateToLoginActivityCreate";
                        default:
                            return "UNDEFINED_QPL_EVENT";
                    }
            }
        }
        return "LOGIN_ACCOUNT_SWITCH";
    }
}
