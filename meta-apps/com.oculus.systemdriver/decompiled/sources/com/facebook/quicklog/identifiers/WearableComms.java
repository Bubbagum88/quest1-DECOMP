package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class WearableComms {
    public static final int ATTACHMENT_VIEW_TTRC = 1051527711;
    public static final int CAMERA_TTI = 1051535722;
    public static final int COMMSHUB_CALLOG_LOAD_MORE = 1051539021;
    public static final int COMMSHUB_CALLOG_TTRC = 1051529902;
    public static final int COMMSHUB_CALLOG_UPDATE = 1051534602;
    public static final int COMMSHUB_INBOX_INIT = 1051537703;
    public static final int COMMSHUB_INBOX_LOAD_MORE = 1051541028;
    public static final int COMMSHUB_INBOX_TTRC = 1051536219;
    public static final int COMMSHUB_INBOX_UPDATE = 1051532591;
    public static final int CONTACTS_SEARCH_LATENCY = 1051540787;
    public static final int CONTACT_SEARCH_SWITCH_TAB_LATENCY = 1051527003;
    public static final int FULL_CONTACTS_VIEW_LOAD_MORE_LATENCY = 1051528703;
    public static final int FULL_CONTACTS_VIEW_TTRC = 1051535566;
    public static final int MAILBOX_MQTT_CONNECT = 1051537100;
    public static final int MAILBOX_SERVICE_INIT = 1051537300;
    public static final short MODULE_ID = 16045;
    public static final int MSG_SEND = 1051537344;
    public static final int NOTIF_TO_THREAD_VIEW_TTRC = 1051532903;
    public static final int PHONE_CALL_TTRC = 1051527187;
    public static final int SMART_REPLIES_TTRC = 1051532111;
    public static final int STORIES_VIEWER_TRANSITION_TTRC = 1051538524;
    public static final int STORIES_VIEWER_TTRC = 1051539416;
    public static final int SUGGESTED_CONTACTS_VIEW_TTRC = 1051537001;
    public static final int THREAD_VIEW_LOAD_MORE = 1051537420;
    public static final int THREAD_VIEW_MESSAGE_SEND_LATENCY = 1051530352;
    public static final int THREAD_VIEW_TTRC = 1051526156;
    public static final int THREAD_VIEW_UPDATE = 1051538591;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1036:
                return "WEARABLE_COMMS_THREAD_VIEW_TTRC";
            case 1883:
                return "WEARABLE_COMMS_CONTACT_SEARCH_SWITCH_TAB_LATENCY";
            case 2067:
                return "WEARABLE_COMMS_PHONE_CALL_TTRC";
            case 2591:
                return "WEARABLE_COMMS_ATTACHMENT_VIEW_TTRC";
            case 3583:
                return "WEARABLE_COMMS_FULL_CONTACTS_VIEW_LOAD_MORE_LATENCY";
            case 4782:
                return "WEARABLE_COMMS_COMMSHUB_CALLOG_TTRC";
            case 5232:
                return "WEARABLE_COMMS_THREAD_VIEW_MESSAGE_SEND_LATENCY";
            case 6991:
                return "WEARABLE_COMMS_SMART_REPLIES_TTRC";
            case 7471:
                return "WEARABLE_COMMS_COMMSHUB_INBOX_UPDATE";
            case 7783:
                return "WEARABLE_COMMS_NOTIF_TO_THREAD_VIEW_TTRC";
            case 9482:
                return "WEARABLE_COMMS_COMMSHUB_CALLOG_UPDATE";
            case 10446:
                return "WEARABLE_COMMS_FULL_CONTACTS_VIEW_TTRC";
            case 10602:
                return "WEARABLE_COMMS_CAMERA_TTI";
            case 11099:
                return "WEARABLE_COMMS_COMMSHUB_INBOX_TTRC";
            case 11881:
                return "WEARABLE_COMMS_SUGGESTED_CONTACTS_VIEW_TTRC";
            case 11980:
                return "WEARABLE_COMMS_MAILBOX_MQTT_CONNECT";
            case 12180:
                return "WEARABLE_COMMS_MAILBOX_SERVICE_INIT";
            case 12224:
                return "WEARABLE_COMMS_MSG_SEND";
            case 12300:
                return "WEARABLE_COMMS_THREAD_VIEW_LOAD_MORE";
            case 12583:
                return "WEARABLE_COMMS_COMMSHUB_INBOX_INIT";
            case 13404:
                return "WEARABLE_COMMS_STORIES_VIEWER_TRANSITION_TTRC";
            case 13471:
                return "WEARABLE_COMMS_THREAD_VIEW_UPDATE";
            case 13901:
                return "WEARABLE_COMMS_COMMSHUB_CALLOG_LOAD_MORE";
            case 14296:
                return "WEARABLE_COMMS_STORIES_VIEWER_TTRC";
            case 15667:
                return "WEARABLE_COMMS_CONTACTS_SEARCH_LATENCY";
            case 15908:
                return "WEARABLE_COMMS_COMMSHUB_INBOX_LOAD_MORE";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
