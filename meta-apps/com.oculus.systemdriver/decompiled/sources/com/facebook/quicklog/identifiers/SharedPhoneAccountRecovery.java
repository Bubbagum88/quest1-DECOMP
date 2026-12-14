package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SharedPhoneAccountRecovery {
    public static final int CODE_VERIFICATION = 60555265;
    public static final short MODULE_ID = 924;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SHARED_PHONE_ACCOUNT_RECOVERY_CODE_VERIFICATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
