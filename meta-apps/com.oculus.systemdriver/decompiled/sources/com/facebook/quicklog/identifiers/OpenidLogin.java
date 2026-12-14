package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OpenidLogin {
    public static final int IDENTIFY_FLOW = 683487614;
    public static final short MODULE_ID = 10429;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 12670) {
            return "OPENID_LOGIN_IDENTIFY_FLOW";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
