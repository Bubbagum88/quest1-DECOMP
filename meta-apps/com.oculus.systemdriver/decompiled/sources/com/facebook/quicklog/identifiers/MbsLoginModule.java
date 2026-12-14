package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MbsLoginModule {
    public static final int MBS_IG_LOGIN_FLOW_TEST = 986721221;
    public static final short MODULE_ID = 15056;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11205) {
            return "MBS_LOGIN_MODULE_MBS_IG_LOGIN_FLOW_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
