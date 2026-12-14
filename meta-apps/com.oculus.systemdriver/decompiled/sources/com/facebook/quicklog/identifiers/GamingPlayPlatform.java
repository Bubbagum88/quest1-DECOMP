package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GamingPlayPlatform {
    public static final int GAMES_QUICKSILVER_ARCADE_FUNNEL = 273491472;
    public static final int GAMES_QUICKSILVER_FUNNEL = 273481729;
    public static final short MODULE_ID = 4173;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "GAMING_PLAY_PLATFORM_GAMES_QUICKSILVER_FUNNEL";
        }
        if (moduleInternalMarkerId == 9744) {
            return "GAMING_PLAY_PLATFORM_GAMES_QUICKSILVER_ARCADE_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
