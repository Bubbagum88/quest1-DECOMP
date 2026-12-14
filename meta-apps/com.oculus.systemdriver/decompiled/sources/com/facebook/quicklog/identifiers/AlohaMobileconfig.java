package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaMobileconfig {
    public static final int ADD_REMOVE_LISTENER = 60950170;
    public static final int END_TO_END_TESTING = 60956776;
    public static final int EXPOSURE_TEST_MC = 60963845;
    public static final int GET_API = 60963987;
    public static final int GET_MCS_VALUE = 60948481;
    public static final int INIT_MC_CLIENT = 60956249;
    public static final int MOBILE_CONFIG_CLIENT_CALL = 60954858;
    public static final short MODULE_ID = 930;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ALOHA_MOBILECONFIG_GET_MCS_VALUE";
        }
        if (moduleInternalMarkerId == 1690) {
            return "ALOHA_MOBILECONFIG_ADD_REMOVE_LISTENER";
        }
        if (moduleInternalMarkerId == 6378) {
            return "ALOHA_MOBILECONFIG_MOBILE_CONFIG_CLIENT_CALL";
        }
        if (moduleInternalMarkerId == 7769) {
            return "ALOHA_MOBILECONFIG_INIT_MC_CLIENT";
        }
        if (moduleInternalMarkerId == 8296) {
            return "ALOHA_MOBILECONFIG_END_TO_END_TESTING";
        }
        if (moduleInternalMarkerId == 15365) {
            return "ALOHA_MOBILECONFIG_EXPOSURE_TEST_MC";
        }
        if (moduleInternalMarkerId == 15507) {
            return "ALOHA_MOBILECONFIG_GET_API";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
