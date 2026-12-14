package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class UnifiedPresenceInfra {
    public static final int IG_CONTEXTUAL_PRESENCE_REPORTING_PROTOTYPE = 656610102;
    public static final int IG_PRESENCE_REAL_TIME_UPDATE = 656616479;
    public static final int IG_PRESENCE_REPORTING = 656610533;
    public static final short MODULE_ID = 10019;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4918) {
            return "UNIFIED_PRESENCE_INFRA_IG_CONTEXTUAL_PRESENCE_REPORTING_PROTOTYPE";
        }
        if (moduleInternalMarkerId == 5349) {
            return "UNIFIED_PRESENCE_INFRA_IG_PRESENCE_REPORTING";
        }
        if (moduleInternalMarkerId == 11295) {
            return "UNIFIED_PRESENCE_INFRA_IG_PRESENCE_REAL_TIME_UPDATE";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
