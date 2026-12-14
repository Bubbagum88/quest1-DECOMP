package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HelpCenter {
    public static final int FACEBOOK_TTRC = 821834179;
    public static final int HOME_REDESIGN = 821836711;
    public static final short MODULE_ID = 12540;
    public static final int NAVIGATION = 821833013;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 11573) {
            return "HELP_CENTER_NAVIGATION";
        }
        if (moduleInternalMarkerId == 12739) {
            return "HELP_CENTER_FACEBOOK_TTRC";
        }
        if (moduleInternalMarkerId == 15271) {
            return "HELP_CENTER_HOME_REDESIGN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
