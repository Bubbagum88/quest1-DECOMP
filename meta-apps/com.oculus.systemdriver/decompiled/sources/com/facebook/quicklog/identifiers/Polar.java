package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Polar {
    public static final int AUTHORING_ADD_TOOL = 358694836;
    public static final int AUTHORING_REMOVE_TOOL = 358690738;
    public static final int AUTHORING_RENDER = 358684377;
    public static final int AUTHORING_STARTUP = 358688553;
    public static final int COLD_START = 358683591;
    public static final short MODULE_ID = 5473;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5063) {
            return "POLAR_COLD_START";
        }
        if (moduleInternalMarkerId == 5849) {
            return "POLAR_AUTHORING_RENDER";
        }
        if (moduleInternalMarkerId == 10025) {
            return "POLAR_AUTHORING_STARTUP";
        }
        if (moduleInternalMarkerId == 12210) {
            return "POLAR_AUTHORING_REMOVE_TOOL";
        }
        if (moduleInternalMarkerId == 16308) {
            return "POLAR_AUTHORING_ADD_TOOL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
