package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class InstantGamesArcade {
    public static final int INITIAL_QUERY_FETCH = 50462721;
    public static final short MODULE_ID = 770;
    public static final int TTRC = 50462722;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "INSTANT_GAMES_ARCADE_INITIAL_QUERY_FETCH";
        }
        if (moduleInternalMarkerId == 2) {
            return "INSTANT_GAMES_ARCADE_TTRC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
