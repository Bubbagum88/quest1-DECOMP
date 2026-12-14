package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusUnitySdk {
    public static final short MODULE_ID = 2488;
    public static final int OCULUS_PROJECTSETUP_FIX = 163061324;
    public static final int OCULUS_UNITY_ANCHORS_CREATESPATIALANCHOR = 163068641;
    public static final int OCULUS_UNITY_ANCHORS_ERASEANCHOR = 163059334;
    public static final int OCULUS_UNITY_ANCHORS_QUERYANCHORS = 163057870;
    public static final int OCULUS_UNITY_ANCHORS_SAVEANCHOR = 163056007;
    public static final int OCULUS_UNITY_ANCHORS_SETCOMPONENTSTATUS = 163055742;
    public static final int OCULUS_UNITY_OVRMANAGER_INIT = 163069401;
    public static final int OCULUS_UNITY_PROJECTSETUP_FIXALL = 163060530;
    public static final int OVRPASSTHROUGHLAYER_ADDDEFERREDSURFACEGEOMETRIES = 163055996;
    public static final int OVRPASSTHROUGHLAYER_CREATEANDADDMESH = 163062639;
    public static final int OVRPASSTHROUGHLAYER_DESTROYSURFACEGEOMETRIES = 163057680;
    public static final int OVRPASSTHROUGHLAYER_LATEUPDATE = 163060390;
    public static final int OVRPASSTHROUGHLAYER_REMOVESURFACEGEOMETRY = 163067050;
    public static final int OVRPASSTHROUGHLAYER_UPDATECOLORMAPFROMCONTROLS = 163064217;
    public static final int OVRPASSTHROUGHLAYER_UPDATESURFACEGEOMETRYTRANSFORMS = 163062239;
    public static final int SCENE_SPACEQUERY = 163065873;
    public static final int UPST_OPEN = 163056010;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 2174:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_ANCHORS_SETCOMPONENTSTATUS";
            case 2428:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_ADDDEFERREDSURFACEGEOMETRIES";
            case 2439:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_ANCHORS_SAVEANCHOR";
            case 2442:
                return "OCULUS_UNITY_SDK_UPST_OPEN";
            case 4112:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_DESTROYSURFACEGEOMETRIES";
            case 4302:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_ANCHORS_QUERYANCHORS";
            case 5766:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_ANCHORS_ERASEANCHOR";
            case 6822:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_LATEUPDATE";
            case 6962:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_PROJECTSETUP_FIXALL";
            case 7756:
                return "OCULUS_UNITY_SDK_OCULUS_PROJECTSETUP_FIX";
            case 8671:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_UPDATESURFACEGEOMETRYTRANSFORMS";
            case 9071:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_CREATEANDADDMESH";
            case 10649:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_UPDATECOLORMAPFROMCONTROLS";
            case 12305:
                return "OCULUS_UNITY_SDK_SCENE_SPACEQUERY";
            case 13482:
                return "OCULUS_UNITY_SDK_OVRPASSTHROUGHLAYER_REMOVESURFACEGEOMETRY";
            case 15073:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_ANCHORS_CREATESPATIALANCHOR";
            case 15833:
                return "OCULUS_UNITY_SDK_OCULUS_UNITY_OVRMANAGER_INIT";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
