package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Testinfra {
    public static final int JEST_E2E_LOCAL_MC_OVERRIDES_OCCURRED = 36121666;
    public static final int JEST_E2E_LOCAL_MC_OVERRIDES_OCCURRED_SESSIONBASED = 36113704;
    public static final int JEST_E2E_LOCAL_MC_OVERRIDES_OCCURRED_SESSIONLESS = 36123606;
    public static final short MODULE_ID = 551;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 3368) {
            return "TESTINFRA_JEST_E2E_LOCAL_MC_OVERRIDES_OCCURRED_SESSIONBASED";
        }
        if (moduleInternalMarkerId == 11330) {
            return "TESTINFRA_JEST_E2E_LOCAL_MC_OVERRIDES_OCCURRED";
        }
        if (moduleInternalMarkerId == 13270) {
            return "TESTINFRA_JEST_E2E_LOCAL_MC_OVERRIDES_OCCURRED_SESSIONLESS";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
