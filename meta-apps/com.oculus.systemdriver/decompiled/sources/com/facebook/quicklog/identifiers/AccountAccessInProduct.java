package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AccountAccessInProduct {
    public static final int CLICK_CHAT_BUTTON = 243934451;
    public static final int CLICK_CHAT_BUTTON_SERVER = 243935068;
    public static final int CLICK_CHAT_EPSILON_MOBILE_SERVER = 243929212;
    public static final int CLICK_CHAT_UFAC_MOBILE_SERVER = 243926200;
    public static final int GEN_CHAT_BUTTON = 243935004;
    public static final short MODULE_ID = 3722;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1208) {
            return "ACCOUNT_ACCESS_IN_PRODUCT_CLICK_CHAT_UFAC_MOBILE_SERVER";
        }
        if (moduleInternalMarkerId == 4220) {
            return "ACCOUNT_ACCESS_IN_PRODUCT_CLICK_CHAT_EPSILON_MOBILE_SERVER";
        }
        if (moduleInternalMarkerId == 9459) {
            return "ACCOUNT_ACCESS_IN_PRODUCT_CLICK_CHAT_BUTTON";
        }
        if (moduleInternalMarkerId == 10012) {
            return "ACCOUNT_ACCESS_IN_PRODUCT_GEN_CHAT_BUTTON";
        }
        if (moduleInternalMarkerId == 10076) {
            return "ACCOUNT_ACCESS_IN_PRODUCT_CLICK_CHAT_BUTTON_SERVER";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
