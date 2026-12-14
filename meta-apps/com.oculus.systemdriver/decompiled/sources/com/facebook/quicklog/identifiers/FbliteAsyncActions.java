package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbliteAsyncActions {
    public static final int ASYNC_SUBMIT = 37748737;
    public static final int IG_CARBON_ASYNC_ACTION = 37748738;
    public static final short MODULE_ID = 576;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "FBLITE_ASYNC_ACTIONS_ASYNC_SUBMIT";
        }
        if (moduleInternalMarkerId == 2) {
            return "FBLITE_ASYNC_ACTIONS_IG_CARBON_ASYNC_ACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
