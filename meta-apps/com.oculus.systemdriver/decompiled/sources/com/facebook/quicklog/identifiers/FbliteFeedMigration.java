package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteFeedMigration {
    public static final int ADD_STORIES_INTO_POOLS = 505941301;
    public static final int ADD_STORIES_TO_POOLS = 505952658;
    public static final int ADD_TO_UI_POOL = 505947379;
    public static final int FETCH_FEED = 505946414;
    public static final int FETCH_FEED_CANARY = 505948511;
    public static final int GET_NEXT_BEST_STORIES = 505943413;
    public static final int GET_NEXT_BEST_STORIES_FROM_POOLS = 505952085;
    public static final short MODULE_ID = 7720;
    public static final int NON_STARTUP_PREFETCH = 505943532;
    public static final int SAVE_TO_DB = 505948436;
    public static final int UPDATE_FEEDBACK = 505940479;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2559) {
            return "FBLITE_FEED_MIGRATION_UPDATE_FEEDBACK";
        }
        if (moduleInternalMarkerId == 3381) {
            return "FBLITE_FEED_MIGRATION_ADD_STORIES_INTO_POOLS";
        }
        if (moduleInternalMarkerId == 5493) {
            return "FBLITE_FEED_MIGRATION_GET_NEXT_BEST_STORIES";
        }
        if (moduleInternalMarkerId == 5612) {
            return "FBLITE_FEED_MIGRATION_NON_STARTUP_PREFETCH";
        }
        if (moduleInternalMarkerId == 8494) {
            return "FBLITE_FEED_MIGRATION_FETCH_FEED";
        }
        if (moduleInternalMarkerId == 9459) {
            return "FBLITE_FEED_MIGRATION_ADD_TO_UI_POOL";
        }
        if (moduleInternalMarkerId == 10516) {
            return "FBLITE_FEED_MIGRATION_SAVE_TO_DB";
        }
        if (moduleInternalMarkerId == 10591) {
            return "FBLITE_FEED_MIGRATION_FETCH_FEED_CANARY";
        }
        if (moduleInternalMarkerId == 14165) {
            return "FBLITE_FEED_MIGRATION_GET_NEXT_BEST_STORIES_FROM_POOLS";
        }
        if (moduleInternalMarkerId == 14738) {
            return "FBLITE_FEED_MIGRATION_ADD_STORIES_TO_POOLS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
