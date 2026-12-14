package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;

/* loaded from: classes.dex */
public class FbliteReponsiveness {
    public static final int DMG = 39583747;
    public static final int FBLITE_BLOKS_TTRC = 39586345;
    public static final int FBLITE_CLIENT_TTRC = 39583746;
    public static final int FBLITE_COMMERCE_TTRC = 39583757;
    public static final int FBLITE_CREATION_TTRC = 39598140;
    public static final int FBLITE_EXTERNAL_LINK_INTERACTIONS = 39583754;
    public static final int FBLITE_FRIENDS_TTRC = 39591615;
    public static final int FBLITE_GAMING_TTRC = 39587192;
    public static final int FBLITE_MESSAGING_TTRC = 39583749;
    public static final int FBLITE_PAGES_TTRC = 39583755;
    public static final int FBLITE_PROFILE_TTRC = 39583756;
    public static final int FBLITE_SEARCH_TTRC = 39583752;
    public static final int FBLITE_SNAP_TRANSITION_TTRC = 39595595;
    public static final int FBLITE_STORIES_TTRC = 39583750;
    public static final int FBLITE_TTRC = 39583745;
    public static final int FBLITE_USER_INTERACTIONS = 39583748;
    public static final int FBLITE_VIDEOS_TRANSITION = 39590843;
    public static final int FBLITE_VIDEOS_TTRC = 39583751;
    public static final int IGLITE_CLIENT_INTERACTIONS = 39583758;
    public static final int IGLITE_CONTACTS_IMPORT_EVENT = 39590074;
    public static final short MODULE_ID = 604;
    public static final int TTB = 39589254;
    public static final int WEBLITE_LOGGED_OUT_INTERACTIONS = 39598339;
    public static final int WEBLITE_URL_CANONIZATION_BLOCK = 39596872;
    public static final int WEBLITE_URL_CANONIZATION_REQUEST = 39598483;
    public static final int WEBLITE_USER_INTERACTIONS = 39583753;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1:
                return "FBLITE_REPONSIVENESS_FBLITE_TTRC";
            case 2:
                return "FBLITE_REPONSIVENESS_FBLITE_CLIENT_TTRC";
            case 3:
                return "FBLITE_REPONSIVENESS_DMG";
            case 4:
                return "FBLITE_REPONSIVENESS_FBLITE_USER_INTERACTIONS";
            case 5:
                return "FBLITE_REPONSIVENESS_FBLITE_MESSAGING_TTRC";
            case 6:
                return "FBLITE_REPONSIVENESS_FBLITE_STORIES_TTRC";
            case 7:
                return "FBLITE_REPONSIVENESS_FBLITE_VIDEOS_TTRC";
            case 8:
                return "FBLITE_REPONSIVENESS_FBLITE_SEARCH_TTRC";
            case 9:
                return "FBLITE_REPONSIVENESS_WEBLITE_USER_INTERACTIONS";
            case 10:
                return "FBLITE_REPONSIVENESS_FBLITE_EXTERNAL_LINK_INTERACTIONS";
            case 11:
                return "FBLITE_REPONSIVENESS_FBLITE_PAGES_TTRC";
            case 12:
                return "FBLITE_REPONSIVENESS_FBLITE_PROFILE_TTRC";
            case MotionEventCompat.AXIS_RY /* 13 */:
                return "FBLITE_REPONSIVENESS_FBLITE_COMMERCE_TTRC";
            case MotionEventCompat.AXIS_RZ /* 14 */:
                return "FBLITE_REPONSIVENESS_IGLITE_CLIENT_INTERACTIONS";
            default:
                switch (moduleInternalMarkerId) {
                    case 2601:
                        return "FBLITE_REPONSIVENESS_FBLITE_BLOKS_TTRC";
                    case 3448:
                        return "FBLITE_REPONSIVENESS_FBLITE_GAMING_TTRC";
                    case 5510:
                        return "FBLITE_REPONSIVENESS_TTB";
                    case 6330:
                        return "FBLITE_REPONSIVENESS_IGLITE_CONTACTS_IMPORT_EVENT";
                    case 7099:
                        return "FBLITE_REPONSIVENESS_FBLITE_VIDEOS_TRANSITION";
                    case 7871:
                        return "FBLITE_REPONSIVENESS_FBLITE_FRIENDS_TTRC";
                    case 11851:
                        return "FBLITE_REPONSIVENESS_FBLITE_SNAP_TRANSITION_TTRC";
                    case 13128:
                        return "FBLITE_REPONSIVENESS_WEBLITE_URL_CANONIZATION_BLOCK";
                    case 14396:
                        return "FBLITE_REPONSIVENESS_FBLITE_CREATION_TTRC";
                    case 14595:
                        return "FBLITE_REPONSIVENESS_WEBLITE_LOGGED_OUT_INTERACTIONS";
                    case 14739:
                        return "FBLITE_REPONSIVENESS_WEBLITE_URL_CANONIZATION_REQUEST";
                    default:
                        return "UNDEFINED_QPL_EVENT";
                }
        }
    }
}
