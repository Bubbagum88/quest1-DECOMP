package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class HelpCommunity {
    public static final int HOME_SCREEN_TTI = 52101121;
    public static final short MODULE_ID = 795;
    public static final int QUESTION_TTI = 52101122;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "HELP_COMMUNITY_HOME_SCREEN_TTI";
        }
        if (moduleInternalMarkerId == 2) {
            return "HELP_COMMUNITY_QUESTION_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
