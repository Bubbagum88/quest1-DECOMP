package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class IgProfessionalHome {
    public static final int IG_PROFESSIONAL_HOME_ALL_TOOLS_TTI = 962535289;
    public static final int IG_PROFESSIONAL_HOME_TTI = 962537714;
    public static final int IG_PRO_DASH_ENTRYPOINT_TTI = 962534132;
    public static final short MODULE_ID = 14687;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6900) {
            return "IG_PROFESSIONAL_HOME_IG_PRO_DASH_ENTRYPOINT_TTI";
        }
        if (moduleInternalMarkerId == 8057) {
            return "IG_PROFESSIONAL_HOME_IG_PROFESSIONAL_HOME_ALL_TOOLS_TTI";
        }
        if (moduleInternalMarkerId == 10482) {
            return "IG_PROFESSIONAL_HOME_IG_PROFESSIONAL_HOME_TTI";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
