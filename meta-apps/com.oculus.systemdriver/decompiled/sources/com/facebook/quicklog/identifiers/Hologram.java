package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Hologram {
    public static final int CONSUME_HOLOGRAM = 466631779;
    public static final int GENERATE_HOLOGRAM = 466619565;
    public static final short MODULE_ID = 7120;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3245) {
            return "HOLOGRAM_GENERATE_HOLOGRAM";
        }
        if (moduleInternalMarkerId == 15459) {
            return "HOLOGRAM_CONSUME_HOLOGRAM";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
