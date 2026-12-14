package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class EntrypointsLoggingMessenger {
    public static final int LOGGING_ENTRYPOINTS = 18022401;
    public static final short MODULE_ID = 275;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "ENTRYPOINTS_LOGGING_MESSENGER_LOGGING_ENTRYPOINTS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
