package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BloksShell {
    public static final int EXAMPLES_INTERACT = 675157093;
    public static final int EXAMPLE_SEARCH_USER_FLOW = 675152958;
    public static final short MODULE_ID = 10302;
    public static final int PLAYGROUD = 675155270;
    public static final int PLAYGROUND_INTERACT = 675164589;
    public static final int SEARCH = 675161302;
    public static final int SEND_SAMPLE = 675159005;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1086) {
            return "BLOKS_SHELL_EXAMPLE_SEARCH_USER_FLOW";
        }
        if (moduleInternalMarkerId == 3398) {
            return "BLOKS_SHELL_PLAYGROUD";
        }
        if (moduleInternalMarkerId == 5221) {
            return "BLOKS_SHELL_EXAMPLES_INTERACT";
        }
        if (moduleInternalMarkerId == 7133) {
            return "BLOKS_SHELL_SEND_SAMPLE";
        }
        if (moduleInternalMarkerId == 9430) {
            return "BLOKS_SHELL_SEARCH";
        }
        if (moduleInternalMarkerId == 12717) {
            return "BLOKS_SHELL_PLAYGROUND_INTERACT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
