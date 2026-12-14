package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AlohaSmartCamera {
    public static final int CAMERA_EXP_INIT = 269033477;
    public static final int CAMERA_EXP_RESUME = 269035563;
    public static final int CONTROL_SERVICE_CONNECT = 269033513;
    public static final int CONTROL_SERVICE_IS_SESSION_PROPERTY_SUPPORTED = 269040523;
    public static final int CONTROL_SERVICE_REQUEST_CONTROLS = 269040028;
    public static final int CONTROL_SERVICE_SET_MODE = 269028791;
    public static final int CONTROL_SERVICE_SET_ORIENTATION = 269040396;
    public static final int METADATA_SERVICE_CONNECT = 269034600;
    public static final int METADATA_SERVICE_SUBS_FRAME_METADATA = 269032980;
    public static final int METADATA_SERVICE_SUBS_WORLD_METADATA = 269028891;
    public static final short MODULE_ID = 4105;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3511) {
            return "ALOHA_SMART_CAMERA_CONTROL_SERVICE_SET_MODE";
        }
        if (moduleInternalMarkerId == 3611) {
            return "ALOHA_SMART_CAMERA_METADATA_SERVICE_SUBS_WORLD_METADATA";
        }
        if (moduleInternalMarkerId == 7700) {
            return "ALOHA_SMART_CAMERA_METADATA_SERVICE_SUBS_FRAME_METADATA";
        }
        if (moduleInternalMarkerId == 8197) {
            return "ALOHA_SMART_CAMERA_CAMERA_EXP_INIT";
        }
        if (moduleInternalMarkerId == 8233) {
            return "ALOHA_SMART_CAMERA_CONTROL_SERVICE_CONNECT";
        }
        if (moduleInternalMarkerId == 9320) {
            return "ALOHA_SMART_CAMERA_METADATA_SERVICE_CONNECT";
        }
        if (moduleInternalMarkerId == 10283) {
            return "ALOHA_SMART_CAMERA_CAMERA_EXP_RESUME";
        }
        if (moduleInternalMarkerId == 14748) {
            return "ALOHA_SMART_CAMERA_CONTROL_SERVICE_REQUEST_CONTROLS";
        }
        if (moduleInternalMarkerId == 15116) {
            return "ALOHA_SMART_CAMERA_CONTROL_SERVICE_SET_ORIENTATION";
        }
        if (moduleInternalMarkerId == 15243) {
            return "ALOHA_SMART_CAMERA_CONTROL_SERVICE_IS_SESSION_PROPERTY_SUPPORTED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
