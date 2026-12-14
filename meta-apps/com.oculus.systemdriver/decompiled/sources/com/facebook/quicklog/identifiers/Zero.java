package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Zero {
    public static final int AUTOFLEX_OPTIN = 238953812;
    public static final int FB4A_AUTOFLEX_ZBD_RESULT_FLOW = 238953263;
    public static final int FLEX_AUTOFLEX_TRANSITION = 238956515;
    public static final int FOS_DISCOVER_SIGNUP_FUNNEL = 238946702;
    public static final int FREEMIUM_OPTIN = 238950630;
    public static final short MODULE_ID = 3646;
    public static final int ZERO_BALANCE_DETECTION = 238951310;
    public static final int ZERO_BALANCE_DIALOG = 238945378;
    public static final int ZERO_OPTIN_FLOW = 238957094;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1122) {
            return "ZERO_ZERO_BALANCE_DIALOG";
        }
        if (moduleInternalMarkerId == 2446) {
            return "ZERO_FOS_DISCOVER_SIGNUP_FUNNEL";
        }
        if (moduleInternalMarkerId == 6374) {
            return "ZERO_FREEMIUM_OPTIN";
        }
        if (moduleInternalMarkerId == 7054) {
            return "ZERO_ZERO_BALANCE_DETECTION";
        }
        if (moduleInternalMarkerId == 9007) {
            return "ZERO_FB4A_AUTOFLEX_ZBD_RESULT_FLOW";
        }
        if (moduleInternalMarkerId == 9556) {
            return "ZERO_AUTOFLEX_OPTIN";
        }
        if (moduleInternalMarkerId == 12259) {
            return "ZERO_FLEX_AUTOFLEX_TRANSITION";
        }
        if (moduleInternalMarkerId == 12838) {
            return "ZERO_ZERO_OPTIN_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
