package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SharedPhoneLogin {
    public static final short MODULE_ID = 2294;
    public static final int SHARED_PHONE_ACCOUNT_RECOVERY = 150350300;
    public static final int SHARED_PHONE_CONTACT_POINT_LOGIN = 150353575;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10716) {
            return "SHARED_PHONE_LOGIN_SHARED_PHONE_ACCOUNT_RECOVERY";
        }
        if (moduleInternalMarkerId == 13991) {
            return "SHARED_PHONE_LOGIN_SHARED_PHONE_CONTACT_POINT_LOGIN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
