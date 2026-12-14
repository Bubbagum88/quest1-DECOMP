package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ReactOtaUpdate {
    public static final int CHECK_OTA_UPDATE = 32905824;
    public static final short MODULE_ID = 502;
    public static final int OTA_DOWNLOAD_PROCESS = 32899073;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "REACT_OTA_UPDATE_OTA_DOWNLOAD_PROCESS";
        }
        if (moduleInternalMarkerId == 6752) {
            return "REACT_OTA_UPDATE_CHECK_OTA_UPDATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
