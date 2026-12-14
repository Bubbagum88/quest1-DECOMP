package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class ArHub {
    public static final int AR_BONUSES_ONBOARDING = 445984474;
    public static final int AR_HUB_EFFECT_LIKES_POPOVER_LOG_IN = 445984722;
    public static final int HUB_EFFECT_GALLERY = 445976645;
    public static final int HUB_WELCOME_CHECKLIST = 445982169;
    public static final short MODULE_ID = 6805;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 4165) {
            return "AR_HUB_HUB_EFFECT_GALLERY";
        }
        if (moduleInternalMarkerId == 9689) {
            return "AR_HUB_HUB_WELCOME_CHECKLIST";
        }
        if (moduleInternalMarkerId == 11994) {
            return "AR_HUB_AR_BONUSES_ONBOARDING";
        }
        if (moduleInternalMarkerId == 12242) {
            return "AR_HUB_AR_HUB_EFFECT_LIKES_POPOVER_LOG_IN";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
