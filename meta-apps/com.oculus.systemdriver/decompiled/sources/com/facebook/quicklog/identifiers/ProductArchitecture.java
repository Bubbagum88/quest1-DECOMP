package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ProductArchitecture {
    public static final int CP_EDIT_GROUPS_FLOW = 850333471;
    public static final int CP_GROUP_VISITS = 850336014;
    public static final int CP_RETURN_HOME_FLOW = 850333826;
    public static final short MODULE_ID = 12975;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3871) {
            return "PRODUCT_ARCHITECTURE_CP_EDIT_GROUPS_FLOW";
        }
        if (moduleInternalMarkerId == 4226) {
            return "PRODUCT_ARCHITECTURE_CP_RETURN_HOME_FLOW";
        }
        if (moduleInternalMarkerId == 6414) {
            return "PRODUCT_ARCHITECTURE_CP_GROUP_VISITS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
