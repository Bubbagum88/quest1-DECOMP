package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Fnf {
    public static final int FB4A_VIDEO_AUTOPLAY_RUNNABLE = 19464213;
    public static final int FB4A_VIDEO_PLAYER_EVENT_DISPATCH = 19464212;
    public static final short MODULE_ID = 297;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 20) {
            return "FNF_FB4A_VIDEO_PLAYER_EVENT_DISPATCH";
        }
        if (moduleInternalMarkerId == 21) {
            return "FNF_FB4A_VIDEO_AUTOPLAY_RUNNABLE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
