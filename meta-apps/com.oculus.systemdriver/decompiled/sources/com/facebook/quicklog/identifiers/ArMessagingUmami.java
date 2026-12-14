package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArMessagingUmami {
    public static final int HOOK_USEMULTITHREADS = 110041035;
    public static final int LOGOUT = 110046285;
    public static final short MODULE_ID = 1679;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6091) {
            return "AR_MESSAGING_UMAMI_HOOK_USEMULTITHREADS";
        }
        if (moduleInternalMarkerId == 11341) {
            return "AR_MESSAGING_UMAMI_LOGOUT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
