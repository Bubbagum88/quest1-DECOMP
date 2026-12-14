package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class BudgetingPortal {
    public static final short MODULE_ID = 6789;
    public static final int SHOW_CREATE_PLAN_MODAL = 444933249;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 9345) {
            return "BUDGETING_PORTAL_SHOW_CREATE_PLAN_MODAL";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
