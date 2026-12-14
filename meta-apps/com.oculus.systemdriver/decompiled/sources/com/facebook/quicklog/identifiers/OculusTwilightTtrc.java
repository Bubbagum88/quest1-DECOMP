package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusTwilightTtrc {
    public static final int HOME_TTRC = 223938429;
    public static final short MODULE_ID = 3417;
    public static final int PDP_TTRC = 223938920;
    public static final int TWILIGHT_TTRC = 223941003;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1917) {
            return "OCULUS_TWILIGHT_TTRC_HOME_TTRC";
        }
        if (moduleInternalMarkerId == 2408) {
            return "OCULUS_TWILIGHT_TTRC_PDP_TTRC";
        }
        if (moduleInternalMarkerId == 4491) {
            return "OCULUS_TWILIGHT_TTRC_TWILIGHT_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
