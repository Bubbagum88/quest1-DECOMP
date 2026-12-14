package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ScenesApp {
    public static final int ANONYMOUS_AUTH = 285417941;
    public static final int DOWNLOAD_VO = 285418760;
    public static final short MODULE_ID = 4355;
    public static final int OPEN_APP_TO_FUN = 285421978;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 8661) {
            return "SCENES_APP_ANONYMOUS_AUTH";
        }
        if (moduleInternalMarkerId == 9480) {
            return "SCENES_APP_DOWNLOAD_VO";
        }
        if (moduleInternalMarkerId == 12698) {
            return "SCENES_APP_OPEN_APP_TO_FUN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
