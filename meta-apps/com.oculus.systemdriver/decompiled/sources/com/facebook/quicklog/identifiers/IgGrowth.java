package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgGrowth {
    public static final int ACTIVITY_FEED_LOAD = 16908289;
    public static final int CONTACT_IMPORT_PAGE_LOAD = 16908291;
    public static final int GCM_HIGH_PRIORITY_PROCESS = 16908290;
    public static final int IG_REG_FETCH_BLOKS = 16920643;
    public static final int IG_REG_NAME_FETCH_BLOKS = 16919955;
    public static final short MODULE_ID = 258;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "IG_GROWTH_ACTIVITY_FEED_LOAD";
        }
        if (moduleInternalMarkerId == 2) {
            return "IG_GROWTH_GCM_HIGH_PRIORITY_PROCESS";
        }
        if (moduleInternalMarkerId == 3) {
            return "IG_GROWTH_CONTACT_IMPORT_PAGE_LOAD";
        }
        if (moduleInternalMarkerId == 11667) {
            return "IG_GROWTH_IG_REG_NAME_FETCH_BLOKS";
        }
        if (moduleInternalMarkerId == 12355) {
            return "IG_GROWTH_IG_REG_FETCH_BLOKS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
