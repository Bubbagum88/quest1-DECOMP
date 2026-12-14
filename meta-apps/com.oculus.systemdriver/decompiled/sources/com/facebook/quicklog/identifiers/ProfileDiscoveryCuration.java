package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProfileDiscoveryCuration {
    public static final int DISCOVERY_HOME_INITIAL_LOAD = 11730949;
    public static final int DISCOVERY_HOME_TAIL_LOAD = 11730951;
    public static final int DISCOVERY_INTENT_SIGNALS_INITIAL_LOAD = 11730958;
    public static final int DISCOVERY_PROFILE_PREVIEW_INITIAL_LOAD = 11730957;
    public static final int DISCOVERY_SCOPED_VIEW_INITIAL_LOAD = 11730950;
    public static final int DISCOVERY_SCOPED_VIEW_TAIL_LOAD = 11730952;
    public static final short MODULE_ID = 179;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 5) {
            return "PROFILE_DISCOVERY_CURATION_DISCOVERY_HOME_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 6) {
            return "PROFILE_DISCOVERY_CURATION_DISCOVERY_SCOPED_VIEW_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 7) {
            return "PROFILE_DISCOVERY_CURATION_DISCOVERY_HOME_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 8) {
            return "PROFILE_DISCOVERY_CURATION_DISCOVERY_SCOPED_VIEW_TAIL_LOAD";
        }
        if (moduleInternalMarkerId == 13) {
            return "PROFILE_DISCOVERY_CURATION_DISCOVERY_PROFILE_PREVIEW_INITIAL_LOAD";
        }
        if (moduleInternalMarkerId == 14) {
            return "PROFILE_DISCOVERY_CURATION_DISCOVERY_INTENT_SIGNALS_INITIAL_LOAD";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
