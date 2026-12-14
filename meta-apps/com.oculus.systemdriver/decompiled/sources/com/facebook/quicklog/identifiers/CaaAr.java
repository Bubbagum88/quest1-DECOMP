package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CaaAr {
    public static final int CAA_AR_AUTH_METHOD = 725096024;
    public static final int CAA_AR_FRIEND_SEARCH = 725098089;
    public static final int CAA_AR_SEARCH = 725105460;
    public static final int CAA_AR_SELECT_ACCOUNT = 725095506;
    public static final int CAA_PASSWORD_ENTRY = 725097765;
    public static final int CODE_ENTRY = 725096125;
    public static final short MODULE_ID = 11064;
    public static final int RESET_PASSWORD = 725091390;
    public static final int SEARCH_FROM_NATIVE = 725093363;
    public static final int SECURE_ACCOUNT = 725092849;
    public static final int SELECT_AUTHENTICATION_OPTION = 725096220;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1086) {
            return "CAA_AR_RESET_PASSWORD";
        }
        if (moduleInternalMarkerId == 2545) {
            return "CAA_AR_SECURE_ACCOUNT";
        }
        if (moduleInternalMarkerId == 3059) {
            return "CAA_AR_SEARCH_FROM_NATIVE";
        }
        if (moduleInternalMarkerId == 5202) {
            return "CAA_AR_CAA_AR_SELECT_ACCOUNT";
        }
        if (moduleInternalMarkerId == 5720) {
            return "CAA_AR_CAA_AR_AUTH_METHOD";
        }
        if (moduleInternalMarkerId == 5821) {
            return "CAA_AR_CODE_ENTRY";
        }
        if (moduleInternalMarkerId == 5916) {
            return "CAA_AR_SELECT_AUTHENTICATION_OPTION";
        }
        if (moduleInternalMarkerId == 7461) {
            return "CAA_AR_CAA_PASSWORD_ENTRY";
        }
        if (moduleInternalMarkerId == 7785) {
            return "CAA_AR_CAA_AR_FRIEND_SEARCH";
        }
        if (moduleInternalMarkerId == 15156) {
            return "CAA_AR_CAA_AR_SEARCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
