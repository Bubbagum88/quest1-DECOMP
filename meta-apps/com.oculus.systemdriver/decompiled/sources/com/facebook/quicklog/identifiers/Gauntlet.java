package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Gauntlet {
    public static final int CLI_EXECUTION = 456595211;
    public static final int JEST_EXECUTION = 456594673;
    public static final short MODULE_ID = 6967;
    public static final int TEST_COMMAND = 456604663;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5361) {
            return "GAUNTLET_JEST_EXECUTION";
        }
        if (moduleInternalMarkerId == 5899) {
            return "GAUNTLET_CLI_EXECUTION";
        }
        if (moduleInternalMarkerId == 15351) {
            return "GAUNTLET_TEST_COMMAND";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
