package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Arcapas {
    public static final short MODULE_ID = 15535;
    public static final int PERCEPTION_ANCHOR_CREATE = 1018105629;
    public static final int PERCEPTION_ANCHOR_DESTROY = 1018116761;
    public static final int PERCEPTION_ANCHOR_ERASE = 1018106344;
    public static final int PERCEPTION_ANCHOR_LOAD = 1018106048;
    public static final int PERCEPTION_ANCHOR_LOCATE = 1018105951;
    public static final int PERCEPTION_ANCHOR_QUERY = 1018113470;
    public static final int PERCEPTION_ANCHOR_RAYCAST = 1018111639;
    public static final int PERCEPTION_ANCHOR_SAVE = 1018116787;
    public static final int PERCEPTION_AUTO_PLANE_START = 1018106061;
    public static final int PERCEPTION_AUTO_PLANE_STOP = 1018107700;
    public static final int PERCEPTION_SCENE_CAPTURE = 1018108822;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3869:
                return "ARCAPAS_PERCEPTION_ANCHOR_CREATE";
            case 4191:
                return "ARCAPAS_PERCEPTION_ANCHOR_LOCATE";
            case 4288:
                return "ARCAPAS_PERCEPTION_ANCHOR_LOAD";
            case 4301:
                return "ARCAPAS_PERCEPTION_AUTO_PLANE_START";
            case 4584:
                return "ARCAPAS_PERCEPTION_ANCHOR_ERASE";
            case 5940:
                return "ARCAPAS_PERCEPTION_AUTO_PLANE_STOP";
            case 7062:
                return "ARCAPAS_PERCEPTION_SCENE_CAPTURE";
            case 9879:
                return "ARCAPAS_PERCEPTION_ANCHOR_RAYCAST";
            case 11710:
                return "ARCAPAS_PERCEPTION_ANCHOR_QUERY";
            case 15001:
                return "ARCAPAS_PERCEPTION_ANCHOR_DESTROY";
            case 15027:
                return "ARCAPAS_PERCEPTION_ANCHOR_SAVE";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
