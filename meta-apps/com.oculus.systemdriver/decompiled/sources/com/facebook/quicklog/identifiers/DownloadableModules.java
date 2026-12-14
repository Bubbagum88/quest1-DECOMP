package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DownloadableModules {
    public static final int DOWNLOAD_AND_UNPACK = 34668546;
    public static final short MODULE_ID = 529;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "DOWNLOADABLE_MODULES_DOWNLOAD_AND_UNPACK";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
