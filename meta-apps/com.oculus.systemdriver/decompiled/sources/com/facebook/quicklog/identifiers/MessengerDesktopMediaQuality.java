package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerDesktopMediaQuality {
    public static final int AUDIO_SESSION_CONTROLLER_REFRESH_AUDIO_DEVICES = 205138466;
    public static final int AUDIO_SESSION_CONTROLLER_SET_FIRST_AVAILABLE_ROUTE = 205139360;
    public static final short MODULE_ID = 3130;
    public static final int RSYS_CAMERA_CONTROLLER_APPLY_TARGET_CAPTURE_SETTINGS = 205134276;
    public static final int RSYS_CAMERA_CONTROLLER_REFRESH_CAMERA_LIST = 205138797;
    public static final int RSYS_CAMERA_CONTROLLER_TURN_CAMERA_ON = 205134388;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6596) {
            return "MESSENGER_DESKTOP_MEDIA_QUALITY_RSYS_CAMERA_CONTROLLER_APPLY_TARGET_CAPTURE_SETTINGS";
        }
        if (moduleInternalMarkerId == 6708) {
            return "MESSENGER_DESKTOP_MEDIA_QUALITY_RSYS_CAMERA_CONTROLLER_TURN_CAMERA_ON";
        }
        if (moduleInternalMarkerId == 10786) {
            return "MESSENGER_DESKTOP_MEDIA_QUALITY_AUDIO_SESSION_CONTROLLER_REFRESH_AUDIO_DEVICES";
        }
        if (moduleInternalMarkerId == 11117) {
            return "MESSENGER_DESKTOP_MEDIA_QUALITY_RSYS_CAMERA_CONTROLLER_REFRESH_CAMERA_LIST";
        }
        if (moduleInternalMarkerId == 11680) {
            return "MESSENGER_DESKTOP_MEDIA_QUALITY_AUDIO_SESSION_CONTROLLER_SET_FIRST_AVAILABLE_ROUTE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
