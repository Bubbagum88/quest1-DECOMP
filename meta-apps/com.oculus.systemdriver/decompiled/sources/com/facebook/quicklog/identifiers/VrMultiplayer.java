package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VrMultiplayer {
    public static final short MODULE_ID = 6446;
    public static final int VR_TRAVEL = 422451884;
    public static final int VR_TRAVEL_EXPIRED_LAUNCH_REQUEST = 422456043;
    public static final int VR_TRAVEL_LAUNCH_TEMP = 422447867;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2811) {
            return "VR_MULTIPLAYER_VR_TRAVEL_LAUNCH_TEMP";
        }
        if (moduleInternalMarkerId == 6828) {
            return "VR_MULTIPLAYER_VR_TRAVEL";
        }
        if (moduleInternalMarkerId == 10987) {
            return "VR_MULTIPLAYER_VR_TRAVEL_EXPIRED_LAUNCH_REQUEST";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
