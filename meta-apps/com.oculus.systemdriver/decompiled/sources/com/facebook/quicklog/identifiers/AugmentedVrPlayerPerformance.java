package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class AugmentedVrPlayerPerformance {
    public static final short MODULE_ID = 664;
    public static final int VR_APP_FRAME = 43515905;
    public static final int VR_AR_ENGINE_RENDERING = 43515907;
    public static final int VR_BACKGROUND_RENDERING = 43515906;
    public static final int VR_UI_RENDERING = 43515908;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "AUGMENTED_VR_PLAYER_PERFORMANCE_VR_APP_FRAME";
        }
        if (moduleInternalMarkerId == 2) {
            return "AUGMENTED_VR_PLAYER_PERFORMANCE_VR_BACKGROUND_RENDERING";
        }
        if (moduleInternalMarkerId == 3) {
            return "AUGMENTED_VR_PLAYER_PERFORMANCE_VR_AR_ENGINE_RENDERING";
        }
        if (moduleInternalMarkerId == 4) {
            return "AUGMENTED_VR_PLAYER_PERFORMANCE_VR_UI_RENDERING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
