package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MarketplacePdpRelatedAdLoadTime {
    public static final int MARKETPLACE_PDP_RELATED_AD_LOADED = 54067201;
    public static final short MODULE_ID = 825;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "MARKETPLACE_PDP_RELATED_AD_LOAD_TIME_MARKETPLACE_PDP_RELATED_AD_LOADED";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
