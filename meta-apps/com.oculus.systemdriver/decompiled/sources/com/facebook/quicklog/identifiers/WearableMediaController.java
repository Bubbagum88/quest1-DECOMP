package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableMediaController {
    public static final int APP_START = 730407120;
    public static final int INIT_REMOTE_SERVICE = 730402723;
    public static final short MODULE_ID = 11145;
    public static final int SEND_REMOTE_COMMAND = 730403882;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4003) {
            return "WEARABLE_MEDIA_CONTROLLER_INIT_REMOTE_SERVICE";
        }
        if (moduleInternalMarkerId == 5162) {
            return "WEARABLE_MEDIA_CONTROLLER_SEND_REMOTE_COMMAND";
        }
        if (moduleInternalMarkerId == 8400) {
            return "WEARABLE_MEDIA_CONTROLLER_APP_START";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
