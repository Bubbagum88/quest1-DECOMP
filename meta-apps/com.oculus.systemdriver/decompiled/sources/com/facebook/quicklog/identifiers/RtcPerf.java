package com.facebook.quicklog.identifiers;

import androidx.core.view.MotionEventCompat;
import com.facebook.soloader.Elf32_Ehdr;
import com.facebook.soloader.Elf64_Ehdr;

/* loaded from: classes.dex */
public class RtcPerf {
    public static final int ENGINE_INIT_SIGNALING_HANDLER = 16268901;
    public static final int FB_APP_TIME_TO_REDIRECT = 16252975;
    public static final int HERA_FCM_MESSAGE_DELIVERED = 16261863;
    public static final int HERA_IPC_REQUEST_EXECUTION = 16260403;
    public static final int HERA_PROCESS_COLD_START = 16268231;
    public static final int HERA_PROCESS_RESTART = 16267825;
    public static final int HERA_RTC_SERVICE_CONNECT_LATENCY = 16263008;
    public static final int LAB_METRIC = 16252934;
    public static final short MODULE_ID = 248;
    public static final int NT_ACTION_DELAYED = 16252978;
    public static final int NT_ACTION_DURATION = 16252977;
    public static final int NT_ACTION_START = 16252979;
    public static final int PEER_VIDEO_SUBSCRIPTION_TO_FIRST_FRAME = 16260392;
    public static final int PLATFORM_CLIENT_TRANSACTION = 16252959;
    public static final int PLATFORM_FIRST_MEDIA_RECEIVED = 16263317;
    public static final int PLATFORM_MWPP_PRECONNECT_FLOW = 16252970;
    public static final int PLATFORM_MW_CONNECT_TO_PARTICIPANT_FLOW = 16252955;
    public static final int PLATFORM_MW_INVITE_PARTICIPANT_INVITEE_FLOW = 16252956;
    public static final int PLATFORM_MW_INVITE_PARTICIPANT_INVITER_FLOW = 16252957;
    public static final int PLATFORM_MW_JOIN_CALL_FLOW = 16252954;
    public static final int PLATFORM_MW_SET_REMOTE_DESCRIPTION = 16252962;
    public static final int PLATFORM_P2P_ACCEPT_CALL_CALLEE_FLOW = 16252951;
    public static final int PLATFORM_P2P_ACCEPT_CALL_CALLER_FLOW = 16252950;
    public static final int PLATFORM_P2P_AUDIO_PERF = 16252941;
    public static final int PLATFORM_P2P_SET_LOCAL_DESCRIPTION = 16252943;
    public static final int PLATFORM_P2P_SET_REMOTE_DESCRIPTION = 16252940;
    public static final int PLATFORM_P2P_START_CALL_CALLEE_FLOW = 16252948;
    public static final int PLATFORM_P2P_START_CALL_CALLER_FLOW = 16252947;
    public static final int PLATFORM_P2P_VIDEO_PERF = 16252942;
    public static final int PLATFORM_SDP_RENEGOTIATION = 16252969;
    public static final int PLATFORM_SERVER_TRANSACTION = 16252963;
    public static final int RTC_CALL_EFFICIENCY = 16265672;
    public static final int RTC_CALL_EFFICIENCY_CRITICAL_EVENT = 16264653;
    public static final int RTC_CALL_EFFICIENCY_CRITICAL_EVENT_SDK = 16257456;
    public static final int RTC_CALL_EFFICIENCY_SDK = 16258348;
    public static final int RTC_CALL_ENDED = 16252964;
    public static final int RTC_CALL_ENDED_INTERACTIVE = 16252982;
    public static final int RTC_CALL_HIGH_MEMORY = 16263221;
    public static final int RTC_CALL_SESSION = 16266529;
    public static final int RTC_CALL_SESSION_MEMORY_LEAK_DETECTION = 16263228;
    public static final int RTC_CALL_TRACE = 16255199;
    public static final int RTC_COEX_SERVER_MSG = 16252968;
    public static final int RTC_CREATE_CALL_ENT = 16252935;
    public static final int RTC_ENTER_ROOM = 16273691;
    public static final int RTC_FULLSCREEN_CREATE_TO_VISIBLE = 16252932;
    public static final int RTC_FULLSCREEN_TO_VCH = 16252931;
    public static final int RTC_HERA_FCM_INCOMING_CALL_MESSAGE_DELIVERED = 16255216;
    public static final int RTC_INCOMING_CALL_ANSWERED = 16252938;
    public static final int RTC_INCOMING_CALL_START = 16252930;
    public static final int RTC_INCOMING_CALL_START_TO_INTERACTIVE = 16252973;
    public static final int RTC_INCOMING_CONNECT_FUNNEL = 16252971;
    public static final int RTC_INCOMING_SIGNALING = 16256049;
    public static final int RTC_MEDIA_STATE_UPDATE_TO_INTERACTIVE = 16252981;
    public static final int RTC_MQTT_TO_ENGINE = 16255329;
    public static final int RTC_OPEN_SCRIM = 16252952;
    public static final int RTC_OUTGOING_CALL_START = 16252929;
    public static final int RTC_OUTGOING_CALL_START_TO_INTERACTIVE = 16252972;
    public static final int RTC_REGENERATE_GRID_LAYOUT = 16252953;
    public static final int RTC_ROOM_JOIN = 16252976;
    public static final int RTC_SCRIM_CONTACTS_PICKER = 16252958;
    public static final int RTC_SESSION_DURATION = 16278579;
    public static final int RTC_SESSION_DURATION_RESPONSIVENESS_TRACE_COLLECTION = 16262483;
    public static final int RTC_SIGNALING_MESSAGE_DELAY = 16269188;
    public static final int RTC_SIGNALING_MESSAGE_FLOW = 16256969;
    public static final int RTC_SIGNALING_OUTGOING_FLOW = 16267489;
    public static final int RTC_USER_STATE_UPDATE_TO_INTERACTIVE = 16252980;
    public static final int RTC_VCH_TO_FULLSCREEN = 16252933;
    public static final int RTC_VOIP_STATUS_BAR_PRESSED = 16252939;
    public static final int TOUCH_RESPONSIVENESS = 16261567;

