package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Apix {
    public static final int CTA_TTI = 508636507;
    public static final short MODULE_ID = 7761;
    public static final int QUICK_REPLY_TTRC = 508629498;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4602) {
            return "APIX_QUICK_REPLY_TTRC";
        }
        if (moduleInternalMarkerId == 11611) {
            return "APIX_CTA_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
