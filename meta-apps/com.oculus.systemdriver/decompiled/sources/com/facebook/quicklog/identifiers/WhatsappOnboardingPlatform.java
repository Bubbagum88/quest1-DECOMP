package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WhatsappOnboardingPlatform {
    public static final short MODULE_ID = 12302;
    public static final int WHATSAPP_EMBEDDED_SIGNUP = 806230596;
    public static final int WHATSAPP_ONBOARDING_PLATFORM_LOG_EVENT = 806238920;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 6724) {
            return "WHATSAPP_ONBOARDING_PLATFORM_WHATSAPP_EMBEDDED_SIGNUP";
        }
        if (moduleInternalMarkerId == 15048) {
            return "WHATSAPP_ONBOARDING_PLATFORM_WHATSAPP_ONBOARDING_PLATFORM_LOG_EVENT";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