    public static String getMarkerName(int moduleInternalMarkerId) {
        if (moduleInternalMarkerId == 19) {
            return "RTC_PERF_PLATFORM_P2P_START_CALL_CALLER_FLOW";
        }
        if (moduleInternalMarkerId != 20) {
            switch (moduleInternalMarkerId) {
                case 1:
                    return "RTC_PERF_RTC_OUTGOING_CALL_START";
                case 2:
                    return "RTC_PERF_RTC_INCOMING_CALL_START";
                case 3:
                    return "RTC_PERF_RTC_FULLSCREEN_TO_VCH";
                case 4:
                    return "RTC_PERF_RTC_FULLSCREEN_CREATE_TO_VISIBLE";
                case 5:
                    return "RTC_PERF_RTC_VCH_TO_FULLSCREEN";
                case 6:
                    return "RTC_PERF_LAB_METRIC";
                case 7:
                    return "RTC_PERF_RTC_CREATE_CALL_ENT";
                default:
                    switch (moduleInternalMarkerId) {
                        case 10:
                            return "RTC_PERF_RTC_INCOMING_CALL_ANSWERED";
                        case 11:
                            return "RTC_PERF_RTC_VOIP_STATUS_BAR_PRESSED";
                        case 12:
                            return "RTC_PERF_PLATFORM_P2P_SET_REMOTE_DESCRIPTION";
                        case MotionEventCompat.AXIS_RY /* 13 */:
                            return "RTC_PERF_PLATFORM_P2P_AUDIO_PERF";
                        case MotionEventCompat.AXIS_RZ /* 14 */:
                            return "RTC_PERF_PLATFORM_P2P_VIDEO_PERF";
                        case 15:
                            return "RTC_PERF_PLATFORM_P2P_SET_LOCAL_DESCRIPTION";
                        default:
                            switch (moduleInternalMarkerId) {
                                case MotionEventCompat.AXIS_GAS /* 22 */:
                                    return "RTC_PERF_PLATFORM_P2P_ACCEPT_CALL_CALLER_FLOW";
                                case MotionEventCompat.AXIS_BRAKE /* 23 */:
                                    return "RTC_PERF_PLATFORM_P2P_ACCEPT_CALL_CALLEE_FLOW";
                                case 24:
                                    return "RTC_PERF_RTC_OPEN_SCRIM";
                                case 25:
                                    return "RTC_PERF_RTC_REGENERATE_GRID_LAYOUT";
                                case 26:
                                    return "RTC_PERF_PLATFORM_MW_JOIN_CALL_FLOW";
                                case MotionEventCompat.AXIS_RELATIVE_X /* 27 */:
                                    return "RTC_PERF_PLATFORM_MW_CONNECT_TO_PARTICIPANT_FLOW";
                                case 28:
                                    return "RTC_PERF_PLATFORM_MW_INVITE_PARTICIPANT_INVITEE_FLOW";
                                case 29:
                                    return "RTC_PERF_PLATFORM_MW_INVITE_PARTICIPANT_INVITER_FLOW";
                                case 30:
                                    return "RTC_PERF_RTC_SCRIM_CONTACTS_PICKER";
                                case 31:
                                    return "RTC_PERF_PLATFORM_CLIENT_TRANSACTION";
                                default:
                                    switch (moduleInternalMarkerId) {
                                        case MotionEventCompat.AXIS_GENERIC_3 /* 34 */:
                                            return "RTC_PERF_PLATFORM_MW_SET_REMOTE_DESCRIPTION";
                                        case 35:
                                            return "RTC_PERF_PLATFORM_SERVER_TRANSACTION";
                                        case 36:
                                            return "RTC_PERF_RTC_CALL_ENDED";
                                        default:
                                            switch (moduleInternalMarkerId) {
                                                case 40:
                                                    return "RTC_PERF_RTC_COEX_SERVER_MSG";
                                                case 41:
                                                    return "RTC_PERF_PLATFORM_SDP_RENEGOTIATION";
                                                case 42:
                                                    return "RTC_PERF_PLATFORM_MWPP_PRECONNECT_FLOW";
                                                case 43:
                                                    return "RTC_PERF_RTC_INCOMING_CONNECT_FUNNEL";
                                                case 44:
                                                    return "RTC_PERF_RTC_OUTGOING_CALL_START_TO_INTERACTIVE";
                                                case 45:
                                                    return "RTC_PERF_RTC_INCOMING_CALL_START_TO_INTERACTIVE";
                                                default:
                                                    switch (moduleInternalMarkerId) {
                                                        case 47:
                                                            return "RTC_PERF_FB_APP_TIME_TO_REDIRECT";
                                                        case 48:
                                                            return "RTC_PERF_RTC_ROOM_JOIN";
                                                        case 49:
                                                            return "RTC_PERF_NT_ACTION_DURATION";
                                                        case Elf32_Ehdr.e_shstrndx /* 50 */:
                                                            return "RTC_PERF_NT_ACTION_DELAYED";
                                                        case 51:
                                                            return "RTC_PERF_NT_ACTION_START";
                                                        case Elf64_Ehdr.e_ehsize /* 52 */:
                                                            return "RTC_PERF_RTC_USER_STATE_UPDATE_TO_INTERACTIVE";
                                                        case 53:
                                                            return "RTC_PERF_RTC_MEDIA_STATE_UPDATE_TO_INTERACTIVE";
                                                        case Elf64_Ehdr.e_phentsize /* 54 */:
                                                            return "RTC_PERF_RTC_CALL_ENDED_INTERACTIVE";
                                                        default:
                                                            switch (moduleInternalMarkerId) {
                                                                case 2271:
                                                                    return "RTC_PERF_RTC_CALL_TRACE";
                                                                case 2288:
                                                                    return "RTC_PERF_RTC_HERA_FCM_INCOMING_CALL_MESSAGE_DELIVERED";
                                                                case 2401:
                                                                    return "RTC_PERF_RTC_MQTT_TO_ENGINE";
                                                                case 3121:
                                                                    return "RTC_PERF_RTC_INCOMING_SIGNALING";
                                                                case 4041:
                                                                    return "RTC_PERF_RTC_SIGNALING_MESSAGE_FLOW";
                                                                case 4528:
                                                                    return "RTC_PERF_RTC_CALL_EFFICIENCY_CRITICAL_EVENT_SDK";
                                                                case 5420:
                                                                    return "RTC_PERF_RTC_CALL_EFFICIENCY_SDK";
                                                                case 7464:
                                                                    return "RTC_PERF_PEER_VIDEO_SUBSCRIPTION_TO_FIRST_FRAME";
                                                                case 7475:
                                                                    return "RTC_PERF_HERA_IPC_REQUEST_EXECUTION";
                                                                case 8639:
                                                                    return "RTC_PERF_TOUCH_RESPONSIVENESS";
                                                                case 8935:
                                                                    return "RTC_PERF_HERA_FCM_MESSAGE_DELIVERED";
                                                                case 9555:
                                                                    return "RTC_PERF_RTC_SESSION_DURATION_RESPONSIVENESS_TRACE_COLLECTION";
                                                                case 10080:
                                                                    return "RTC_PERF_HERA_RTC_SERVICE_CONNECT_LATENCY";
                                                                case 10293:
                                                                    return "RTC_PERF_RTC_CALL_HIGH_MEMORY";
                                                                case 10300:
                                                                    return "RTC_PERF_RTC_CALL_SESSION_MEMORY_LEAK_DETECTION";
                                                                case 10389:
                                                                    return "RTC_PERF_PLATFORM_FIRST_MEDIA_RECEIVED";
                                                                case 11725:
                                                                    return "RTC_PERF_RTC_CALL_EFFICIENCY_CRITICAL_EVENT";
                                                                case 12744:
                                                                    return "RTC_PERF_RTC_CALL_EFFICIENCY";
                                                                case 13601:
                                                                    return "RTC_PERF_RTC_CALL_SESSION";
                                                                case 14561:
                                                                    return "RTC_PERF_RTC_SIGNALING_OUTGOING_FLOW";
                                                                case 14897:
                                                                    return "RTC_PERF_HERA_PROCESS_RESTART";
                                                                case 15303:
                                                                    return "RTC_PERF_HERA_PROCESS_COLD_START";
                                                                case 15973:
                                                                    return "RTC_PERF_ENGINE_INIT_SIGNALING_HANDLER";
                                                                case 16260:
                                                                    return "RTC_PERF_RTC_SIGNALING_MESSAGE_DELAY";
                                                                case 20763:
                                                                    return "RTC_PERF_RTC_ENTER_ROOM";
                                                                case 25651:
                                                                    return "RTC_PERF_RTC_SESSION_DURATION";
                                                                default:
                                                                    return "UNDEFINED_QPL_EVENT";
                                                            }
                                                    }
                                            }
                                    }
                            }
                    }
            }
        }
        return "RTC_PERF_PLATFORM_P2P_START_CALL_CALLEE_FLOW";
    }
}
