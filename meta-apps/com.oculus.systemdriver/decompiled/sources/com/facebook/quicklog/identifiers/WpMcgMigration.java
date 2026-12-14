package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WpMcgMigration {
    public static final int LOAD_MCG_MIGRATION_OVERVIEW_CARD = 359022277;
    public static final int MCG_LEARN_MORE = 359018462;
    public static final int MCG_LEARN_MORE_MOBILE = 359007932;
    public static final int MCG_LEARN_MORE_WILL_BE_ABLE_TO_MIGRATE = 359020459;
    public static final int MCG_UPGRADE_INSTANCE = 359015990;
    public static final short MODULE_ID = 5478;
    public static final int REVIEW_GUEST_SETTINGS = 359019032;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1724) {
            return "WP_MCG_MIGRATION_MCG_LEARN_MORE_MOBILE";
        }
        if (moduleInternalMarkerId == 9782) {
            return "WP_MCG_MIGRATION_MCG_UPGRADE_INSTANCE";
        }
        if (moduleInternalMarkerId == 12254) {
            return "WP_MCG_MIGRATION_MCG_LEARN_MORE";
        }
        if (moduleInternalMarkerId == 12824) {
            return "WP_MCG_MIGRATION_REVIEW_GUEST_SETTINGS";
        }
        if (moduleInternalMarkerId == 14251) {
            return "WP_MCG_MIGRATION_MCG_LEARN_MORE_WILL_BE_ABLE_TO_MIGRATE";
        }
        if (moduleInternalMarkerId == 16069) {
            return "WP_MCG_MIGRATION_LOAD_MCG_MIGRATION_OVERVIEW_CARD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
