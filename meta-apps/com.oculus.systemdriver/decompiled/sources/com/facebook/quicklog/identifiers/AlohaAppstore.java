package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaAppstore {
    public static final int APP_INSTALL_TEST = 673195596;
    public static final short MODULE_ID = 10272;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9804) {
            return "ALOHA_APPSTORE_APP_INSTALL_TEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
