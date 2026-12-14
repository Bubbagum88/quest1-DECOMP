package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusPanelapps {
    public static final int DEEP_VIEW_EXPANSION = 51718910;
    public static final int INIT = 51707905;
    public static final int LOAD_MORE_IN_SHELF = 51707909;
    public static final int LOAD_MORE_SHELVES = 51707908;
    public static final int MARKER_END_EXPLICIT = 51718681;
    public static final short MODULE_ID = 789;
    public static final int OPEN_CONTEXT_MENU = 51710626;
    public static final int REACTVR_PROFILE = 51707912;
    public static final int RN_PERF_POINTER = 51716156;
    public static final int RN_PERF_SCROLL = 51716089;
    public static final int RN_PERF_TOUCH = 51714864;
    public static final int SEARCH_BAR_QUERY = 51707910;
    public static final int SEARCH_INITIAL_LOAD = 51707911;
    public static final int SHARE_SHEET_INIT = 51707907;
    public static final int STORE_3D_IMAGE_LAYERS = 51716296;
    public static final int STORE_BROWSE_ITEMS = 51716688;
    public static final int STORE_CONFIRM_ORDER = 51716774;
    public static final int STORE_CREATE_ORDER = 51717232;
    public static final int STORE_GET_FREE_ITEM = 51717519;
    public static final int STORE_HOME_ITEM_TILE_TO_PDP = 51714877;
    public static final int STORE_WISHLIST_PAGE = 51720982;
    public static final int SUBFEED_SWITCH = 51721650;
    public static final int SWITCH_TAB = 51707906;
    public static final int TV_SEARCH_BAR_QUERY = 51723886;
    public static final int TV_SEARCH_BAR_TYPEAHEAD = 51718425;
    public static final int TV_START_MEDIA_PLAYBACK = 51720784;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1:
                return "OCULUS_PANELAPPS_INIT";
            case 2:
                return "OCULUS_PANELAPPS_SWITCH_TAB";
            case 3:
                return "OCULUS_PANELAPPS_SHARE_SHEET_INIT";
            case 4:
                return "OCULUS_PANELAPPS_LOAD_MORE_SHELVES";
            case 5:
                return "OCULUS_PANELAPPS_LOAD_MORE_IN_SHELF";
            case 6:
                return "OCULUS_PANELAPPS_SEARCH_BAR_QUERY";
            case 7:
                return "OCULUS_PANELAPPS_SEARCH_INITIAL_LOAD";
            case 8:
                return "OCULUS_PANELAPPS_REACTVR_PROFILE";
            default:
                switch (moduleInternalMarkerId) {
                    case 2722:
                        return "OCULUS_PANELAPPS_OPEN_CONTEXT_MENU";
                    case 6960:
                        return "OCULUS_PANELAPPS_RN_PERF_TOUCH";
                    case 6973:
                        return "OCULUS_PANELAPPS_STORE_HOME_ITEM_TILE_TO_PDP";
                    case 8185:
                        return "OCULUS_PANELAPPS_RN_PERF_SCROLL";
                    case 8252:
                        return "OCULUS_PANELAPPS_RN_PERF_POINTER";
                    case 8392:
                        return "OCULUS_PANELAPPS_STORE_3D_IMAGE_LAYERS";
                    case 8784:
                        return "OCULUS_PANELAPPS_STORE_BROWSE_ITEMS";
                    case 8870:
                        return "OCULUS_PANELAPPS_STORE_CONFIRM_ORDER";
                    case 9328:
                        return "OCULUS_PANELAPPS_STORE_CREATE_ORDER";
                    case 9615:
                        return "OCULUS_PANELAPPS_STORE_GET_FREE_ITEM";
                    case 10521:
                        return "OCULUS_PANELAPPS_TV_SEARCH_BAR_TYPEAHEAD";
                    case 10777:
                        return "OCULUS_PANELAPPS_MARKER_END_EXPLICIT";
                    case 11006:
                        return "OCULUS_PANELAPPS_DEEP_VIEW_EXPANSION";
                    case 12880:
                        return "OCULUS_PANELAPPS_TV_START_MEDIA_PLAYBACK";
                    case 13078:
                        return "OCULUS_PANELAPPS_STORE_WISHLIST_PAGE";
                    case 13746:
                        return "OCULUS_PANELAPPS_SUBFEED_SWITCH";
                    case 15982:
                        return "OCULUS_PANELAPPS_TV_SEARCH_BAR_QUERY";
                    default:
                        return "UNDEFINED_QPL_EVENT";
                }
        }
    }
}
