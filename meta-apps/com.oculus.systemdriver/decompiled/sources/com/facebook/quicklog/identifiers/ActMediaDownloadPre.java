package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ActMediaDownloadPre {
    public static final int ACT_MEDIA_SEND = 524425257;
    public static final short MODULE_ID = 8002;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6185) {
            return "ACT_MEDIA_DOWNLOAD_PRE_ACT_MEDIA_SEND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
