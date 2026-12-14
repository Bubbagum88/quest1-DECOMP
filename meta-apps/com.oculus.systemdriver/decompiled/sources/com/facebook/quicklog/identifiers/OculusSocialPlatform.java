package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class OculusSocialPlatform {
    public static final int COMMUNICATOR_LAUNCH = 911218656;
    public static final int CREATE_PARTY = 911215725;
    public static final int DISCOVER_PEOPLE_PANEL_INITIAL_LOAD = 911216170;
    public static final int GROUP_MANAGEMENT = 911213926;
    public static final int JOIN_PARTY = 911226395;
    public static final int LEAVE_PARTY = 911219900;
    public static final int LOAD_PARTY_INVITE_DIALOG_LIST = 911223460;
    public static final int MESSENGER_CALL_INCOMING_CALL_NOTIFICATION = 911228674;
    public static final int MESSENGER_CALL_START = 911224821;
    public static final int MESSENGER_CALL_START_OR_JOIN = 911219676;
    public static final int MESSENGER_CALL_TABLET_GRAPHQL_QUERY = 911215756;
    public static final int MESSENGER_CALL_TABLET_LAUNCH = 911226985;
    public static final int MESSENGER_VR_LAUNCH = 911225383;
    public static final short MODULE_ID = 13904;
    public static final int OC_CHAT_LAUNCH = 911216649;
    public static final int PARTIES_VOIP_CONNECTION = 911217648;
    public static final int PARTY_INVITE_DIALOG = 911227786;
    public static final int PARTY_INVITE_NOTIFICATION = 911220407;
    public static final int PARTY_MANAGEMENT = 911227169;
    public static final int PARTY_SERVICE_CURRENT_PARTY_GRAPHQL_QUERY = 911216075;
    public static final int PARTY_TABLET_INITIAL_LOAD = 911216930;
    public static final int PEOPLE_TABLET_LAUNCH = 911220874;
    public static final int PEOPLE_TABLET_LAUNCH_WITH_NETWORK = 911218474;
    public static final int RENDER_GROUP_VIEW = 911222117;
    public static final int SOCIAL_SETTINGS_LAUNCH = 911217845;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1382:
                return "OCULUS_SOCIAL_PLATFORM_GROUP_MANAGEMENT";
            case 3181:
                return "OCULUS_SOCIAL_PLATFORM_CREATE_PARTY";
            case 3212:
                return "OCULUS_SOCIAL_PLATFORM_MESSENGER_CALL_TABLET_GRAPHQL_QUERY";
            case 3531:
                return "OCULUS_SOCIAL_PLATFORM_PARTY_SERVICE_CURRENT_PARTY_GRAPHQL_QUERY";
            case 3626:
                return "OCULUS_SOCIAL_PLATFORM_DISCOVER_PEOPLE_PANEL_INITIAL_LOAD";
            case 4105:
                return "OCULUS_SOCIAL_PLATFORM_OC_CHAT_LAUNCH";
            case 4386:
                return "OCULUS_SOCIAL_PLATFORM_PARTY_TABLET_INITIAL_LOAD";
            case 5104:
                return "OCULUS_SOCIAL_PLATFORM_PARTIES_VOIP_CONNECTION";
            case 5301:
                return "OCULUS_SOCIAL_PLATFORM_SOCIAL_SETTINGS_LAUNCH";
            case 5930:
                return "OCULUS_SOCIAL_PLATFORM_PEOPLE_TABLET_LAUNCH_WITH_NETWORK";
            case 6112:
                return "OCULUS_SOCIAL_PLATFORM_COMMUNICATOR_LAUNCH";
            case 7132:
                return "OCULUS_SOCIAL_PLATFORM_MESSENGER_CALL_START_OR_JOIN";
            case 7356:
                return "OCULUS_SOCIAL_PLATFORM_LEAVE_PARTY";
            case 7863:
                return "OCULUS_SOCIAL_PLATFORM_PARTY_INVITE_NOTIFICATION";
            case 8330:
                return "OCULUS_SOCIAL_PLATFORM_PEOPLE_TABLET_LAUNCH";
            case 9573:
                return "OCULUS_SOCIAL_PLATFORM_RENDER_GROUP_VIEW";
            case 10916:
                return "OCULUS_SOCIAL_PLATFORM_LOAD_PARTY_INVITE_DIALOG_LIST";
            case 12277:
                return "OCULUS_SOCIAL_PLATFORM_MESSENGER_CALL_START";
            case 12839:
                return "OCULUS_SOCIAL_PLATFORM_MESSENGER_VR_LAUNCH";
            case 13851:
                return "OCULUS_SOCIAL_PLATFORM_JOIN_PARTY";
            case 14441:
                return "OCULUS_SOCIAL_PLATFORM_MESSENGER_CALL_TABLET_LAUNCH";
            case 14625:
                return "OCULUS_SOCIAL_PLATFORM_PARTY_MANAGEMENT";
            case 15242:
                return "OCULUS_SOCIAL_PLATFORM_PARTY_INVITE_DIALOG";
            case 16130:
                return "OCULUS_SOCIAL_PLATFORM_MESSENGER_CALL_INCOMING_CALL_NOTIFICATION";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
