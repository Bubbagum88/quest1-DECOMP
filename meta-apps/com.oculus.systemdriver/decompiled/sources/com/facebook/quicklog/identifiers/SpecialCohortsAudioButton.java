package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SpecialCohortsAudioButton {
    public static final int BUTTON_ANIM = 382140417;
    public static final int BUTTON_RENDER = 382144536;
    public static final int LOAD_KEYFRAME = 382151174;
    public static final short MODULE_ID = 5831;
    public static final int TITLE_ANIM = 382140418;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "SPECIAL_COHORTS_AUDIO_BUTTON_BUTTON_ANIM";
        }
        if (moduleInternalMarkerId == 2) {
            return "SPECIAL_COHORTS_AUDIO_BUTTON_TITLE_ANIM";
        }
        if (moduleInternalMarkerId == 4120) {
            return "SPECIAL_COHORTS_AUDIO_BUTTON_BUTTON_RENDER";
        }
        if (moduleInternalMarkerId == 10758) {
            return "SPECIAL_COHORTS_AUDIO_BUTTON_LOAD_KEYFRAME";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
