package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MsysTrace {
    public static final int ALL = 936453575;
    public static final int ARMADILLO_CONNECTION = 936456391;
    public static final int ARMADILLO_MESSAGE_SEND_E2E = 936454523;
    public static final int ARMADILLO_MESSAGE_SEND_TO_SENT = 936457894;
    public static final int ARMADILLO_REGISTRATION = 936455716;
    public static final int ARMADILLO_RICH_MEDIA_DOWNLOAD = 936452160;
    public static final int ARMADILLO_RICH_MEDIA_SEND_TO_SEND = 936447324;
    public static final int BOOTSTRAP = 936451433;
    public static final int DASM_EXEC = 936450150;
    public static final int ECHO = 936453972;
    public static final int INIT_SYNC = 936456339;
    public static final short MODULE_ID = 14289;
    public static final int MPL_BADGE_READY = 936450864;
    public static final int MPL_BADGE_TTRC = 936455348;
    public static final int MPL_INBOX_TTRC = 936447669;
    public static final int MPL_MQTT_TO_SYNC = 936445900;
    public static final int MQTT_CONNECT = 936452694;
    public static final int MSG_LOCAL_SEND_SPEED = 936446630;
    public static final int MSYS_ARMADILLO_LOCAL_SEND_SPEED = 936459732;
    public static final int MSYS_ARMADILLO_LOCAL_SEND_SPEED_RICH_MEDIA = 936448795;
    public static final int MSYS_ARMADILLO_RICH_MEDIA_LOCAL_SEND_TO_SENT = 936454397;
    public static final int MSYS_DB_METRICS_DATABASE_STATS = 936447655;
    public static final int MSYS_DB_METRICS_TABLE_STATS = 936455506;
    public static final int MSYS_LOCAL_SEND_SPEED = 936445257;
    public static final int MSYS_TASK_EXECUTION_PERF = 936452013;
    public static final int MSYS_TASK_QUEUE_DELAY = 936447037;
    public static final int NETWORK_BYTES_PER10S = 936447419;
    public static final int RESUME_SYNC = 936451488;
    public static final int RICH_MEDIA_DOWNLOAD = 936451983;
    public static final int RICH_MEDIA_SEND = 936455330;
    public static final int RICH_MEDIA_SEND_LEGACY = 936446397;
    public static final int SEND_E2E = 936448491;
    public static final int SEND_TO_SENT = 936447595;
    public static final int SYNC = 936445945;
    public static final int SYNC_RECEIVE = 936452461;
    public static final int TAM_ARMADILLO_CAMERA_ROLL_BACKUP_SETTING_CHANGE = 936459934;
    public static final int TAM_ARMADILLO_GROUP_CREATE = 936458358;
    public static final int TAM_ARMADILLO_MEDIA_CAMERA_ROLL_BACKUP = 936459864;
    public static final int TAM_ARMADILLO_MEDIA_DOWNLOAD = 936447387;
    public static final int TAM_ARMADILLO_MEDIA_RECEIVE = 936445195;
    public static final int TAM_ARMADILLO_MEDIA_SEND = 936451542;
    public static final int TAM_ARMADILLO_MESSAGE_RECEIVE = 936457595;
    public static final int TAM_ARMADILLO_MESSAGE_SEND = 936451787;
    public static final int TAM_CARRIER_MESSAGE_RECEIVE = 936446214;
    public static final int TAM_CARRIER_MESSAGE_SEND = 936446213;
    public static final int TAM_MESSAGE_SEND = 936458794;
    public static final int TAM_TASK_CLIENT_MODE = 936459456;
    public static final int TASKS_PER10 = 936451693;
    public static final int TASK_CLIENT_MODE = 936455908;
    public static final int TEXT_RECEIVE_MSG = 936455307;
    public static final int TEXT_SEND = 936459317;
    public static final int TEXT_SEND_LEGACY = 936456117;
    public static final int TRACE_DB_HEALTH = 936458506;
    public static final int TRACE_SYSTEM_DISABLED = 936453821;
    public static final int TRAFFIC_TOKEN_DEDUCT_FAILURE = 936447959;
    public static final int TT_BOOTSTRAP_SYNC = 936448891;
    public static final int UNKNOWN = 936454469;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1291:
                return "MSYS_TRACE_TAM_ARMADILLO_MEDIA_RECEIVE";
            case 1353:
                return "MSYS_TRACE_MSYS_LOCAL_SEND_SPEED";
            case 1996:
                return "MSYS_TRACE_MPL_MQTT_TO_SYNC";
            case 2041:
                return "MSYS_TRACE_SYNC";
            case 2309:
                return "MSYS_TRACE_TAM_CARRIER_MESSAGE_SEND";
            case 2310:
                return "MSYS_TRACE_TAM_CARRIER_MESSAGE_RECEIVE";
            case 2493:
                return "MSYS_TRACE_RICH_MEDIA_SEND_LEGACY";
            case 2726:
                return "MSYS_TRACE_MSG_LOCAL_SEND_SPEED";
            case 3133:
                return "MSYS_TRACE_MSYS_TASK_QUEUE_DELAY";
            case 3420:
                return "MSYS_TRACE_ARMADILLO_RICH_MEDIA_SEND_TO_SEND";
            case 3483:
                return "MSYS_TRACE_TAM_ARMADILLO_MEDIA_DOWNLOAD";
            case 3515:
                return "MSYS_TRACE_NETWORK_BYTES_PER10S";
            case 3691:
                return "MSYS_TRACE_SEND_TO_SENT";
            case 3751:
                return "MSYS_TRACE_MSYS_DB_METRICS_DATABASE_STATS";
            case 3765:
                return "MSYS_TRACE_MPL_INBOX_TTRC";
            case 4055:
                return "MSYS_TRACE_TRAFFIC_TOKEN_DEDUCT_FAILURE";
            case 4587:
                return "MSYS_TRACE_SEND_E2E";
            case 4891:
                return "MSYS_TRACE_MSYS_ARMADILLO_LOCAL_SEND_SPEED_RICH_MEDIA";
            case 4987:
                return "MSYS_TRACE_TT_BOOTSTRAP_SYNC";
            case 6246:
                return "MSYS_TRACE_DASM_EXEC";
            case 6960:
                return "MSYS_TRACE_MPL_BADGE_READY";
            case 7529:
                return "MSYS_TRACE_BOOTSTRAP";
            case 7584:
                return "MSYS_TRACE_RESUME_SYNC";
            case 7638:
                return "MSYS_TRACE_TAM_ARMADILLO_MEDIA_SEND";
            case 7789:
                return "MSYS_TRACE_TASKS_PER10";
            case 7883:
                return "MSYS_TRACE_TAM_ARMADILLO_MESSAGE_SEND";
            case 8079:
                return "MSYS_TRACE_RICH_MEDIA_DOWNLOAD";
            case 8109:
                return "MSYS_TRACE_MSYS_TASK_EXECUTION_PERF";
            case 8256:
                return "MSYS_TRACE_ARMADILLO_RICH_MEDIA_DOWNLOAD";
            case 8557:
                return "MSYS_TRACE_SYNC_RECEIVE";
            case 8790:
                return "MSYS_TRACE_MQTT_CONNECT";
            case 9671:
                return "MSYS_TRACE_ALL";
            case 9917:
                return "MSYS_TRACE_TRACE_SYSTEM_DISABLED";
            case 10068:
                return "MSYS_TRACE_ECHO";
            case 10493:
                return "MSYS_TRACE_MSYS_ARMADILLO_RICH_MEDIA_LOCAL_SEND_TO_SENT";
            case 10565:
                return "MSYS_TRACE_UNKNOWN";
            case 10619:
                return "MSYS_TRACE_ARMADILLO_MESSAGE_SEND_E2E";
            case 11403:
                return "MSYS_TRACE_TEXT_RECEIVE_MSG";
            case 11426:
                return "MSYS_TRACE_RICH_MEDIA_SEND";
            case 11444:
                return "MSYS_TRACE_MPL_BADGE_TTRC";
            case 11602:
                return "MSYS_TRACE_MSYS_DB_METRICS_TABLE_STATS";
            case 11812:
                return "MSYS_TRACE_ARMADILLO_REGISTRATION";
            case 12004:
                return "MSYS_TRACE_TASK_CLIENT_MODE";
            case 12213:
                return "MSYS_TRACE_TEXT_SEND_LEGACY";
            case 12435:
                return "MSYS_TRACE_INIT_SYNC";
            case 12487:
                return "MSYS_TRACE_ARMADILLO_CONNECTION";
            case 13691:
                return "MSYS_TRACE_TAM_ARMADILLO_MESSAGE_RECEIVE";
            case 13990:
                return "MSYS_TRACE_ARMADILLO_MESSAGE_SEND_TO_SENT";
            case 14454:
                return "MSYS_TRACE_TAM_ARMADILLO_GROUP_CREATE";
            case 14602:
                return "MSYS_TRACE_TRACE_DB_HEALTH";
            case 14890:
                return "MSYS_TRACE_TAM_MESSAGE_SEND";
            case 15413:
                return "MSYS_TRACE_TEXT_SEND";
            case 15552:
                return "MSYS_TRACE_TAM_TASK_CLIENT_MODE";
            case 15828:
                return "MSYS_TRACE_MSYS_ARMADILLO_LOCAL_SEND_SPEED";
            case 15960:
                return "MSYS_TRACE_TAM_ARMADILLO_MEDIA_CAMERA_ROLL_BACKUP";
            case 16030:
                return "MSYS_TRACE_TAM_ARMADILLO_CAMERA_ROLL_BACKUP_SETTING_CHANGE";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
