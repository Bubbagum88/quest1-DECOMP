package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MessengerDesktop {
    public static final int APP_START_TO_APP_QUIT = 269228286;
    public static final int APP_START_TO_APP_READY = 269235375;
    public static final int APP_START_TO_CHAT_READY = 269234628;
    public static final int APP_START_TO_LOGIN_RENDERED = 269228080;
    public static final int APP_START_TO_ROOMS_TRAY_READY = 269232157;
    public static final int APP_START_TO_RTC_READY = 269233502;
    public static final int APP_START_TO_SSO_READY = 269235598;
    public static final int ARMADILLO_LOAD_MESSAGES_FROM_ECHO_END = 269233679;
    public static final int ARMADILLO_LOAD_MESSAGES_FROM_ECHO_START = 269223979;
    public static final int AUTO_HAND_LOWERING = 269230667;
    public static final int CHANGE_JOIN_PERMISSION = 269226336;
    public static final int COMPOSER_TYPING_LATENCY = 269223500;
    public static final int CPU_WATCHDOG = 269231649;
    public static final int CREATE_COMMUNITY_CHAT = 269225536;
    public static final int CREATE_MESSENGER_WINDOW = 269223833;
    public static final int DECLINE_CALL = 269237376;
    public static final int DELETE_COMMUNITY_CHAT = 269229425;
    public static final int END_AND_REMOVE_CALL = 269235466;
    public static final int GET_PROMOTIONS_FOR_USER = 269226201;
    public static final int GRID_PARTICIPANT_REMOVED = 269238204;
    public static final int GRID_PARTICIPANT_SHOWN = 269228230;
    public static final int IDLE_WATCHDOG = 269230665;
    public static final int INCOMING_CALL_DIALOG_START_TO_INCOMING_CALL_DIALOG_READY = 269237735;
    public static final int JOIN_COMMUNITY_CHAT = 269234414;
    public static final int LEAVE_COMMUNITY_CHAT = 269235425;
    public static final int LOAD_COMMUNITY_THREADS = 269225662;
    public static final int LOAD_EARLIER_MESSAGES = 269232620;
    public static final int LOAD_MESSAGES = 269235297;
    public static final int LOAD_NEWER_MESSAGES = 269238146;
    public static final int LOAD_THREADS = 269228518;
    public static final int LOGIN_TO_CHAT_READY = 269224039;
    public static final int LOGIN_TO_ROOMS_TRAY_READY = 269230988;
    public static final int LOGIN_TO_RTC_READY = 269223202;
    public static final int LOWER_RAISED_HAND_IMPRESSION = 269223364;
    public static final int MANUAL_TRACE = 269229742;
    public static final int MARK_PROMOTION_ACTION = 269230070;
    public static final int MARK_PROMOTION_IMPRESSION = 269227842;
    public static final int MISSED_CALL_DIALOG_START_TO_MISSED_CALL_DIALOG_READY = 269238174;
    public static final short MODULE_ID = 4108;
    public static final int MOUNT_MESSAGES_LIST_CONTENT_ITEM = 269224322;
    public static final int MQTT_RTSTREAMTRANSPORT_LIFECYCLE = 269223075;
    public static final int OBJECT_COUNTER = 269236411;
    public static final int OPEN_CHAT_HEADS_WINDOW = 269231292;
    public static final int OPEN_MEDIA_GALLERY = 269231179;
    public static final int OPEN_THREAD = 269230719;
    public static final int OSMETA_MESSENGER_UPGRADE_COMPLETED_TO_APP_READY = 269231249;
    public static final int OSMETA_MESSENGER_UPGRADE_COMPLETED_TO_RTC_READY = 269227387;
    public static final int OSMETA_MESSENGER_USER_UPGRADE = 269234986;
    public static final int OSMETA_READ_ACCESS_TOKEN = 269228191;
    public static final int OSMETA_READ_USER_ID = 269230010;
    public static final int REDUX_DISPATCH = 269223575;
    public static final int REMOTE_PARTICIPANT_JOIN = 269227225;
    public static final int RENAME_CHAT = 269236320;
    public static final int REPORT_BUG = 269231769;
    public static final int RN_EXCEPTION_HANDLER = 269226381;
    public static final int ROOMS_INCOMING_DIALOG_START_TO_READY = 269224193;
    public static final int RSYS_REDUCER_ACTION_PROCESSING = 269228893;
    public static final int RTC_DECLINE_JOIN_REQUEST = 269229511;
    public static final int RTC_END_CALL = 269234531;
    public static final int RTC_INCOMING_CALL_TO_START_CALL = 269236138;
    public static final int RTC_INITIAL_CALL_ACTION_DISPATCH_TO_START_CALL = 269235782;
    public static final int RTC_JOIN_ROOM = 269225275;
    public static final int RTC_OPEN_CALL_WINDOW_TO_START_CALL = 269236462;
    public static final int RTC_OUTGOING_CALL = 269232763;
    public static final int RTC_OUTGOING_CALL_INTENT_TO_START_CALL = 269229734;
    public static final int RTC_PUSH_NOTIF_TO_INCOMING_CALL_DIALOG = 269225645;
    public static final int RTC_REMOVE_PARTICIPANT = 269223955;
    public static final int RTC_START_ARFX_TO_END_ARFX = 269236623;
    public static final int RTC_START_CALL_TO_END_CALL = 269226193;
    public static final int RTC_START_CAMERA_TO_END_CAMERA = 269236214;
    public static final int RTC_START_COWATCH = 269231782;
    public static final int RTC_START_SCREEN_SHARING_TO_END_SCREEN_SHARING = 269237148;
    public static final int RTC_VIEW_CALL_PARTICIPANTS = 269226090;
    public static final int SEND_MESSAGE = 269227694;
    public static final int SEND_MESSAGE_E2E = 269222936;
    public static final int SSO_INTERSTITIAL_SHOWN_TO_INTERSTITIAL_COMPLETE = 269237954;
    public static final int SSO_LOGIN_STARTED_TO_CHAT_READY = 269228728;
    public static final int SSO_LOGIN_STARTED_TO_ROOMS_TRAY_READY = 269237261;
    public static final int SSO_LOGIN_STARTED_TO_RTC_READY = 269231738;
    public static final int THREAD_SEARCH = 269230042;
    public static final int USER_CREATE_NEW_THREAD = 269236301;
    public static final int WARM_START_TO_WINDOW_OPEN = 269227099;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1048:
                return "MESSENGER_DESKTOP_SEND_MESSAGE_E2E";
            case 1187:
                return "MESSENGER_DESKTOP_MQTT_RTSTREAMTRANSPORT_LIFECYCLE";
            case 1314:
                return "MESSENGER_DESKTOP_LOGIN_TO_RTC_READY";
            case 1476:
                return "MESSENGER_DESKTOP_LOWER_RAISED_HAND_IMPRESSION";
            case 1612:
                return "MESSENGER_DESKTOP_COMPOSER_TYPING_LATENCY";
            case 1687:
                return "MESSENGER_DESKTOP_REDUX_DISPATCH";
            case 1945:
                return "MESSENGER_DESKTOP_CREATE_MESSENGER_WINDOW";
            case 2067:
                return "MESSENGER_DESKTOP_RTC_REMOVE_PARTICIPANT";
            case 2091:
                return "MESSENGER_DESKTOP_ARMADILLO_LOAD_MESSAGES_FROM_ECHO_START";
            case 2151:
                return "MESSENGER_DESKTOP_LOGIN_TO_CHAT_READY";
            case 2305:
                return "MESSENGER_DESKTOP_ROOMS_INCOMING_DIALOG_START_TO_READY";
            case 2434:
                return "MESSENGER_DESKTOP_MOUNT_MESSAGES_LIST_CONTENT_ITEM";
            case 3387:
                return "MESSENGER_DESKTOP_RTC_JOIN_ROOM";
            case 3648:
                return "MESSENGER_DESKTOP_CREATE_COMMUNITY_CHAT";
            case 3757:
                return "MESSENGER_DESKTOP_RTC_PUSH_NOTIF_TO_INCOMING_CALL_DIALOG";
            case 3774:
                return "MESSENGER_DESKTOP_LOAD_COMMUNITY_THREADS";
            case 4202:
                return "MESSENGER_DESKTOP_RTC_VIEW_CALL_PARTICIPANTS";
            case 4305:
                return "MESSENGER_DESKTOP_RTC_START_CALL_TO_END_CALL";
            case 4313:
                return "MESSENGER_DESKTOP_GET_PROMOTIONS_FOR_USER";
            case 4448:
                return "MESSENGER_DESKTOP_CHANGE_JOIN_PERMISSION";
            case 4493:
                return "MESSENGER_DESKTOP_RN_EXCEPTION_HANDLER";
            case 5211:
                return "MESSENGER_DESKTOP_WARM_START_TO_WINDOW_OPEN";
            case 5337:
                return "MESSENGER_DESKTOP_REMOTE_PARTICIPANT_JOIN";
            case 5499:
                return "MESSENGER_DESKTOP_OSMETA_MESSENGER_UPGRADE_COMPLETED_TO_RTC_READY";
            case 5806:
                return "MESSENGER_DESKTOP_SEND_MESSAGE";
            case 5954:
                return "MESSENGER_DESKTOP_MARK_PROMOTION_IMPRESSION";
            case 6192:
                return "MESSENGER_DESKTOP_APP_START_TO_LOGIN_RENDERED";
            case 6303:
                return "MESSENGER_DESKTOP_OSMETA_READ_ACCESS_TOKEN";
            case 6342:
                return "MESSENGER_DESKTOP_GRID_PARTICIPANT_SHOWN";
            case 6398:
                return "MESSENGER_DESKTOP_APP_START_TO_APP_QUIT";
            case 6630:
                return "MESSENGER_DESKTOP_LOAD_THREADS";
            case 6840:
                return "MESSENGER_DESKTOP_SSO_LOGIN_STARTED_TO_CHAT_READY";
            case 7005:
                return "MESSENGER_DESKTOP_RSYS_REDUCER_ACTION_PROCESSING";
            case 7537:
                return "MESSENGER_DESKTOP_DELETE_COMMUNITY_CHAT";
            case 7623:
                return "MESSENGER_DESKTOP_RTC_DECLINE_JOIN_REQUEST";
            case 7846:
                return "MESSENGER_DESKTOP_RTC_OUTGOING_CALL_INTENT_TO_START_CALL";
            case 7854:
                return "MESSENGER_DESKTOP_MANUAL_TRACE";
            case 8122:
                return "MESSENGER_DESKTOP_OSMETA_READ_USER_ID";
            case 8154:
                return "MESSENGER_DESKTOP_THREAD_SEARCH";
            case 8182:
                return "MESSENGER_DESKTOP_MARK_PROMOTION_ACTION";
            case 8777:
                return "MESSENGER_DESKTOP_IDLE_WATCHDOG";
            case 8779:
                return "MESSENGER_DESKTOP_AUTO_HAND_LOWERING";
            case 8831:
                return "MESSENGER_DESKTOP_OPEN_THREAD";
            case 9100:
                return "MESSENGER_DESKTOP_LOGIN_TO_ROOMS_TRAY_READY";
            case 9291:
                return "MESSENGER_DESKTOP_OPEN_MEDIA_GALLERY";
            case 9361:
                return "MESSENGER_DESKTOP_OSMETA_MESSENGER_UPGRADE_COMPLETED_TO_APP_READY";
            case 9404:
                return "MESSENGER_DESKTOP_OPEN_CHAT_HEADS_WINDOW";
            case 9761:
                return "MESSENGER_DESKTOP_CPU_WATCHDOG";
            case 9850:
                return "MESSENGER_DESKTOP_SSO_LOGIN_STARTED_TO_RTC_READY";
            case 9881:
                return "MESSENGER_DESKTOP_REPORT_BUG";
            case 9894:
                return "MESSENGER_DESKTOP_RTC_START_COWATCH";
            case 10269:
                return "MESSENGER_DESKTOP_APP_START_TO_ROOMS_TRAY_READY";
            case 10732:
                return "MESSENGER_DESKTOP_LOAD_EARLIER_MESSAGES";
            case 10875:
                return "MESSENGER_DESKTOP_RTC_OUTGOING_CALL";
            case 11614:
                return "MESSENGER_DESKTOP_APP_START_TO_RTC_READY";
            case 11791:
                return "MESSENGER_DESKTOP_ARMADILLO_LOAD_MESSAGES_FROM_ECHO_END";
            case 12526:
                return "MESSENGER_DESKTOP_JOIN_COMMUNITY_CHAT";
            case 12643:
                return "MESSENGER_DESKTOP_RTC_END_CALL";
            case 12740:
                return "MESSENGER_DESKTOP_APP_START_TO_CHAT_READY";
            case 13098:
                return "MESSENGER_DESKTOP_OSMETA_MESSENGER_USER_UPGRADE";
            case 13409:
                return "MESSENGER_DESKTOP_LOAD_MESSAGES";
            case 13487:
                return "MESSENGER_DESKTOP_APP_START_TO_APP_READY";
            case 13537:
                return "MESSENGER_DESKTOP_LEAVE_COMMUNITY_CHAT";
            case 13578:
                return "MESSENGER_DESKTOP_END_AND_REMOVE_CALL";
            case 13710:
                return "MESSENGER_DESKTOP_APP_START_TO_SSO_READY";
            case 13894:
                return "MESSENGER_DESKTOP_RTC_INITIAL_CALL_ACTION_DISPATCH_TO_START_CALL";
            case 14250:
                return "MESSENGER_DESKTOP_RTC_INCOMING_CALL_TO_START_CALL";
            case 14326:
                return "MESSENGER_DESKTOP_RTC_START_CAMERA_TO_END_CAMERA";
            case 14413:
                return "MESSENGER_DESKTOP_USER_CREATE_NEW_THREAD";
            case 14432:
                return "MESSENGER_DESKTOP_RENAME_CHAT";
            case 14523:
                return "MESSENGER_DESKTOP_OBJECT_COUNTER";
            case 14574:
                return "MESSENGER_DESKTOP_RTC_OPEN_CALL_WINDOW_TO_START_CALL";
            case 14735:
                return "MESSENGER_DESKTOP_RTC_START_ARFX_TO_END_ARFX";
            case 15260:
                return "MESSENGER_DESKTOP_RTC_START_SCREEN_SHARING_TO_END_SCREEN_SHARING";
            case 15373:
                return "MESSENGER_DESKTOP_SSO_LOGIN_STARTED_TO_ROOMS_TRAY_READY";
            case 15488:
                return "MESSENGER_DESKTOP_DECLINE_CALL";
            case 15847:
                return "MESSENGER_DESKTOP_INCOMING_CALL_DIALOG_START_TO_INCOMING_CALL_DIALOG_READY";
            case 16066:
                return "MESSENGER_DESKTOP_SSO_INTERSTITIAL_SHOWN_TO_INTERSTITIAL_COMPLETE";
            case 16258:
                return "MESSENGER_DESKTOP_LOAD_NEWER_MESSAGES";
            case 16286:
                return "MESSENGER_DESKTOP_MISSED_CALL_DIALOG_START_TO_MISSED_CALL_DIALOG_READY";
            case 16316:
                return "MESSENGER_DESKTOP_GRID_PARTICIPANT_REMOVED";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
