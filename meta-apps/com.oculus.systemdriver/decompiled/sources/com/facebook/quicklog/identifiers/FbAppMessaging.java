package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class FbAppMessaging {
    public static final int ANDROID_ACTIVE_NOW_TTRC = 35913734;
    public static final int APP_START_TIME_TO_BADGE = 35930047;
    public static final int BROADCAST_FLOW_BOTTOM_SHEET = 35921177;
    public static final int FB4A_INBOX_THREAD_LIST = 35913733;
    public static final int FB_SHARESHEET_TTRC = 35923317;
    public static final int LIGHTWEIGHT_MESSAGING = 35913729;
    public static final int MIB_ARMADILLO_CONNECT = 35918941;
    public static final int MIB_ARMADILLO_REGISTER = 35918528;
    public static final int MIB_ARMADILLO_REGISTRATION_COMPLETE = 35917957;
    public static final int MIB_EB_SHADOW_TEST_FLOW = 35925253;
    public static final int MIB_INBOX_MSYS_NEW = 35922947;
    public static final int MIB_INBOX_SEND_MESSAGE_USER_FLOW = 35928970;
    public static final int MIB_IS_MESSENGER_INSTALLED = 35923697;
    public static final int MIB_LOAD_MORE_THREADS_TTRC = 35922311;
    public static final int MIB_LOAD_PREVIOUS_MESSAGE_TTRC = 35926153;
    public static final int MIB_MQTT_CONNECTION = 35925382;
    public static final int MIB_MQTT_CONNECTION_TO_MSYS_SYNC = 35916572;
    public static final int MIB_MSYS_BOOTSTRAP = 35926667;
    public static final int MIB_MSYS_BOOTSTRAP_SKIP = 35919247;
    public static final int MIB_MSYS_CLEAR_USER_DATA = 35917751;
    public static final int MIB_MSYS_DB_OPEN_ERROR = 35918652;
    public static final int MIB_MSYS_DB_SIZE = 35921112;
    public static final int MIB_MSYS_DELETE_FILES_FLOW = 35915973;
    public static final int MIB_MSYS_FRESHNESS_CROSS_CHECK = 35918946;
    public static final int MIB_OPTIMISTIC_MESSAGE_INSERT = 35916012;
    public static final int MIB_RESPOND_MSYS_IDLE_STATE = 35926571;
    public static final int MIB_SEND_MESSAGE = 35913732;
    public static final int MIB_SEND_MESSAGE_USABILITY_KEY_FLOW = 35918411;
    public static final int MIB_SHARESHEET_TTRC = 35913736;
    public static final short MODULE_ID = 548;
    public static final int MSG_LOCAL_SEND_SPEED = 35925675;
    public static final int MSYS_REQUEST_IDLE_STATE = 35925798;
    public static final int NEWSFEED_BROADCAST_SHEET = 35913735;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1:
                return "FB_APP_MESSAGING_LIGHTWEIGHT_MESSAGING";
            case 2245:
                return "FB_APP_MESSAGING_MIB_MSYS_DELETE_FILES_FLOW";
            case 2284:
                return "FB_APP_MESSAGING_MIB_OPTIMISTIC_MESSAGE_INSERT";
            case 2844:
                return "FB_APP_MESSAGING_MIB_MQTT_CONNECTION_TO_MSYS_SYNC";
            case 4023:
                return "FB_APP_MESSAGING_MIB_MSYS_CLEAR_USER_DATA";
            case 4229:
                return "FB_APP_MESSAGING_MIB_ARMADILLO_REGISTRATION_COMPLETE";
            case 4683:
                return "FB_APP_MESSAGING_MIB_SEND_MESSAGE_USABILITY_KEY_FLOW";
            case 4800:
                return "FB_APP_MESSAGING_MIB_ARMADILLO_REGISTER";
            case 4924:
                return "FB_APP_MESSAGING_MIB_MSYS_DB_OPEN_ERROR";
            case 5213:
                return "FB_APP_MESSAGING_MIB_ARMADILLO_CONNECT";
            case 5218:
                return "FB_APP_MESSAGING_MIB_MSYS_FRESHNESS_CROSS_CHECK";
            case 5519:
                return "FB_APP_MESSAGING_MIB_MSYS_BOOTSTRAP_SKIP";
            case 7384:
                return "FB_APP_MESSAGING_MIB_MSYS_DB_SIZE";
            case 7449:
                return "FB_APP_MESSAGING_BROADCAST_FLOW_BOTTOM_SHEET";
            case 8583:
                return "FB_APP_MESSAGING_MIB_LOAD_MORE_THREADS_TTRC";
            case 9219:
                return "FB_APP_MESSAGING_MIB_INBOX_MSYS_NEW";
            case 9589:
                return "FB_APP_MESSAGING_FB_SHARESHEET_TTRC";
            case 9969:
                return "FB_APP_MESSAGING_MIB_IS_MESSENGER_INSTALLED";
            case 11525:
                return "FB_APP_MESSAGING_MIB_EB_SHADOW_TEST_FLOW";
            case 11654:
                return "FB_APP_MESSAGING_MIB_MQTT_CONNECTION";
            case 11947:
                return "FB_APP_MESSAGING_MSG_LOCAL_SEND_SPEED";
            case 12070:
                return "FB_APP_MESSAGING_MSYS_REQUEST_IDLE_STATE";
            case 12425:
                return "FB_APP_MESSAGING_MIB_LOAD_PREVIOUS_MESSAGE_TTRC";
            case 12843:
                return "FB_APP_MESSAGING_MIB_RESPOND_MSYS_IDLE_STATE";
            case 12939:
                return "FB_APP_MESSAGING_MIB_MSYS_BOOTSTRAP";
            case 15242:
                return "FB_APP_MESSAGING_MIB_INBOX_SEND_MESSAGE_USER_FLOW";
            case 16319:
                return "FB_APP_MESSAGING_APP_START_TIME_TO_BADGE";
            default:
                switch (moduleInternalMarkerId) {
                    case 4:
                        return "FB_APP_MESSAGING_MIB_SEND_MESSAGE";
                    case 5:
                        return "FB_APP_MESSAGING_FB4A_INBOX_THREAD_LIST";
                    case 6:
                        return "FB_APP_MESSAGING_ANDROID_ACTIVE_NOW_TTRC";
                    case 7:
                        return "FB_APP_MESSAGING_NEWSFEED_BROADCAST_SHEET";
                    case 8:
                        return "FB_APP_MESSAGING_MIB_SHARESHEET_TTRC";
                    default:
                        return "UNDEFINED_QPL_EVENT";
                }
        }
    }
}
