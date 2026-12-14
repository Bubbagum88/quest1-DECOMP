package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class ThreedPhotos {
    public static final int CNN_DEPTH_GENERATION = 37617674;
    public static final int CREATION_E2E = 37617693;
    public static final int DEPTH_PHOTO_PROCESSOR = 37632030;
    public static final int FB4A_RENDERER_E2E = 37619748;
    public static final int GLB_CREATION = 37617669;
    public static final int GLB_CREATION_ANDROID = 37617665;
    public static final int GLTF_DOWNLOAD = 37617672;
    public static final int MODEL_DOWNLOAD = 37628909;
    public static final short MODULE_ID = 574;
    public static final int PARSE_DEPTH_DATA = 37617676;
    public static final int PHOTO3D_CREATION_USER_FLOW = 37631558;
    public static final int PROCESSOR_ADD_FRAME = 37617692;
    public static final int PROCESSOR_BOUNDARY_INIT = 37617683;
    public static final int PROCESSOR_CLOSE_BACKGROUND_GAPS = 37617686;
    public static final int PROCESSOR_CREATE_ATLAS = 37617688;
    public static final int PROCESSOR_CREATE_MESH = 37617691;
    public static final int PROCESSOR_DEPTH_MAP_FILTER = 37617680;
    public static final int PROCESSOR_DEPTH_REFINEMENT_WITH_MATTE = 37617694;
    public static final int PROCESSOR_EXPAND_BACKGROUND = 37617685;
    public static final int PROCESSOR_EXPAND_OUTSIDE_IN_PLACE = 37617687;
    public static final int PROCESSOR_FIX_DEPTH_CC = 37617682;
    public static final int PROCESSOR_INITIALIZE = 37617679;
    public static final int PROCESSOR_INIT_DEEP_IMAGE = 37617681;
    public static final int PROCESSOR_INPAINT_ATLAS = 37617689;
    public static final int PROCESSOR_PAD_ATLAS = 37617690;
    public static final int PROCESSOR_PROCESS = 37617678;
    public static final int PROCESSOR_SHRINK_FOREGROUND = 37617684;
    public static final int RENDERER_CREATED = 37617697;
    public static final int RESIZE_FALLBACK_PHOTO = 37617695;
    public static final int SPARK_RMV_ATTACH_TO_FIRST_FRAME = 37620843;
    public static final int SPARK_RMV_COMPONENT_SPEC = 37624996;
    public static final int VOLTRON_DOWNLOAD_ANDROID = 37617675;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "THREED_PHOTOS_GLB_CREATION_ANDROID";
        }
        if (moduleInternalMarkerId == 5) {
            return "THREED_PHOTOS_GLB_CREATION";
        }
        if (moduleInternalMarkerId == 8) {
            return "THREED_PHOTOS_GLTF_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 33) {
            return "THREED_PHOTOS_RENDERER_CREATED";
        }
        if (moduleInternalMarkerId == 2084) {
            return "THREED_PHOTOS_FB4A_RENDERER_E2E";
        }
        if (moduleInternalMarkerId == 3179) {
            return "THREED_PHOTOS_SPARK_RMV_ATTACH_TO_FIRST_FRAME";
        }
        if (moduleInternalMarkerId == 7332) {
            return "THREED_PHOTOS_SPARK_RMV_COMPONENT_SPEC";
        }
        if (moduleInternalMarkerId == 11245) {
            return "THREED_PHOTOS_MODEL_DOWNLOAD";
        }
        if (moduleInternalMarkerId == 13894) {
            return "THREED_PHOTOS_PHOTO3D_CREATION_USER_FLOW";
        }
        if (moduleInternalMarkerId != 14366) {
            switch (moduleInternalMarkerId) {
                case 10:
                    return "THREED_PHOTOS_CNN_DEPTH_GENERATION";
                case 11:
                    return "THREED_PHOTOS_VOLTRON_DOWNLOAD_ANDROID";
                case 12:
                    return "THREED_PHOTOS_PARSE_DEPTH_DATA";
                default:
                    switch (moduleInternalMarkerId) {
                        case MotionEventCompat.AXIS_RZ /* 14 */:
                            return "THREED_PHOTOS_PROCESSOR_PROCESS";
                        case 15:
                            return "THREED_PHOTOS_PROCESSOR_INITIALIZE";
                        case 16:
                            return "THREED_PHOTOS_PROCESSOR_DEPTH_MAP_FILTER";
                        case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                            return "THREED_PHOTOS_PROCESSOR_INIT_DEEP_IMAGE";
                        case 18:
                            return "THREED_PHOTOS_PROCESSOR_FIX_DEPTH_CC";
                        case 19:
                            return "THREED_PHOTOS_PROCESSOR_BOUNDARY_INIT";
                        case 20:
                            return "THREED_PHOTOS_PROCESSOR_SHRINK_FOREGROUND";
                        case MotionEventCompat.AXIS_WHEEL /* 21 */:
                            return "THREED_PHOTOS_PROCESSOR_EXPAND_BACKGROUND";
                        case MotionEventCompat.AXIS_GAS /* 22 */:
                            return "THREED_PHOTOS_PROCESSOR_CLOSE_BACKGROUND_GAPS";
                        case MotionEventCompat.AXIS_BRAKE /* 23 */:
                            return "THREED_PHOTOS_PROCESSOR_EXPAND_OUTSIDE_IN_PLACE";
                        case 24:
                            return "THREED_PHOTOS_PROCESSOR_CREATE_ATLAS";
                        case 25:
                            return "THREED_PHOTOS_PROCESSOR_INPAINT_ATLAS";
                        case 26:
                            return "THREED_PHOTOS_PROCESSOR_PAD_ATLAS";
                        case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                            return "THREED_PHOTOS_PROCESSOR_CREATE_MESH";
                        case 28:
                            return "THREED_PHOTOS_PROCESSOR_ADD_FRAME";
                        case 29:
                            return "THREED_PHOTOS_CREATION_E2E";
                        case 30:
                            return "THREED_PHOTOS_PROCESSOR_DEPTH_REFINEMENT_WITH_MATTE";
                        case 31:
                            return "THREED_PHOTOS_RESIZE_FALLBACK_PHOTO";
                        default:
                            return "UNDEFINED_QPL_EVENT";
                    }
            }
        }
        return "THREED_PHOTOS_DEPTH_PHOTO_PROCESSOR";
    }
}
