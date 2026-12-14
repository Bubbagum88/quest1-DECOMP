package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusUnrealSdk {
    public static final short MODULE_ID = 2929;
    public static final int OCULUS_UNREAL_ANCHORS_CREATESPATIALANCHOR = 191964333;
    public static final int OCULUS_UNREAL_ANCHORS_ERASEANCHOR = 191970542;
    public static final int OCULUS_UNREAL_ANCHORS_QUERYANCHORS = 191971054;
    public static final int OCULUS_UNREAL_ANCHORS_SAVEANCHOR = 191965245;
    public static final int OCULUS_UNREAL_ANCHORS_SETCOMPONENTSTATUS = 191970569;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9389) {
            return "OCULUS_UNREAL_SDK_OCULUS_UNREAL_ANCHORS_CREATESPATIALANCHOR";
        }
        if (moduleInternalMarkerId == 10301) {
            return "OCULUS_UNREAL_SDK_OCULUS_UNREAL_ANCHORS_SAVEANCHOR";
        }
        if (moduleInternalMarkerId == 15598) {
            return "OCULUS_UNREAL_SDK_OCULUS_UNREAL_ANCHORS_ERASEANCHOR";
        }
        if (moduleInternalMarkerId == 15625) {
            return "OCULUS_UNREAL_SDK_OCULUS_UNREAL_ANCHORS_SETCOMPONENTSTATUS";
        }
        if (moduleInternalMarkerId == 16110) {
            return "OCULUS_UNREAL_SDK_OCULUS_UNREAL_ANCHORS_QUERYANCHORS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
