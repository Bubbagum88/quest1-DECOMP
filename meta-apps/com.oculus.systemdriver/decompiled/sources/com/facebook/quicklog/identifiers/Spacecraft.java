package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Spacecraft {
    public static final int APP_RENDER = 414254253;
    public static final int APP_START = 414265913;
    public static final int INPUT = 414268653;
    public static final int MODEL_LOAD = 414255771;
    public static final short MODULE_ID = 6321;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1197) {
            return "SPACECRAFT_APP_RENDER";
        }
        if (moduleInternalMarkerId == 2715) {
            return "SPACECRAFT_MODEL_LOAD";
        }
        if (moduleInternalMarkerId == 12857) {
            return "SPACECRAFT_APP_START";
        }
        if (moduleInternalMarkerId == 15597) {
            return "SPACECRAFT_INPUT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
