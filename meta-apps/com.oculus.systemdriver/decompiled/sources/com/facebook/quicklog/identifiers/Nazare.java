package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Nazare {
    public static final int APP_LAUNCH = 660940434;
    public static final int EXAMPLE_SURVEY = 660945931;
    public static final short MODULE_ID = 10085;
    public static final int SIGGRAPH_SURVEY = 660935447;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4887) {
            return "NAZARE_SIGGRAPH_SURVEY";
        }
        if (moduleInternalMarkerId == 9874) {
            return "NAZARE_APP_LAUNCH";
        }
        if (moduleInternalMarkerId == 15371) {
            return "NAZARE_EXAMPLE_SURVEY";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
