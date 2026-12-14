package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Loyalty {
    public static final short MODULE_ID = 622;
    public static final int REWARD_HOME_TTRC = 40763393;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "LOYALTY_REWARD_HOME_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
