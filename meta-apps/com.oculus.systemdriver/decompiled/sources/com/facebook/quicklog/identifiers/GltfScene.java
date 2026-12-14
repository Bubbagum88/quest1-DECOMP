package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GltfScene {
    public static final int GLTF_PREFETCH = 39649283;
    public static final int GLTF_RENDER_ANDROID = 39649281;
    public static final short MODULE_ID = 605;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GLTF_SCENE_GLTF_RENDER_ANDROID";
        }
        if (moduleInternalMarkerId == 3) {
            return "GLTF_SCENE_GLTF_PREFETCH";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
