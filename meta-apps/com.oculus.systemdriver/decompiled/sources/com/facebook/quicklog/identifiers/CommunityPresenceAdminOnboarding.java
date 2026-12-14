package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class CommunityPresenceAdminOnboarding {
    public static final short MODULE_ID = 12207;
    public static final int ONBOARDING_CARD_DISMISS = 800006858;
    public static final int ONBOARDING_CARD_DISMISS_CANCEL = 800001505;
    public static final int ONBOARDING_CARD_DISMISS_CONFIRM = 800000560;
    public static final int ONBOARDING_CARD_OPEN_ACTION = 800011900;
    public static final int ONBOARDING_CARD_START = 800007708;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 2608) {
            return "COMMUNITY_PRESENCE_ADMIN_ONBOARDING_ONBOARDING_CARD_DISMISS_CONFIRM";
        }
        if (moduleInternalMarkerId == 3553) {
            return "COMMUNITY_PRESENCE_ADMIN_ONBOARDING_ONBOARDING_CARD_DISMISS_CANCEL";
        }
        if (moduleInternalMarkerId == 8906) {
            return "COMMUNITY_PRESENCE_ADMIN_ONBOARDING_ONBOARDING_CARD_DISMISS";
        }
        if (moduleInternalMarkerId == 9756) {
            return "COMMUNITY_PRESENCE_ADMIN_ONBOARDING_ONBOARDING_CARD_START";
        }
        if (moduleInternalMarkerId == 13948) {
            return "COMMUNITY_PRESENCE_ADMIN_ONBOARDING_ONBOARDING_CARD_OPEN_ACTION";
        }
        return "UNDEFINED_QPL_EVENT";
    }
}
