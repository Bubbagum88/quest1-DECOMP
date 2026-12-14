package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class VrDeviceCasting {
    public static final int CASTING_CONNECTION_END_TO_END = 1071580470;
    public static final int CASTING_SIGNALING_ONLY = 1071582939;
    public static final short MODULE_ID = 16351;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1334) {
            return "VR_DEVICE_CASTING_CASTING_CONNECTION_END_TO_END";
        }
        if (moduleInternalMarkerId == 3803) {
            return "VR_DEVICE_CASTING_CASTING_SIGNALING_ONLY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
