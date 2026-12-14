package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstantGames {
    public static final int CONTEXT_CHOOSE_DIALOG = 57545713;
    public static final int CUSTOM_INVITE_DIALOG = 57553537;
    public static final int CUSTOM_SHARE_DIALOG = 57544077;
    public static final int CUSTOM_SHARE_GENERIC_DIALOG = 57545283;
    public static final int INSTANT_GAME_LOAD = 57540609;
    public static final short MODULE_ID = 878;
    public static final int TOURNAMENT_SHARE_DIALOG = 57542984;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTANT_GAMES_INSTANT_GAME_LOAD";
        }
        if (moduleInternalMarkerId == 2376) {
            return "INSTANT_GAMES_TOURNAMENT_SHARE_DIALOG";
        }
        if (moduleInternalMarkerId == 3469) {
            return "INSTANT_GAMES_CUSTOM_SHARE_DIALOG";
        }
        if (moduleInternalMarkerId == 4675) {
            return "INSTANT_GAMES_CUSTOM_SHARE_GENERIC_DIALOG";
        }
        if (moduleInternalMarkerId == 5105) {
            return "INSTANT_GAMES_CONTEXT_CHOOSE_DIALOG";
        }
        if (moduleInternalMarkerId == 12929) {
            return "INSTANT_GAMES_CUSTOM_INVITE_DIALOG";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
