package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AccountRecovery {
    public static final int AUTO_CONF = 240127866;
    public static final int CAA_AR_FRIEND_SEARCH = 240137734;
    public static final int FLASH_CALL = 240131259;
    public static final int LARA_ENDPOINT = 240135711;
    public static final short MODULE_ID = 3664;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3962) {
            return "ACCOUNT_RECOVERY_AUTO_CONF";
        }
        if (moduleInternalMarkerId == 7355) {
            return "ACCOUNT_RECOVERY_FLASH_CALL";
        }
        if (moduleInternalMarkerId == 11807) {
            return "ACCOUNT_RECOVERY_LARA_ENDPOINT";
        }
        if (moduleInternalMarkerId == 13830) {
            return "ACCOUNT_RECOVERY_CAA_AR_FRIEND_SEARCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
