package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Gameshows {
    public static final short MODULE_ID = 496;
    public static final int QUESTION_SHOW_ANDROID = 32505857;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GAMESHOWS_QUESTION_SHOW_ANDROID";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
