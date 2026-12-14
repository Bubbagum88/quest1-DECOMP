package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.secure.uriparser.RFC3986Utils;
import com.facebook.soloader.Elf32_Ehdr;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class Events {
    public static final int DELETE_EVENT = 393283;
    public static final int EVENTS_ANDROID_COMPOSER_CREATION_TEST = 406001;
    public static final int EVENTS_BOOKMARK_TAIL_LOAD_ANDROID = 404703;
    public static final int EVENTS_BOOKMARK_TTRC = 416215;
    public static final int EVENTS_CAMPAIGN_LANDING_TTI_ANDROID = 393255;
    public static final int EVENTS_COMPOSER_LAUNCH_TTI_MARKER = 393233;
    public static final int EVENTS_DASHBOARD_FEED_TTRC_ANDROID = 393267;
    public static final int EVENTS_DASHBOARD_LOAD_FIRST_PAGE_OF_FEED_UNITS = 393253;
    public static final int EVENTS_DASHBOARD_LOAD_TTRC = 393262;
    public static final int EVENTS_DASHBOARD_TTI_MARKER = 393234;
    public static final int EVENT_CREATE_TTI = 393232;
    public static final int EVENT_CREATION_FLOW_ANDROID = 396856;
    public static final int EVENT_CREATION_MULTISTEP_FLOW_FB4A = 402504;
    public static final int EVENT_CREATION_MULTISTEP_FLOW_MUTATION_PERFORMANCE_FB4A = 398632;
    public static final int EVENT_CREATION_NT_FBLITE = 396152;
    public static final int EVENT_EDIT_FLOW = 395430;
    public static final int EVENT_GROUP_SHARE = 407005;
    public static final int EVENT_GUESTLIST_TTRC = 393282;
    public static final int EVENT_PERMALINK_TTI_MARKER = 393237;
    public static final int EVENT_PERMALINK_TTRC = 393261;
    public static final int EVENT_RSVP_VISIBILITY = 394433;
    public static final int EVENT_TICKET_CHECKOUT_TTRC = 393274;
    public static final int EVENT_TICKET_PURCHASE_TTRC = 393275;
    public static final int EVENT_TICKET_RESERVATION_TTRC = 393273;
    public static final int EVENT_TICKET_SEATMAP_TTRC = 393277;
    public static final int EVENT_TICKET_SELECTION_TTRC = 393272;
    public static final int LOCAL_APPMARK_EARLY_MAP_TTRC = 393280;
    public static final int LOCAL_APPMARK_ENTITY_PREVIEW_TTRC = 393278;
    public static final int LOCAL_APPMARK_FEED_TTRC = 393268;
    public static final int LOCAL_APPMARK_GUIDE_TTRC = 393270;
    public static final int LOCAL_APPMARK_MAP_TTRC = 393269;
    public static final int LOCAL_APPMARK_SERACH_TTRC = 393271;
    public static final int LOCAL_APPMARK_TYPEAHEAD_TTRC = 393279;
    public static final short MODULE_ID = 6;
    public static final int NOTIFICATION_SETTINGS_ANDROID_TTRC = 393266;
    public static final int RSVP_GOING = 399645;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 45) {
            return "EVENTS_EVENT_PERMALINK_TTRC";
        }
        if (moduleInternalMarkerId == 46) {
            return "EVENTS_EVENTS_DASHBOARD_LOAD_TTRC";
        }
        if (moduleInternalMarkerId == 66) {
            return "EVENTS_EVENT_GUESTLIST_TTRC";
        }
        if (moduleInternalMarkerId != 67) {
            switch (moduleInternalMarkerId) {
                case 16:
                    return "EVENTS_EVENT_CREATE_TTI";
                case MotionEventCompat.AXIS_LTRIGGER /* 17 */:
                    return "EVENTS_EVENTS_COMPOSER_LAUNCH_TTI_MARKER";
                case 18:
                    return "EVENTS_EVENTS_DASHBOARD_TTI_MARKER";
                default:
                    switch (moduleInternalMarkerId) {
                        case MotionEventCompat.AXIS_WHEEL /* 21 */:
                            return "EVENTS_EVENT_PERMALINK_TTI_MARKER";
                        case 37:
                            return "EVENTS_EVENTS_DASHBOARD_LOAD_FIRST_PAGE_OF_FEED_UNITS";
                        case 39:
                            return "EVENTS_CAMPAIGN_LANDING_TTI_ANDROID_MARKER";
                        case 1217:
                            return "EVENTS_EVENT_RSVP_VISIBILITY";
                        case 2214:
                            return "EVENTS_EVENT_EDIT_FLOW";
                        case 2936:
                            return "EVENTS_EVENT_CREATION_NT_FBLITE";
                        case 3640:
                            return "EVENTS_EVENT_CREATION_FLOW_ANDROID";
                        case 5416:
                            return "EVENTS_EVENT_CREATION_MULTISTEP_FLOW_MUTATION_PERFORMANCE_FB4A";
                        case 6429:
                            return "EVENTS_RSVP_GOING";
                        case 9288:
                            return "EVENTS_EVENT_CREATION_MULTISTEP_FLOW_FB4A";
                        case 11487:
                            return "EVENTS_EVENTS_BOOKMARK_TAIL_LOAD_ANDROID";
                        case 12785:
                            return "EVENTS_EVENTS_ANDROID_COMPOSER_CREATION_TEST";
                        case 13789:
                            return "EVENTS_EVENT_GROUP_SHARE";
                        case 22999:
                            return "EVENTS_EVENTS_BOOKMARK_TTRC";
                        default:
                            switch (moduleInternalMarkerId) {
                                case Elf32_Ehdr.e_shstrndx /* 50 */:
                                    return "Android Events Notification Settings TTRC";
                                case 51:
                                    return "EVENTS_EVENTS_DASHBOARD_FEED_TTRC_ANDROID";
                                case Elf64_Ehdr.e_ehsize /* 52 */:
                                    return "EVENTS_LOCAL_APPMARK_FEED_TTRC";
                                case 53:
                                    return "EVENTS_LOCAL_APPMARK_MAP_TTRC";
                                case Elf64_Ehdr.e_phentsize /* 54 */:
                                    return "EVENTS_LOCAL_APPMARK_GUIDE_TTRC";
                                case 55:
                                    return "EVENTS_LOCAL_APPMARK_SERACH_TTRC";
                                case 56:
                                    return "EVENTS_EVENT_TICKET_SELECTION_TTRC";
                                case RFC3986Utils.ASCII_DIGIT_NINE /* 57 */:
                                    return "EVENTS_EVENT_TICKET_RESERVATION_TTRC";
                                case 58:
                                    return "EVENTS_EVENT_TICKET_CHECKOUT_TTRC";
                                case RFC3986Utils.ASCII_SEMICOLON /* 59 */:
                                    return "EVENTS_EVENT_TICKET_PURCHASE_TTRC";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case RFC3986Utils.ASCII_EQUALS /* 61 */:
                                            return "EVENTS_EVENT_TICKET_SEATMAP_TTRC";
                                        case Elf64_Ehdr.e_shstrndx /* 62 */:
                                            return "EVENTS_LOCAL_APPMARK_ENTITY_PREVIEW_TTRC";
                                        case 63:
                                            return "EVENTS_LOCAL_APPMARK_TYPEAHEAD_TTRC";
                                        case 64:
                                            return "EVENTS_LOCAL_APPMARK_EARLY_MAP_TTRC";
                                        default:
                                            return "UNDEFINED_QPL_EVENT";
                                    }
                            }
                    }
            }
        }
        return "EVENTS_DELETE_EVENT";
    }
}
