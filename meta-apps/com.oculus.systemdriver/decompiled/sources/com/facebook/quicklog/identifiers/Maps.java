package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class Maps {
    public static final int DISTANCE_PICKER_USER_FLOW = 19146636;
    public static final int MAPS_MARKER_CLUSTERING = 19150949;
    public static final int MAPS_TTRC = 19152862;
    public static final int MAPVIEW_FULLY_LOADED = 19136523;
    public static final int MAPVIEW_GET_MAP_ASYNC = 19136522;
    public static final int MAPVIEW_GET_MAP_SYNC = 19136521;
    public static final int MAPVIEW_ONCREATE = 19136513;
    public static final int MAPVIEW_ONRESUME = 19136515;
    public static final int MAPVIEW_ONSTART = 19136514;
    public static final int MAP_FUNNEL = 19146604;
    public static final short MODULE_ID = 292;
    public static final int PINMANAGER_ADD_FEATURES = 19136518;
    public static final int PINMANAGER_INIT = 19136516;
    public static final int PINMANAGER_SELECT_PIN = 19136519;
    public static final int PINMANAGER_SET_GEOSJON = 19136517;
    public static final int RECOMMENDATIONS_INIT_ICONS = 19136520;
    public static final int ROUTE_PREVIEW_SELECTION = 19148175;
    public static final int TRANSPORTATION_MODE_SELECTION = 19152670;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 10092) {
            return "MAPS_MAP_FUNNEL";
        }
        if (moduleInternalMarkerId == 10124) {
            return "MAPS_DISTANCE_PICKER_USER_FLOW";
        }
        if (moduleInternalMarkerId == 11663) {
            return "MAPS_ROUTE_PREVIEW_SELECTION";
        }
        if (moduleInternalMarkerId == 14437) {
            return "MAPS_MAPS_MARKER_CLUSTERING";
        }
        if (moduleInternalMarkerId == 16158) {
            return "MAPS_TRANSPORTATION_MODE_SELECTION";
        }
        if (moduleInternalMarkerId != 16350) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "MAPS_MAPVIEW_ONCREATE";
                case 2:
                    return "MAPS_MAPVIEW_ONSTART";
                case 3:
                    return "MAPS_MAPVIEW_ONRESUME";
                case 4:
                    return "MAPS_PINMANAGER_INIT";
                case 5:
                    return "MAPS_PINMANAGER_SET_GEOSJON";
                case 6:
                    return "MAPS_PINMANAGER_ADD_FEATURES";
                case 7:
                    return "MAPS_PINMANAGER_SELECT_PIN";
                case 8:
                    return "MAPS_RECOMMENDATIONS_INIT_ICONS";
                case 9:
                    return "MAPS_MAPVIEW_GET_MAP_SYNC";
                case 10:
                    return "MAPS_MAPVIEW_GET_MAP_ASYNC";
                case 11:
                    return "MAPS_MAPVIEW_FULLY_LOADED";
                default:
                    return "UNDEFINED_QPL_EVENT";
            }
        }
        return "MAPS_MAPS_TTRC";
    }
}
