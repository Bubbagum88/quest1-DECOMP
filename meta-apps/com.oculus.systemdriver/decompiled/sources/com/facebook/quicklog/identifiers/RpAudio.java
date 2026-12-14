package com.facebook.quicklog.identifiers;

/* loaded from: classes.dex */
public class RpAudio {
    public static final int ADM_CREATION = 867370754;
    public static final int ADM_OBJECT = 867375238;
    public static final int ADM_PLAYOUT = 867377285;
    public static final int ADM_RECORD = 867377799;
    public static final int APM_CREATION = 867373924;
    public static final int APP_STATUS = 867371331;
    public static final int AUDIO_DOLBY_STATS = 867383470;
    public static final int AUDIO_ERROR_LOGGER = 867373088;
    public static final int AUDIO_MANAGER_EVENT = 867378854;
    public static final int AUDIO_MODULE_PLAYOUT = 867374783;
    public static final int AUDIO_PROCESSING_STATS = 867373079;
    public static final int AUDIO_RECEIVER_STATS = 867378083;
    public static final int AUDIO_SENDER_STATS = 867371990;
    public static final int AUDIO_STATUS_DETECTED = 867373207;
    public static final int MEDIA_CHANNEL = 867370745;
    public static final short MODULE_ID = 13235;
    public static final int NETEQ_BLACKBOX = 867384732;
    public static final int NO_AUDIO_CAPTURED = 867374652;
    public static final int OPUS_DECODER_BITRATE_STATS_ERROR = 867378677;
    public static final int PACKET_CHANNEL_RECEIVE = 867370612;
    public static final int PACKET_DROP = 867378859;
    public static final int PACKET_DROP_ALLOC_SEQEUNCE = 867382485;
    public static final int PACKET_DROP_AUDIO_RCV_STREAM = 867378509;
    public static final int PACKET_DROP_CHANNEL = 867375106;
    public static final int PACKET_DROP_DEMUXING_FAILED = 867384474;
    public static final int PACKET_DROP_EDGERAY_PORT = 867377772;
    public static final int PACKET_DROP_P2P_TRANSPORT = 867376132;
    public static final int PACKET_DROP_PARSING_FAILED = 867380993;
    public static final int PACKET_DROP_RTCP_SRTP_SESSION = 867384814;
    public static final int PACKET_DROP_RTP_DEMUXER = 867383363;
    public static final int PACKET_DROP_RTP_SENDER = 867374869;
    public static final int PACKET_DROP_RTP_SRTP_SESSION = 867372903;
    public static final int PACKET_DROP_SRTP_DECRYPT = 867384185;
    public static final int PACKET_DROP_SRTP_INACTIVE = 867372268;
    public static final int PACKET_DROP_TCP_PORT = 867379042;
    public static final int PACKET_DROP_TURN_PORT = 867375778;
    public static final int PACKET_DROP_UDP_PORT = 867379823;
    public static final int PACKET_DROP_WRONG_SIZE = 867383151;
    public static final int PACKET_DROP_WRONG_TYPE = 867372631;
    public static final int PACKET_RCVD_ALLOC_SEQEUNCE = 867377649;
    public static final int PACKET_THRU_CALL = 867376452;
    public static final int PACKET_THRU_CONNECTION = 867383731;
    public static final int PACKET_THRU_DTLS_TRANSPORT = 867381901;
    public static final int PACKET_THRU_RTP_DEMUXER = 867373028;
    public static final int PACKET_THRU_RTP_TRANSPORT = 867376240;
    public static final int RP_LOG_HELPER_EVENT = 867373876;
    public static final int STALL_RECOVERY = 867382249;
    public static final int SURVEY_RAW_LOGCAT = 867381049;
    public static final int UX_AUDIO_CONTROL = 867376620;
    public static final int VOICE_ENGINE = 867373956;

