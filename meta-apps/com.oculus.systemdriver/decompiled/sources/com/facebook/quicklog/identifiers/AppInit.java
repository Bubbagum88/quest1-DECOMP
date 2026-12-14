package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AppInit {
    public static final int MESSENGER_APP_INIT = 824316542;
    public static final short MODULE_ID = 12578;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4734) {
            return "APP_INIT_MESSENGER_APP_INIT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
