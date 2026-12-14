package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class MciTraceReliability {
    public static final int ALL = 398340943;
    public static final int ARMADILLO_REGISTRATION = 398334224;
    public static final int DASM_EXEC = 398338378;
    public static final int ECHO = 398332902;
    public static final int INIT_SYNC = 398339920;
    public static final int MAILBOX_DATABASE_DROP = 398339721;
    public static final short MODULE_ID = 6078;
    public static final int MQTT_CONNECT = 398333675;
    public static final int MSYS_TASK_EXECUTION_PERF = 398331719;
    public static final int MSYS_TASK_QUEUE_DELAY = 398337163;
    public static final int RICH_MEDIA_DOWNLOAD = 398343939;
    public static final int RICH_MEDIA_SEND = 398335433;
    public static final int RICH_MEDIA_SEND_LEGACY = 398343159;
    public static final int SYNC = 398340280;
    public static final int TAM_ARMADILLO_GROUP_CREATE = 398336965;
    public static final int TAM_ARMADILLO_MEDIA_DOWNLOAD = 398343662;
    public static final int TAM_ARMADILLO_MEDIA_RECEIVE = 398342770;
    public static final int TAM_ARMADILLO_MEDIA_SEND = 398335258;
    public static final int TAM_ARMADILLO_MESSAGE_RECEIVE = 398340816;
    public static final int TAM_ARMADILLO_MESSAGE_SEND = 398334798;
    public static final int TAM_CARRIER_MESSAGE_RECEIVE = 398337025;
    public static final int TAM_CARRIER_MESSAGE_SEND = 398335872;
    public static final int TAM_MESSAGE_SEND = 398340842;
    public static final int TAM_TASK_CLIENT_MODE = 398339177;
    public static final int TASK_CLIENT_MODE = 398333200;
    public static final int TEXT_RECEIVE_MSG = 398336333;
    public static final int TEXT_SEND = 398341734;
    public static final int TEXT_SEND_LEGACY = 398343079;
    public static final int TRACE_DB_HEALTH = 398335342;
    public static final int UNKNOWN = 398334481;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 3911:
                return "MCI_TRACE_RELIABILITY_MSYS_TASK_EXECUTION_PERF";
            case 5094:
                return "MCI_TRACE_RELIABILITY_ECHO";
            case 5392:
                return "MCI_TRACE_RELIABILITY_TASK_CLIENT_MODE";
            case 5867:
                return "MCI_TRACE_RELIABILITY_MQTT_CONNECT";
            case 6416:
                return "MCI_TRACE_RELIABILITY_ARMADILLO_REGISTRATION";
            case 6673:
                return "MCI_TRACE_RELIABILITY_UNKNOWN";
            case 6990:
                return "MCI_TRACE_RELIABILITY_TAM_ARMADILLO_MESSAGE_SEND";
            case 7450:
                return "MCI_TRACE_RELIABILITY_TAM_ARMADILLO_MEDIA_SEND";
            case 7534:
                return "MCI_TRACE_RELIABILITY_TRACE_DB_HEALTH";
            case 7625:
                return "MCI_TRACE_RELIABILITY_RICH_MEDIA_SEND";
            case 8064:
                return "MCI_TRACE_RELIABILITY_TAM_CARRIER_MESSAGE_SEND";
            case 8525:
                return "MCI_TRACE_RELIABILITY_TEXT_RECEIVE_MSG";
            case 9157:
                return "MCI_TRACE_RELIABILITY_TAM_ARMADILLO_GROUP_CREATE";
            case 9217:
                return "MCI_TRACE_RELIABILITY_TAM_CARRIER_MESSAGE_RECEIVE";
            case 9355:
                return "MCI_TRACE_RELIABILITY_MSYS_TASK_QUEUE_DELAY";
            case 10570:
                return "MCI_TRACE_RELIABILITY_DASM_EXEC";
            case 11369:
                return "MCI_TRACE_RELIABILITY_TAM_TASK_CLIENT_MODE";
            case 11913:
                return "MCI_TRACE_RELIABILITY_MAILBOX_DATABASE_DROP";
            case 12112:
                return "MCI_TRACE_RELIABILITY_INIT_SYNC";
            case 12472:
                return "MCI_TRACE_RELIABILITY_SYNC";
            case 13008:
                return "MCI_TRACE_RELIABILITY_TAM_ARMADILLO_MESSAGE_RECEIVE";
            case 13034:
                return "MCI_TRACE_RELIABILITY_TAM_MESSAGE_SEND";
            case 13135:
                return "MCI_TRACE_RELIABILITY_ALL";
            case 13926:
                return "MCI_TRACE_RELIABILITY_TEXT_SEND";
            case 14962:
                return "MCI_TRACE_RELIABILITY_TAM_ARMADILLO_MEDIA_RECEIVE";
            case 15271:
                return "MCI_TRACE_RELIABILITY_TEXT_SEND_LEGACY";
            case 15351:
                return "MCI_TRACE_RELIABILITY_RICH_MEDIA_SEND_LEGACY";
            case 15854:
                return "MCI_TRACE_RELIABILITY_TAM_ARMADILLO_MEDIA_DOWNLOAD";
            case 16131:
                return "MCI_TRACE_RELIABILITY_RICH_MEDIA_DOWNLOAD";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