    public static String getMarkerName(int moduleInternalMarkerId) {
        switch (moduleInternalMarkerId) {
            case 1652:
                return "RP_AUDIO_PACKET_CHANNEL_RECEIVE";
            case 1785:
                return "RP_AUDIO_MEDIA_CHANNEL";
            case 1794:
                return "RP_AUDIO_ADM_CREATION";
            case 2371:
                return "RP_AUDIO_APP_STATUS";
            case 3030:
                return "RP_AUDIO_AUDIO_SENDER_STATS";
            case 3308:
                return "RP_AUDIO_PACKET_DROP_SRTP_INACTIVE";
            case 3671:
                return "RP_AUDIO_PACKET_DROP_WRONG_TYPE";
            case 3943:
                return "RP_AUDIO_PACKET_DROP_RTP_SRTP_SESSION";
            case 4068:
                return "RP_AUDIO_PACKET_THRU_RTP_DEMUXER";
            case 4119:
                return "RP_AUDIO_AUDIO_PROCESSING_STATS";
            case 4128:
                return "RP_AUDIO_AUDIO_ERROR_LOGGER";
            case 4247:
                return "RP_AUDIO_AUDIO_STATUS_DETECTED";
            case 4916:
                return "RP_AUDIO_RP_LOG_HELPER_EVENT";
            case 4964:
                return "RP_AUDIO_APM_CREATION";
            case 4996:
                return "RP_AUDIO_VOICE_ENGINE";
            case 5692:
                return "RP_AUDIO_NO_AUDIO_CAPTURED";
            case 5823:
                return "RP_AUDIO_AUDIO_MODULE_PLAYOUT";
            case 5909:
                return "RP_AUDIO_PACKET_DROP_RTP_SENDER";
            case 6146:
                return "RP_AUDIO_PACKET_DROP_CHANNEL";
            case 6278:
                return "RP_AUDIO_ADM_OBJECT";
            case 6818:
                return "RP_AUDIO_PACKET_DROP_TURN_PORT";
            case 7172:
                return "RP_AUDIO_PACKET_DROP_P2P_TRANSPORT";
            case 7280:
                return "RP_AUDIO_PACKET_THRU_RTP_TRANSPORT";
            case 7492:
                return "RP_AUDIO_PACKET_THRU_CALL";
            case 7660:
                return "RP_AUDIO_UX_AUDIO_CONTROL";
            case 8325:
                return "RP_AUDIO_ADM_PLAYOUT";
            case 8689:
                return "RP_AUDIO_PACKET_RCVD_ALLOC_SEQEUNCE";
            case 8812:
                return "RP_AUDIO_PACKET_DROP_EDGERAY_PORT";
            case 8839:
                return "RP_AUDIO_ADM_RECORD";
            case 9123:
                return "RP_AUDIO_AUDIO_RECEIVER_STATS";
            case 9549:
                return "RP_AUDIO_PACKET_DROP_AUDIO_RCV_STREAM";
            case 9717:
                return "RP_AUDIO_OPUS_DECODER_BITRATE_STATS_ERROR";
            case 9894:
                return "RP_AUDIO_AUDIO_MANAGER_EVENT";
            case 9899:
                return "RP_AUDIO_PACKET_DROP";
            case 10082:
                return "RP_AUDIO_PACKET_DROP_TCP_PORT";
            case 10863:
                return "RP_AUDIO_PACKET_DROP_UDP_PORT";
            case 12033:
                return "RP_AUDIO_PACKET_DROP_PARSING_FAILED";
            case 12089:
                return "RP_AUDIO_SURVEY_RAW_LOGCAT";
            case 12941:
                return "RP_AUDIO_PACKET_THRU_DTLS_TRANSPORT";
            case 13289:
                return "RP_AUDIO_STALL_RECOVERY";
            case 13525:
                return "RP_AUDIO_PACKET_DROP_ALLOC_SEQEUNCE";
            case 14191:
                return "RP_AUDIO_PACKET_DROP_WRONG_SIZE";
            case 14403:
                return "RP_AUDIO_PACKET_DROP_RTP_DEMUXER";
            case 14510:
                return "RP_AUDIO_AUDIO_DOLBY_STATS";
            case 14771:
                return "RP_AUDIO_PACKET_THRU_CONNECTION";
            case 15225:
                return "RP_AUDIO_PACKET_DROP_SRTP_DECRYPT";
            case 15514:
                return "RP_AUDIO_PACKET_DROP_DEMUXING_FAILED";
            case 15772:
                return "RP_AUDIO_NETEQ_BLACKBOX";
            case 15854:
                return "RP_AUDIO_PACKET_DROP_RTCP_SRTP_SESSION";
            default:
                return "UNDEFINED_QPL_EVENT";
        }
    }
}
