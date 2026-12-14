package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MwaAndroid_SelfcareInspire {
    public static final int BROWSE_SERIES__DATA_FETCHING = 265103585;
    public static final short MODULE_ID = 4045;
    public static final int OVERVIEW_FRAGMENT__DATA_FETCHING = 265094573;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1453) {
            return "MWA_ANDROID__SELFCARE_INSPIRE_OVERVIEW_FRAGMENT__DATA_FETCHING";
        }
        if (moduleInternalMarkerId == 10465) {
            return "MWA_ANDROID__SELFCARE_INSPIRE_BROWSE_SERIES__DATA_FETCHING";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
