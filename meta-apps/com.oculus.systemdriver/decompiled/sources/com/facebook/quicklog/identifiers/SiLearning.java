package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class SiLearning {
    public static final short MODULE_ID = 2907;
    public static final int UNITS_LIST_PAGING_TTRC_NT = 190515375;
    public static final int UNIT_DETAILS_PAGING_TTRC_NT = 190521758;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2223) {
            return "SI_LEARNING_UNITS_LIST_PAGING_TTRC_NT";
        }
        if (moduleInternalMarkerId == 8606) {
            return "SI_LEARNING_UNIT_DETAILS_PAGING_TTRC_NT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
