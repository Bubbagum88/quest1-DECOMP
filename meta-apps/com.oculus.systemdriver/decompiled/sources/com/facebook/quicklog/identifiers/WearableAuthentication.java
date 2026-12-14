package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableAuthentication {
    public static final short MODULE_ID = 4488;
    public static final int REAUTHENTICATION = 294135553;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9985) {
            return "WEARABLE_AUTHENTICATION_REAUTHENTICATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
