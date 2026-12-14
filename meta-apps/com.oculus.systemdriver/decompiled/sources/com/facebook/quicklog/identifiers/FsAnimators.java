package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FsAnimators {
    public static final int FS_KEYFRAME_ANIMATION = 14286849;
    public static final int FS_PARTICLE_ANIMATION = 14286850;
    public static final short MODULE_ID = 218;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FS_ANIMATORS_FS_KEYFRAME_ANIMATION";
        }
        if (moduleInternalMarkerId == 2) {
            return "FS_ANIMATORS_FS_PARTICLE_ANIMATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
