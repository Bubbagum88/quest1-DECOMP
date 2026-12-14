package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Keyframes {
    public static final int DECODE = 15007747;
    public static final short MODULE_ID = 229;
    public static final int PLAY_DURATION = 15007746;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2) {
            return "Play Duration";
        }
        if (moduleInternalMarkerId == 3) {
            return "KEYFRAMES_DECODE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
