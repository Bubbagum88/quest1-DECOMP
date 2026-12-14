package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class DiscoveryHub {
    public static final int CLIMATE_HUB_TEST = 78397284;
    public static final int COVID_HUB = 78384815;
    public static final int COVID_HUB_BOOKMARK = 78387153;
    public static final int DISCOVERY_HUB_BACKGROUND_PARSE = 78394373;
    public static final short MODULE_ID = 1196;
    public static final int NT_SCREEN_CLIMATE_SCIENCE_INFO_CENTER_PAGING = 78385578;
    public static final int NT_SCREEN_CLIMATE_SCIENCE_INFO_CENTER_TTRC = 78392321;
    public static final int NT_SCREEN_COVID_HUB_PAGING = 78385360;
    public static final int NT_SCREEN_COVID_HUB_TTRC = 78389273;
    public static final int NT_SCREEN_LBV_PAGING = 78387452;
    public static final int NT_SCREEN_LBV_TTRC = 78397015;
    public static final int NT_SCREEN_MENTAL_HEALTH_HUB_TTRC = 78396744;
    public static final int NT_SCREEN_MENTAL_HEALTH_PAGING = 78394020;
    public static final int NT_SCREEN_OLYMPICS_HUB_TTRC = 78395137;
    public static final int NT_SCREEN_VOTING_INFO_CENTER_PAGING = 78387584;
    public static final int NT_SCREEN_VOTING_INFO_CENTER_TTRC = 78394192;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3759:
                return "DISCOVERY_HUB_COVID_HUB";
            case 4304:
                return "DISCOVERY_HUB_NT_SCREEN_COVID_HUB_PAGING";
            case 4522:
                return "DISCOVERY_HUB_NT_SCREEN_CLIMATE_SCIENCE_INFO_CENTER_PAGING";
            case 6097:
                return "DISCOVERY_HUB_COVID_HUB_BOOKMARK";
            case 6396:
                return "DISCOVERY_HUB_NT_SCREEN_LBV_PAGING";
            case 6528:
                return "DISCOVERY_HUB_NT_SCREEN_VOTING_INFO_CENTER_PAGING";
            case 8217:
                return "DISCOVERY_HUB_NT_SCREEN_COVID_HUB_TTRC";
            case 11265:
                return "DISCOVERY_HUB_NT_SCREEN_CLIMATE_SCIENCE_INFO_CENTER_TTRC";
            case 12964:
                return "DISCOVERY_HUB_NT_SCREEN_MENTAL_HEALTH_PAGING";
            case 13136:
                return "DISCOVERY_HUB_NT_SCREEN_VOTING_INFO_CENTER_TTRC";
            case 13317:
                return "DISCOVERY_HUB_DISCOVERY_HUB_BACKGROUND_PARSE";
            case 14081:
                return "DISCOVERY_HUB_NT_SCREEN_OLYMPICS_HUB_TTRC";
            case 15688:
                return "DISCOVERY_HUB_NT_SCREEN_MENTAL_HEALTH_HUB_TTRC";
            case 15959:
                return "DISCOVERY_HUB_NT_SCREEN_LBV_TTRC";
            case 16228:
                return "DISCOVERY_HUB_CLIMATE_HUB_TEST";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
