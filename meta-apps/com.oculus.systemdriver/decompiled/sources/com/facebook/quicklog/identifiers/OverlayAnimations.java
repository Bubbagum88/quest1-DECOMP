package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OverlayAnimations {
    public static final int ANIMATION_FINISH = 16711682;
    public static final int ANIMATION_START = 16711681;
    public static final int ANIMATION_TRIGGERED = 16711683;
    public static final short MODULE_ID = 255;
    public static final int PLAY_ANIMATION = 16711684;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "OVERLAY_ANIMATIONS_ANIMATION_START";
        }
        if (moduleInternalMarkerId == 2) {
            return "OVERLAY_ANIMATIONS_ANIMATION_FINISH";
        }
        if (moduleInternalMarkerId == 3) {
            return "OVERLAY_ANIMATIONS_ANIMATION_TRIGGERED";
        }
        if (moduleInternalMarkerId == 4) {
            return "OVERLAY_ANIMATIONS_PLAY_ANIMATION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
