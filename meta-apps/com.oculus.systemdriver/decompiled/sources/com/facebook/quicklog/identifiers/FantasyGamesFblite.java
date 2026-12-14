package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FantasyGamesFblite {
    public static final int FG_FBLITE_BOOKMARK_TTRC = 1042357530;
    public static final int FG_FBLITE_GAMEHOME_TTRC = 1042353247;
    public static final short MODULE_ID = 15905;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3167) {
            return "FANTASY_GAMES_FBLITE_FG_FBLITE_GAMEHOME_TTRC";
        }
        if (moduleInternalMarkerId == 7450) {
            return "FANTASY_GAMES_FBLITE_FG_FBLITE_BOOKMARK_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
