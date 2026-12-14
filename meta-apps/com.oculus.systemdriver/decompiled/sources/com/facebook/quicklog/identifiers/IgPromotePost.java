package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgPromotePost {
    public static final int IG_PROMOTE_PREVALIDATION_CHECKS = 409680535;
    public static final short MODULE_ID = 6251;
    public static final int PRO2PRO_FULCRUM_LOADING = 409679485;
    public static final int UPDATE_PROMOTE_AD_ACCOUNT_LINK_PREFERENCE = 409680543;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 13949) {
            return "IG_PROMOTE_POST_PRO2PRO_FULCRUM_LOADING";
        }
        if (moduleInternalMarkerId == 14999) {
            return "IG_PROMOTE_POST_IG_PROMOTE_PREVALIDATION_CHECKS";
        }
        if (moduleInternalMarkerId == 15007) {
            return "IG_PROMOTE_POST_UPDATE_PROMOTE_AD_ACCOUNT_LINK_PREFERENCE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
