package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class NativeTemplatesScreens {
    public static final int APPROVALS_ON_WORKPLACE_TTRC = 47251465;
    public static final int FB_ROOM_BOOKMARK_TTRC = 47255976;
    public static final int FUNDRAISER_DONATION = 47265563;
    public static final int FUNDRAISER_ECP_DONATION_CONTINUE_TTRC = 47257393;
    public static final int FUNDRAISER_HUB_TTRC = 47255760;
    public static final int GROUPS_TAB_INTEREST_LANDING_TTRC = 47262039;
    public static final int ITEM_DETAILS_SCREEN_TTRC = 47267593;
    public static final int MENTORSHIP_HUB_HOME_TTRC = 47251466;
    public static final int MENTORSHIP_SEARCH_ANDROID_AND_IOS_HUB = 47251467;
    public static final short MODULE_ID = 721;
    public static final int NDX_MONITOR = 47264382;
    public static final int NT_COVAX_FINDER_SCREEN = 47266329;
    public static final int NT_GAMING_SCREEN = 47251463;
    public static final int NT_GROUPS_MEMBERSHIP_QUESTIONNAIRE_TTRC = 47251462;
    public static final int NT_LIVE_SHOPPING_SCREEN = 47251470;
    public static final int NT_PENDING_PAGE_INVITE_SCREEN_TTRC = 47251460;
    public static final int NT_SCREEN_BIRTHDAY_CENTER_TTRC = 47251457;
    public static final int NT_SCREEN_CORONAVIRUS_HUB_TTRC = 47251468;
    public static final int NT_SCREEN_CSIC_TTRC = 47255994;
    public static final int NT_SCREEN_EXAMPLE_CUSTOM_TTRC = 47251469;
    public static final int NT_SCREEN_MENU_TTRC = 47265862;
    public static final int NT_SCREEN_NBA_HUB_TTRC = 47266865;
    public static final int NT_SCREEN_OFFERS_TTRC = 47263732;
    public static final int NT_SCREEN_TTRC = 47251464;
    public static final int NT_SCREEN_VIC_TTRC = 47256934;
    public static final int NT_WHATSAPP_AFTER_PARTY_TTRC = 47267174;
    public static final int PORTAL_HUB_SCREEN_TTRC = 47255388;
    public static final int RACIAL_JUSTICE_HUB_TTRC = 47268603;
    public static final int VIDEO_HOME_NOTIF_HUB_UPDATES_SURFACE_TTRC = 47280171;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 1) {
            return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_BIRTHDAY_CENTER_TTRC";
        }
        if (moduleInternalMarkerId != 4) {
            switch (moduleInternalMarkerId) {
                case 4:
                    return "NATIVE_TEMPLATES_SCREENS_NT_PENDING_PAGE_INVITE_SCREEN_TTRC";
                case 3932:
                    return "NATIVE_TEMPLATES_SCREENS_PORTAL_HUB_SCREEN_TTRC";
                case 4304:
                    return "NATIVE_TEMPLATES_SCREENS_FUNDRAISER_HUB_TTRC";
                case 4520:
                    return "NATIVE_TEMPLATES_SCREENS_FB_ROOM_BOOKMARK_TTRC";
                case 4538:
                    return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_CSIC_TTRC";
                case 5478:
                    return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_VIC_TTRC";
                case 5937:
                    return "NATIVE_TEMPLATES_SCREENS_FUNDRAISER_ECP_DONATION_CONTINUE_TTRC";
                case 10583:
                    return "NATIVE_TEMPLATES_SCREENS_GROUPS_TAB_INTEREST_LANDING_TTRC";
                case 12276:
                    return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_OFFERS_TTRC";
                case 12926:
                    return "NATIVE_TEMPLATES_SCREENS_NDX_MONITOR";
                case 14107:
                    return "NATIVE_TEMPLATES_SCREENS_FUNDRAISER_DONATION";
                case 14406:
                    return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_MENU_TTRC";
                case 14873:
                    return "NATIVE_TEMPLATES_SCREENS_NT_COVAX_FINDER_SCREEN";
                case 15409:
                    return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_NBA_HUB_TTRC";
                case 15718:
                    return "NATIVE_TEMPLATES_SCREENS_NT_WHATSAPP_AFTER_PARTY_TTRC";
                case 16137:
                    return "NATIVE_TEMPLATES_SCREENS_ITEM_DETAILS_SCREEN_TTRC";
                case 17147:
                    return "NATIVE_TEMPLATES_SCREENS_RACIAL_JUSTICE_HUB_TTRC";
                case 28715:
                    return "NATIVE_TEMPLATES_SCREENS_VIDEO_HOME_NOTIF_HUB_UPDATES_SURFACE_TTRC";
                default:
                    switch (moduleInternalMarkerId) {
                        case 6:
                            return "NATIVE_TEMPLATES_SCREENS_NT_GROUPS_MEMBERSHIP_QUESTIONNAIRE_TTRC";
                        case 7:
                            return "NATIVE_TEMPLATES_SCREENS_NT_GAMING_SCREEN";
                        case 8:
                            return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_TTRC";
                        case 9:
                            return "NATIVE_TEMPLATES_SCREENS_APPROVALS_ON_WORKPLACE_TTRC";
                        case 10:
                            return "NATIVE_TEMPLATES_SCREENS_MENTORSHIP_HUB_HOME_TTRC";
                        case 11:
                            return "NATIVE_TEMPLATES_SCREENS_MENTORSHIP_SEARCH_ANDROID_AND_IOS_HUB";
                        case 12:
                            return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_CORONAVIRUS_HUB_TTRC";
                        case MotionEventCompat.AXIS_RY /* 13 */:
                            return "NATIVE_TEMPLATES_SCREENS_NT_SCREEN_EXAMPLE_CUSTOM_TTRC";
                        case MotionEventCompat.AXIS_RZ /* 14 */:
                            return "NATIVE_TEMPLATES_SCREENS_NT_LIVE_SHOPPING_SCREEN";
                        default:
                            return "UNDEFINED_QPL_EVENT";
                    }
            }
        }
        return "NATIVE_TEMPLATES_SCREENS_NT_PENDING_PAGE_INVITE_SCREEN_TTRC";
    }
}
