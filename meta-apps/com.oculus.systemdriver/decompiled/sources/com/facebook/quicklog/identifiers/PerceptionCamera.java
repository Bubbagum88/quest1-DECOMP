package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PerceptionCamera {
    public static final short MODULE_ID = 175;
    public static final int PARTICLE_EMITTER_PROCESS_FRAME = 11468802;
    public static final int PARTICLE_EMITTER_QUEUE_FRAME = 11468805;
    public static final int PARTICLE_EMITTER_UPDATE = 11468801;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "PERCEPTION_CAMERA_PARTICLE_EMITTER_UPDATE";
        }
        if (moduleInternalMarkerId == 2) {
            return "PERCEPTION_CAMERA_PARTICLE_EMITTER_PROCESS_FRAME";
        }
        if (moduleInternalMarkerId == 5) {
            return "PERCEPTION_CAMERA_PARTICLE_EMITTER_QUEUE_FRAME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
