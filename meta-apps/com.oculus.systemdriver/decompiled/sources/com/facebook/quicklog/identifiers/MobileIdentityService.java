package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MobileIdentityService {
    public static final int FB_CONFIDENCE_RUN = 1068900615;
    public static final int FEO2_CLIENT_AUTHENTICATE = 1068893817;
    public static final int FEO2_CLIENT_AUTHENTICATE_2 = 1068897109;
    public static final int FEO2_CLIENT_ERROR = 1068898836;
    public static final int FEO2_CLIENT_NOT_AVAILABLE = 1068896801;
    public static final int FEO2_CLIENT_QUERY = 1068906412;
    public static final int FEO2_CLIENT_QUERY_2 = 1068903378;
    public static final int FEO2_CLIENT_REGISTER = 1068899228;
    public static final int FEO2_CLIENT_REGISTER_2 = 1068907584;
    public static final int FEO2_CLIENT_START = 1068900000;
    public static final int FEO2_CLIENT_START_2 = 1068904531;
    public static final int FEO2_RUN = 1068902979;
    public static final int FEO2_SIMPLE_RECOVERY_CLIENT_AUTHENTICATE = 1068901637;
    public static final int FEO2_SIMPLE_RECOVERY_CLIENT_QUERY = 1068902565;
    public static final int FEO2_SIMPLE_RECOVERY_CLIENT_REGISTER = 1068906374;
    public static final int FEO2_SIMPLE_RECOVERY_CLIENT_START = 1068897763;
    public static final int FEO2_SIMPLE_RECOVERY_RUN = 1068905061;
    public static final int FEO2_TEST_RUN = 1068896359;
    public static final int FEO2_TEST_RUN_2 = 1068899562;
    public static final short MODULE_ID = 16310;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1657:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_AUTHENTICATE";
            case 4199:
                return "MOBILE_IDENTITY_SERVICE_FEO2_TEST_RUN";
            case 4641:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_NOT_AVAILABLE";
            case 4949:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_AUTHENTICATE_2";
            case 5603:
                return "MOBILE_IDENTITY_SERVICE_FEO2_SIMPLE_RECOVERY_CLIENT_START";
            case 6676:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_ERROR";
            case 7068:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_REGISTER";
            case 7402:
                return "MOBILE_IDENTITY_SERVICE_FEO2_TEST_RUN_2";
            case 7840:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_START";
            case 8455:
                return "MOBILE_IDENTITY_SERVICE_FB_CONFIDENCE_RUN";
            case 9477:
                return "MOBILE_IDENTITY_SERVICE_FEO2_SIMPLE_RECOVERY_CLIENT_AUTHENTICATE";
            case 10405:
                return "MOBILE_IDENTITY_SERVICE_FEO2_SIMPLE_RECOVERY_CLIENT_QUERY";
            case 10819:
                return "MOBILE_IDENTITY_SERVICE_FEO2_RUN";
            case 11218:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_QUERY_2";
            case 12371:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_START_2";
            case 12901:
                return "MOBILE_IDENTITY_SERVICE_FEO2_SIMPLE_RECOVERY_RUN";
            case 14214:
                return "MOBILE_IDENTITY_SERVICE_FEO2_SIMPLE_RECOVERY_CLIENT_REGISTER";
            case 14252:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_QUERY";
            case 15424:
                return "MOBILE_IDENTITY_SERVICE_FEO2_CLIENT_REGISTER_2";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
