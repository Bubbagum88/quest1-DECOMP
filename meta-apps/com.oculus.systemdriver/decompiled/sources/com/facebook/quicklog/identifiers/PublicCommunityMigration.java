package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class PublicCommunityMigration {
    public static final int MIGRATE_TO_PC = 359149373;
    public static final short MODULE_ID = 5480;
    public static final int NOTIFICATION_LANDING = 359143250;
    public static final int VALUE_PROP_PAGE = 359138377;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1097) {
            return "PUBLIC_COMMUNITY_MIGRATION_VALUE_PROP_PAGE";
        }
        if (moduleInternalMarkerId == 5970) {
            return "PUBLIC_COMMUNITY_MIGRATION_NOTIFICATION_LANDING";
        }
        if (moduleInternalMarkerId == 12093) {
            return "PUBLIC_COMMUNITY_MIGRATION_MIGRATE_TO_PC";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
