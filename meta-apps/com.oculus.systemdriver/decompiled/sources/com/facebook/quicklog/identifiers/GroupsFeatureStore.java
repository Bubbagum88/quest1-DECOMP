package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class GroupsFeatureStore {
    public static final int GROUPS_FEATURE_STORE_FUNNEL = 66259720;
    public static final short MODULE_ID = 1011;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2824) {
            return "GROUPS_FEATURE_STORE_GROUPS_FEATURE_STORE_FUNNEL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
