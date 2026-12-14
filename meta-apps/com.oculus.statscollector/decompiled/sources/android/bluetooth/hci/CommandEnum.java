package android.bluetooth.hci;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum CommandEnum implements Internal.EnumLite {
    CMD_UNKNOWN(1048575),
    CMD_INQUIRY(1025),
    CMD_INQUIRY_CANCEL(1026),
    CMD_PERIODIC_INQUIRY_MODE(1027),
    CMD_EXIT_PERIODIC_INQUIRY_MODE(1028),
    CMD_CREATE_CONNECTION(1029),
    CMD_DISCONNECT(1030),
    CMD_ADD_SCO_CONNECTION(1031),
    CMD_CREATE_CONNECTION_CANCEL(1032),
    CMD_ACCEPT_CONNECTION_REQUEST(1033),
    CMD_REJECT_CONNECTION_REQUEST(1034),
    CMD_LINK_KEY_REQUEST_REPLY(1035),
    CMD_LINK_KEY_REQUEST_NEG_REPLY(1036),
    CMD_PIN_CODE_REQUEST_REPLY(1037),
    CMD_PIN_CODE_REQUEST_NEG_REPLY(1038),
    CMD_CHANGE_CONN_PACKET_TYPE(1039),
    CMD_AUTHENTICATION_REQUESTED(1041),
    CMD_SET_CONN_ENCRYPTION(1043),
    CMD_CHANGE_CONN_LINK_KEY(1045),
    CMD_MASTER_LINK_KEY(1047),
    CMD_RMT_NAME_REQUEST(1049),
    CMD_RMT_NAME_REQUEST_CANCEL(1050),
    CMD_READ_RMT_FEATURES(1051),
    CMD_READ_RMT_EXT_FEATURES(1052),
    CMD_READ_RMT_VERSION_INFO(1053),
    CMD_READ_RMT_CLOCK_OFFSET(1055),
    CMD_READ_LMP_HANDLE(1056),
    CMD_SETUP_ESCO_CONNECTION(1064),
    CMD_ACCEPT_ESCO_CONNECTION(1065),
    CMD_REJECT_ESCO_CONNECTION(1066),
    CMD_IO_CAPABILITY_REQUEST_REPLY(1067),
    CMD_USER_CONF_REQUEST_REPLY(1068),
    CMD_USER_CONF_VALUE_NEG_REPLY(1069),
    CMD_USER_PASSKEY_REQ_REPLY(1070),
    CMD_USER_PASSKEY_REQ_NEG_REPLY(1071),
    CMD_REM_OOB_DATA_REQ_REPLY(1072),
    CMD_REM_OOB_DATA_REQ_NEG_REPLY(1075),
    CMD_IO_CAP_REQ_NEG_REPLY(1076),
    CMD_CREATE_PHYSICAL_LINK(1077),
    CMD_ACCEPT_PHYSICAL_LINK(1078),
    CMD_DISCONNECT_PHYSICAL_LINK(1079),
    CMD_CREATE_LOGICAL_LINK(1080),
    CMD_ACCEPT_LOGICAL_LINK(1081),
    CMD_DISCONNECT_LOGICAL_LINK(1082),
    CMD_LOGICAL_LINK_CANCEL(1083),
    CMD_FLOW_SPEC_MODIFY(1084),
    CMD_ENH_SETUP_ESCO_CONNECTION(1085),
    CMD_ENH_ACCEPT_ESCO_CONNECTION(1086),
    CMD_TRUNCATED_PAGE(1087),
    CMD_TRUNCATED_PAGE_CANCEL(1088),
    CMD_SET_CLB(1089),
    CMD_RECEIVE_CLB(1090),
    CMD_START_SYNC_TRAIN(1091),
    CMD_RECEIVE_SYNC_TRAIN(1092),
    CMD_REM_OOB_EXTENDED_DATA_REQ_REPLY(1093),
    CMD_HOLD_MODE(2049),
    CMD_SNIFF_MODE(2051),
    CMD_EXIT_SNIFF_MODE(2052),
    CMD_PARK_MODE(2053),
    CMD_EXIT_PARK_MODE(2054),
    CMD_QOS_SETUP(2055),
    CMD_ROLE_DISCOVERY(2057),
    CMD_SWITCH_ROLE(2059),
    CMD_READ_POLICY_SETTINGS(2060),
    CMD_WRITE_POLICY_SETTINGS(2061),
    CMD_READ_DEF_POLICY_SETTINGS(2062),
    CMD_WRITE_DEF_POLICY_SETTINGS(2063),
    CMD_FLOW_SPECIFICATION(2064),
    CMD_SNIFF_SUB_RATE(2065),
    CMD_SET_EVENT_MASK(3073),
    CMD_RESET(3075),
    CMD_SET_EVENT_FILTER(3077),
    CMD_FLUSH(3080),
    CMD_READ_PIN_TYPE(3081),
    CMD_WRITE_PIN_TYPE(3082),
    CMD_CREATE_NEW_UNIT_KEY(3083),
    CMD_GET_MWS_TRANS_LAYER_CFG(3084),
    CMD_READ_STORED_LINK_KEY(3085),
    CMD_WRITE_STORED_LINK_KEY(3089),
    CMD_DELETE_STORED_LINK_KEY(3090),
    CMD_CHANGE_LOCAL_NAME(3091),
    CMD_READ_LOCAL_NAME(3092),
    CMD_READ_CONN_ACCEPT_TOUT(3093),
    CMD_WRITE_CONN_ACCEPT_TOUT(3094),
    CMD_READ_PAGE_TOUT(3095),
    CMD_WRITE_PAGE_TOUT(3096),
    CMD_READ_SCAN_ENABLE(3097),
    CMD_WRITE_SCAN_ENABLE(3098),
    CMD_READ_PAGESCAN_CFG(3099),
    CMD_WRITE_PAGESCAN_CFG(3100),
    CMD_READ_INQUIRYSCAN_CFG(3101),
    CMD_WRITE_INQUIRYSCAN_CFG(3102),
    CMD_READ_AUTHENTICATION_ENABLE(3103),
    CMD_WRITE_AUTHENTICATION_ENABLE(3104),
    CMD_READ_ENCRYPTION_MODE(3105),
    CMD_WRITE_ENCRYPTION_MODE(3106),
    CMD_READ_CLASS_OF_DEVICE(3107),
    CMD_WRITE_CLASS_OF_DEVICE(3108),
    CMD_READ_VOICE_SETTINGS(3109),
    CMD_WRITE_VOICE_SETTINGS(3110),
    CMD_READ_AUTOMATIC_FLUSH_TIMEOUT(3111),
    CMD_WRITE_AUTOMATIC_FLUSH_TIMEOUT(3112),
    CMD_READ_NUM_BCAST_REXMITS(3113),
    CMD_WRITE_NUM_BCAST_REXMITS(3114),
    CMD_READ_HOLD_MODE_ACTIVITY(3115),
    CMD_WRITE_HOLD_MODE_ACTIVITY(3116),
    CMD_READ_TRANSMIT_POWER_LEVEL(3117),
    CMD_READ_SCO_FLOW_CTRL_ENABLE(3118),
    CMD_WRITE_SCO_FLOW_CTRL_ENABLE(3119),
    CMD_SET_HC_TO_HOST_FLOW_CTRL(3121),
    CMD_HOST_BUFFER_SIZE(3123),
    CMD_HOST_NUM_PACKETS_DONE(3125),
    CMD_READ_LINK_SUPER_TOUT(3126),
    CMD_WRITE_LINK_SUPER_TOUT(3127),
    CMD_READ_NUM_SUPPORTED_IAC(3128),
    CMD_READ_CURRENT_IAC_LAP(3129),
    CMD_WRITE_CURRENT_IAC_LAP(3130),
    CMD_READ_PAGESCAN_PERIOD_MODE(3131),
    CMD_WRITE_PAGESCAN_PERIOD_MODE(3132),
    CMD_READ_PAGESCAN_MODE(3133),
    CMD_WRITE_PAGESCAN_MODE(3134),
    CMD_SET_AFH_CHANNELS(3135),
    CMD_READ_INQSCAN_TYPE(3138),
    CMD_WRITE_INQSCAN_TYPE(3139),
    CMD_READ_INQUIRY_MODE(3140),
    CMD_WRITE_INQUIRY_MODE(3141),
    CMD_READ_PAGESCAN_TYPE(3142),
    CMD_WRITE_PAGESCAN_TYPE(3143),
    CMD_READ_AFH_ASSESSMENT_MODE(3144),
    CMD_WRITE_AFH_ASSESSMENT_MODE(3145),
    CMD_READ_EXT_INQ_RESPONSE(3153),
    CMD_WRITE_EXT_INQ_RESPONSE(3154),
    CMD_REFRESH_ENCRYPTION_KEY(3155),
    CMD_READ_SIMPLE_PAIRING_MODE(3157),
    CMD_WRITE_SIMPLE_PAIRING_MODE(3158),
    CMD_READ_LOCAL_OOB_DATA(3159),
    CMD_READ_INQ_TX_POWER_LEVEL(3160),
    CMD_WRITE_INQ_TX_POWER_LEVEL(3161),
    CMD_READ_ERRONEOUS_DATA_RPT(3162),
    CMD_WRITE_ERRONEOUS_DATA_RPT(3163),
    CMD_ENHANCED_FLUSH(3167),
    CMD_SEND_KEYPRESS_NOTIF(3168),
    CMD_READ_LOGICAL_LINK_ACCEPT_TIMEOUT(3169),
    CMD_WRITE_LOGICAL_LINK_ACCEPT_TIMEOUT(3170),
    CMD_SET_EVENT_MASK_PAGE_2(3171),
    CMD_READ_LOCATION_DATA(3172),
    CMD_WRITE_LOCATION_DATA(3173),
    CMD_READ_FLOW_CONTROL_MODE(3174),
    CMD_WRITE_FLOW_CONTROL_MODE(3175),
    CMD_READ_ENHANCED_TX_PWR_LEVEL(3176),
    CMD_READ_BE_FLUSH_TOUT(3177),
    CMD_WRITE_BE_FLUSH_TOUT(3178),
    CMD_SHORT_RANGE_MODE(3179),
    CMD_READ_BLE_HOST_SUPPORT(3180),
    CMD_WRITE_BLE_HOST_SUPPORT(3181),
    CMD_SET_MWS_CHANNEL_PARAMETERS(3182),
    CMD_SET_EXTERNAL_FRAME_CONFIGURATION(3183),
    CMD_SET_MWS_SIGNALING(3184),
    CMD_SET_MWS_TRANSPORT_LAYER(3185),
    CMD_SET_MWS_SCAN_FREQUENCY_TABLE(3186),
    CMD_SET_MWS_PATTERN_CONFIGURATION(3187),
    CMD_SET_RESERVED_LT_ADDR(3188),
    CMD_DELETE_RESERVED_LT_ADDR(3189),
    CMD_WRITE_CLB_DATA(3190),
    CMD_READ_SYNC_TRAIN_PARAM(3191),
    CMD_WRITE_SYNC_TRAIN_PARAM(3192),
    CMD_READ_SECURE_CONNS_SUPPORT(3193),
    CMD_WRITE_SECURE_CONNS_SUPPORT(3194),
    CMD_READ_AUTHED_PAYLOAD_TIMEOUT(3195),
    CMD_WRITE_AUTHED_PAYLOAD_TIMEOUT(3196),
    CMD_READ_LOCAL_OOB_EXTENDED_DATA(3197),
    CMD_READ_EXTENDED_PAGE_TIMEOUT(3198),
    CMD_WRITE_EXTENDED_PAGE_TIMEOUT(3199),
    CMD_READ_EXTENDED_INQUIRY_LENGTH(3200),
    CMD_WRITE_EXTENDED_INQUIRY_LENGTH(3201),
    CMD_READ_LOCAL_VERSION_INFO(4097),
    CMD_READ_LOCAL_SUPPORTED_CMDS(4098),
    CMD_READ_LOCAL_FEATURES(4099),
    CMD_READ_LOCAL_EXT_FEATURES(4100),
    CMD_READ_BUFFER_SIZE(4101),
    CMD_READ_COUNTRY_CODE(4103),
    CMD_READ_BD_ADDR(4105),
    CMD_READ_DATA_BLOCK_SIZE(4106),
    CMD_READ_LOCAL_SUPPORTED_CODECS(4107),
    CMD_READ_FAILED_CONTACT_COUNTER(5121),
    CMD_RESET_FAILED_CONTACT_COUNTER(5122),
    CMD_GET_LINK_QUALITY(5123),
    CMD_READ_RSSI(5125),
    CMD_READ_AFH_CH_MAP(5126),
    CMD_READ_CLOCK(5127),
    CMD_READ_ENCR_KEY_SIZE(5128),
    CMD_READ_LOCAL_AMP_INFO(5129),
    CMD_READ_LOCAL_AMP_ASSOC(5130),
    CMD_WRITE_REMOTE_AMP_ASSOC(5131),
    CMD_GET_MWS_TRANSPORT_CFG(5132),
    CMD_SET_TRIGGERED_CLK_CAPTURE(5133),
    CMD_READ_LOOPBACK_MODE(6145),
    CMD_WRITE_LOOPBACK_MODE(6146),
    CMD_ENABLE_DEV_UNDER_TEST_MODE(6147),
    CMD_WRITE_SIMP_PAIR_DEBUG_MODE(6148),
    CMD_ENABLE_AMP_RCVR_REPORTS(6151),
    CMD_AMP_TEST_END(6152),
    CMD_AMP_TEST(6153),
    CMD_WRITE_SECURE_CONN_TEST_MODE(6154),
    CMD_BLE_SET_EVENT_MASK(8193),
    CMD_BLE_READ_BUFFER_SIZE(8194),
    CMD_BLE_READ_LOCAL_SPT_FEAT(8195),
    CMD_BLE_WRITE_LOCAL_SPT_FEAT(8196),
    CMD_BLE_WRITE_RANDOM_ADDR(8197),
    CMD_BLE_WRITE_ADV_PARAMS(8198),
    CMD_BLE_READ_ADV_CHNL_TX_POWER(8199),
    CMD_BLE_WRITE_ADV_DATA(8200),
    CMD_BLE_WRITE_SCAN_RSP_DATA(8201),
    CMD_BLE_WRITE_ADV_ENABLE(8202),
    CMD_BLE_WRITE_SCAN_PARAMS(8203),
    CMD_BLE_WRITE_SCAN_ENABLE(8204),
    CMD_BLE_CREATE_LL_CONN(8205),
    CMD_BLE_CREATE_CONN_CANCEL(8206),
    CMD_BLE_READ_WHITE_LIST_SIZE(8207),
    CMD_BLE_CLEAR_WHITE_LIST(8208),
    CMD_BLE_ADD_WHITE_LIST(8209),
    CMD_BLE_REMOVE_WHITE_LIST(8210),
    CMD_BLE_UPD_LL_CONN_PARAMS(8211),
    CMD_BLE_SET_HOST_CHNL_CLASS(8212),
    CMD_BLE_READ_CHNL_MAP(8213),
    CMD_BLE_READ_REMOTE_FEAT(8214),
    CMD_BLE_ENCRYPT(8215),
    CMD_BLE_RAND(8216),
    CMD_BLE_START_ENC(8217),
    CMD_BLE_LTK_REQ_REPLY(8218),
    CMD_BLE_LTK_REQ_NEG_REPLY(8219),
    CMD_BLE_READ_SUPPORTED_STATES(8220),
    CMD_BLE_RECEIVER_TEST(8221),
    CMD_BLE_TRANSMITTER_TEST(8222),
    CMD_BLE_TEST_END(8223),
    CMD_BLE_RC_PARAM_REQ_REPLY(8224),
    CMD_BLE_RC_PARAM_REQ_NEG_REPLY(8225),
    CMD_BLE_SET_DATA_LENGTH(8226),
    CMD_BLE_READ_DEFAULT_DATA_LENGTH(8227),
    CMD_BLE_WRITE_DEFAULT_DATA_LENGTH(8228),
    CMD_BLE_GENERATE_DHKEY(8230),
    CMD_BLE_ADD_DEV_RESOLVING_LIST(8231),
    CMD_BLE_RM_DEV_RESOLVING_LIST(8232),
    CMD_BLE_CLEAR_RESOLVING_LIST(8233),
    CMD_BLE_READ_RESOLVING_LIST_SIZE(8234),
    CMD_BLE_READ_RESOLVABLE_ADDR_PEER(8235),
    CMD_BLE_READ_RESOLVABLE_ADDR_LOCAL(8236),
    CMD_BLE_SET_ADDR_RESOLUTION_ENABLE(8237),
    CMD_BLE_SET_RAND_PRIV_ADDR_TIMOUT(8238),
    CMD_BLE_READ_MAXIMUM_DATA_LENGTH(8239),
    CMD_BLE_READ_PHY(8240),
    CMD_BLE_SET_DEFAULT_PHY(8241),
    CMD_BLE_SET_PHY(8242),
    CMD_BLE_ENH_RECEIVER_TEST(8243),
    CMD_BLE_ENH_TRANSMITTER_TEST(8244),
    CMD_BLE_SET_EXT_ADVERTISING_RANDOM_ADDRESS(8245),
    CMD_BLE_SET_EXT_ADVERTISING_PARAM(8246),
    CMD_BLE_SET_EXT_ADVERTISING_DATA(8247),
    CMD_BLE_SET_EXT_ADVERTISING_SCAN_RESP(8248),
    CMD_BLE_SET_EXT_ADVERTISING_ENABLE(8249),
    CMD_BLE_READ_MAXIMUM_ADVERTISING_DATA_LENGTH(8250),
    CMD_BLE_READ_NUMBER_OF_SUPPORTED_ADVERTISING_SETS(8251),
    CMD_BLE_REMOVE_ADVERTISING_SET(8252),
    CMD_BLE_CLEAR_ADVERTISING_SETS(8253),
    CMD_BLE_SET_PERIODIC_ADVERTISING_PARAM(8254),
    CMD_BLE_SET_PERIODIC_ADVERTISING_DATA(8255),
    CMD_BLE_SET_PERIODIC_ADVERTISING_ENABLE(8256),
    CMD_BLE_SET_EXTENDED_SCAN_PARAMETERS(8257),
    CMD_BLE_SET_EXTENDED_SCAN_ENABLE(8258),
    CMD_BLE_EXTENDED_CREATE_CONNECTION(8259),
    CMD_BLE_PERIODIC_ADVERTISING_CREATE_SYNC(8260),
    CMD_BLE_PERIODIC_ADVERTISING_CREATE_SYNC_CANCEL(8261),
    CMD_BLE_PERIODIC_ADVERTISING_TERMINATE_SYNC(8262),
    CMD_BLE_ADD_DEVICE_TO_PERIODIC_ADVERTISING_LIST(8263),
    CMD_BLE_RM_DEVICE_FROM_PERIODIC_ADVERTISING_LIST(8264),
    CMD_BLE_CLEAR_PERIODIC_ADVERTISING_LIST(8265),
    CMD_BLE_READ_PERIODIC_ADVERTISING_LIST_SIZE(8266),
    CMD_BLE_READ_TRANSMIT_POWER(8267),
    CMD_BLE_READ_RF_COMPENS_POWER(8268),
    CMD_BLE_WRITE_RF_COMPENS_POWER(8269),
    CMD_BLE_SET_PRIVACY_MODE(8270),
    CMD_BLE_VENDOR_CAP(64851),
    CMD_BLE_MULTI_ADV(64852),
    CMD_BLE_BATCH_SCAN(64854),
    CMD_BLE_ADV_FILTER(64855),
    CMD_BLE_TRACK_ADV(64856),
    CMD_BLE_ENERGY_INFO(64857),
    CMD_BLE_EXTENDED_SCAN_PARAMS(64858),
    CMD_CONTROLLER_DEBUG_INFO(64859),
    CMD_CONTROLLER_A2DP_OPCODE(64861),
    CMD_BRCM_SET_ACL_PRIORITY(64599);

    private static final Internal.EnumLiteMap<CommandEnum> internalValueMap = new Internal.EnumLiteMap<CommandEnum>() { // from class: android.bluetooth.hci.CommandEnum.1
    };
    private final int value;

    public static CommandEnum forNumber(int i) {
        if (i == 1055) {
            return CMD_READ_RMT_CLOCK_OFFSET;
        }
        if (i != 1056) {
            switch (i) {
                case 1025:
                    return CMD_INQUIRY;
                case 1026:
                    return CMD_INQUIRY_CANCEL;
                case 1027:
                    return CMD_PERIODIC_INQUIRY_MODE;
                case 1028:
                    return CMD_EXIT_PERIODIC_INQUIRY_MODE;
                case 1029:
                    return CMD_CREATE_CONNECTION;
                case 1030:
                    return CMD_DISCONNECT;
                case 1031:
                    return CMD_ADD_SCO_CONNECTION;
                case 1032:
                    return CMD_CREATE_CONNECTION_CANCEL;
                case 1033:
                    return CMD_ACCEPT_CONNECTION_REQUEST;
                case 1034:
                    return CMD_REJECT_CONNECTION_REQUEST;
                case 1035:
                    return CMD_LINK_KEY_REQUEST_REPLY;
                case 1036:
                    return CMD_LINK_KEY_REQUEST_NEG_REPLY;
                case 1037:
                    return CMD_PIN_CODE_REQUEST_REPLY;
                case 1038:
                    return CMD_PIN_CODE_REQUEST_NEG_REPLY;
                case 1039:
                    return CMD_CHANGE_CONN_PACKET_TYPE;
                default:
                    switch (i) {
                        case 1041:
                            return CMD_AUTHENTICATION_REQUESTED;
                        case 1043:
                            return CMD_SET_CONN_ENCRYPTION;
                        case 1045:
                            return CMD_CHANGE_CONN_LINK_KEY;
                        case 1047:
                            return CMD_MASTER_LINK_KEY;
                        case 2049:
                            return CMD_HOLD_MODE;
                        case 2057:
                            return CMD_ROLE_DISCOVERY;
                        case 3073:
                            return CMD_SET_EVENT_MASK;
                        case 3075:
                            return CMD_RESET;
                        case 3077:
                            return CMD_SET_EVENT_FILTER;
                        case 3089:
                            return CMD_WRITE_STORED_LINK_KEY;
                        case 3090:
                            return CMD_DELETE_STORED_LINK_KEY;
                        case 3091:
                            return CMD_CHANGE_LOCAL_NAME;
                        case 3092:
                            return CMD_READ_LOCAL_NAME;
                        case 3093:
                            return CMD_READ_CONN_ACCEPT_TOUT;
                        case 3094:
                            return CMD_WRITE_CONN_ACCEPT_TOUT;
                        case 3095:
                            return CMD_READ_PAGE_TOUT;
                        case 3096:
                            return CMD_WRITE_PAGE_TOUT;
                        case 3097:
                            return CMD_READ_SCAN_ENABLE;
                        case 3098:
                            return CMD_WRITE_SCAN_ENABLE;
                        case 3099:
                            return CMD_READ_PAGESCAN_CFG;
                        case 3100:
                            return CMD_WRITE_PAGESCAN_CFG;
                        case 3101:
                            return CMD_READ_INQUIRYSCAN_CFG;
                        case 3102:
                            return CMD_WRITE_INQUIRYSCAN_CFG;
                        case 3103:
                            return CMD_READ_AUTHENTICATION_ENABLE;
                        case 3104:
                            return CMD_WRITE_AUTHENTICATION_ENABLE;
                        case 3105:
                            return CMD_READ_ENCRYPTION_MODE;
                        case 3106:
                            return CMD_WRITE_ENCRYPTION_MODE;
                        case 3107:
                            return CMD_READ_CLASS_OF_DEVICE;
                        case 3108:
                            return CMD_WRITE_CLASS_OF_DEVICE;
                        case 3109:
                            return CMD_READ_VOICE_SETTINGS;
                        case 3110:
                            return CMD_WRITE_VOICE_SETTINGS;
                        case 3111:
                            return CMD_READ_AUTOMATIC_FLUSH_TIMEOUT;
                        case 3112:
                            return CMD_WRITE_AUTOMATIC_FLUSH_TIMEOUT;
                        case 3113:
                            return CMD_READ_NUM_BCAST_REXMITS;
                        case 3114:
                            return CMD_WRITE_NUM_BCAST_REXMITS;
                        case 3115:
                            return CMD_READ_HOLD_MODE_ACTIVITY;
                        case 3116:
                            return CMD_WRITE_HOLD_MODE_ACTIVITY;
                        case 3117:
                            return CMD_READ_TRANSMIT_POWER_LEVEL;
                        case 3118:
                            return CMD_READ_SCO_FLOW_CTRL_ENABLE;
                        case 3119:
                            return CMD_WRITE_SCO_FLOW_CTRL_ENABLE;
                        case 3121:
                            return CMD_SET_HC_TO_HOST_FLOW_CTRL;
                        case 3123:
                            return CMD_HOST_BUFFER_SIZE;
                        case 3138:
                            return CMD_READ_INQSCAN_TYPE;
                        case 3139:
                            return CMD_WRITE_INQSCAN_TYPE;
                        case 3140:
                            return CMD_READ_INQUIRY_MODE;
                        case 3141:
                            return CMD_WRITE_INQUIRY_MODE;
                        case 3142:
                            return CMD_READ_PAGESCAN_TYPE;
                        case 3143:
                            return CMD_WRITE_PAGESCAN_TYPE;
                        case 3144:
                            return CMD_READ_AFH_ASSESSMENT_MODE;
                        case 3145:
                            return CMD_WRITE_AFH_ASSESSMENT_MODE;
                        case 3153:
                            return CMD_READ_EXT_INQ_RESPONSE;
                        case 3154:
                            return CMD_WRITE_EXT_INQ_RESPONSE;
                        case 3155:
                            return CMD_REFRESH_ENCRYPTION_KEY;
                        case 3157:
                            return CMD_READ_SIMPLE_PAIRING_MODE;
                        case 3158:
                            return CMD_WRITE_SIMPLE_PAIRING_MODE;
                        case 3159:
                            return CMD_READ_LOCAL_OOB_DATA;
                        case 3160:
                            return CMD_READ_INQ_TX_POWER_LEVEL;
                        case 3161:
                            return CMD_WRITE_INQ_TX_POWER_LEVEL;
                        case 3162:
                            return CMD_READ_ERRONEOUS_DATA_RPT;
                        case 3163:
                            return CMD_WRITE_ERRONEOUS_DATA_RPT;
                        case 3167:
                            return CMD_ENHANCED_FLUSH;
                        case 3168:
                            return CMD_SEND_KEYPRESS_NOTIF;
                        case 3169:
                            return CMD_READ_LOGICAL_LINK_ACCEPT_TIMEOUT;
                        case 3170:
                            return CMD_WRITE_LOGICAL_LINK_ACCEPT_TIMEOUT;
                        case 3171:
                            return CMD_SET_EVENT_MASK_PAGE_2;
                        case 3172:
                            return CMD_READ_LOCATION_DATA;
                        case 3173:
                            return CMD_WRITE_LOCATION_DATA;
                        case 3174:
                            return CMD_READ_FLOW_CONTROL_MODE;
                        case 3175:
                            return CMD_WRITE_FLOW_CONTROL_MODE;
                        case 3176:
                            return CMD_READ_ENHANCED_TX_PWR_LEVEL;
                        case 3177:
                            return CMD_READ_BE_FLUSH_TOUT;
                        case 3178:
                            return CMD_WRITE_BE_FLUSH_TOUT;
                        case 3179:
                            return CMD_SHORT_RANGE_MODE;
                        case 3180:
                            return CMD_READ_BLE_HOST_SUPPORT;
                        case 3181:
                            return CMD_WRITE_BLE_HOST_SUPPORT;
                        case 3182:
                            return CMD_SET_MWS_CHANNEL_PARAMETERS;
                        case 3183:
                            return CMD_SET_EXTERNAL_FRAME_CONFIGURATION;
                        case 3184:
                            return CMD_SET_MWS_SIGNALING;
                        case 3185:
                            return CMD_SET_MWS_TRANSPORT_LAYER;
                        case 3186:
                            return CMD_SET_MWS_SCAN_FREQUENCY_TABLE;
                        case 3187:
                            return CMD_SET_MWS_PATTERN_CONFIGURATION;
                        case 3188:
                            return CMD_SET_RESERVED_LT_ADDR;
                        case 3189:
                            return CMD_DELETE_RESERVED_LT_ADDR;
                        case 3190:
                            return CMD_WRITE_CLB_DATA;
                        case 3191:
                            return CMD_READ_SYNC_TRAIN_PARAM;
                        case 3192:
                            return CMD_WRITE_SYNC_TRAIN_PARAM;
                        case 3193:
                            return CMD_READ_SECURE_CONNS_SUPPORT;
                        case 3194:
                            return CMD_WRITE_SECURE_CONNS_SUPPORT;
                        case 3195:
                            return CMD_READ_AUTHED_PAYLOAD_TIMEOUT;
                        case 3196:
                            return CMD_WRITE_AUTHED_PAYLOAD_TIMEOUT;
                        case 3197:
                            return CMD_READ_LOCAL_OOB_EXTENDED_DATA;
                        case 3198:
                            return CMD_READ_EXTENDED_PAGE_TIMEOUT;
                        case 3199:
                            return CMD_WRITE_EXTENDED_PAGE_TIMEOUT;
                        case 3200:
                            return CMD_READ_EXTENDED_INQUIRY_LENGTH;
                        case 3201:
                            return CMD_WRITE_EXTENDED_INQUIRY_LENGTH;
                        case 4097:
                            return CMD_READ_LOCAL_VERSION_INFO;
                        case 4098:
                            return CMD_READ_LOCAL_SUPPORTED_CMDS;
                        case 4099:
                            return CMD_READ_LOCAL_FEATURES;
                        case 4100:
                            return CMD_READ_LOCAL_EXT_FEATURES;
                        case 4101:
                            return CMD_READ_BUFFER_SIZE;
                        case 4103:
                            return CMD_READ_COUNTRY_CODE;
                        case 4105:
                            return CMD_READ_BD_ADDR;
                        case 4106:
                            return CMD_READ_DATA_BLOCK_SIZE;
                        case 4107:
                            return CMD_READ_LOCAL_SUPPORTED_CODECS;
                        case 5121:
                            return CMD_READ_FAILED_CONTACT_COUNTER;
                        case 5122:
                            return CMD_RESET_FAILED_CONTACT_COUNTER;
                        case 5123:
                            return CMD_GET_LINK_QUALITY;
                        case 5125:
                            return CMD_READ_RSSI;
                        case 5126:
                            return CMD_READ_AFH_CH_MAP;
                        case 5127:
                            return CMD_READ_CLOCK;
                        case 5128:
                            return CMD_READ_ENCR_KEY_SIZE;
                        case 5129:
                            return CMD_READ_LOCAL_AMP_INFO;
                        case 5130:
                            return CMD_READ_LOCAL_AMP_ASSOC;
                        case 5131:
                            return CMD_WRITE_REMOTE_AMP_ASSOC;
                        case 5132:
                            return CMD_GET_MWS_TRANSPORT_CFG;
                        case 5133:
                            return CMD_SET_TRIGGERED_CLK_CAPTURE;
                        case 6145:
                            return CMD_READ_LOOPBACK_MODE;
                        case 6146:
                            return CMD_WRITE_LOOPBACK_MODE;
                        case 6147:
                            return CMD_ENABLE_DEV_UNDER_TEST_MODE;
                        case 6148:
                            return CMD_WRITE_SIMP_PAIR_DEBUG_MODE;
                        case 6151:
                            return CMD_ENABLE_AMP_RCVR_REPORTS;
                        case 6152:
                            return CMD_AMP_TEST_END;
                        case 6153:
                            return CMD_AMP_TEST;
                        case 6154:
                            return CMD_WRITE_SECURE_CONN_TEST_MODE;
                        case 8193:
                            return CMD_BLE_SET_EVENT_MASK;
                        case 8194:
                            return CMD_BLE_READ_BUFFER_SIZE;
                        case 8195:
                            return CMD_BLE_READ_LOCAL_SPT_FEAT;
                        case 8196:
                            return CMD_BLE_WRITE_LOCAL_SPT_FEAT;
                        case 8197:
                            return CMD_BLE_WRITE_RANDOM_ADDR;
                        case 8198:
                            return CMD_BLE_WRITE_ADV_PARAMS;
                        case 8199:
                            return CMD_BLE_READ_ADV_CHNL_TX_POWER;
                        case 8200:
                            return CMD_BLE_WRITE_ADV_DATA;
                        case 8201:
                            return CMD_BLE_WRITE_SCAN_RSP_DATA;
                        case 8202:
                            return CMD_BLE_WRITE_ADV_ENABLE;
                        case 8203:
                            return CMD_BLE_WRITE_SCAN_PARAMS;
                        case 8204:
                            return CMD_BLE_WRITE_SCAN_ENABLE;
                        case 8205:
                            return CMD_BLE_CREATE_LL_CONN;
                        case 8206:
                            return CMD_BLE_CREATE_CONN_CANCEL;
                        case 8207:
                            return CMD_BLE_READ_WHITE_LIST_SIZE;
                        case 8208:
                            return CMD_BLE_CLEAR_WHITE_LIST;
                        case 8209:
                            return CMD_BLE_ADD_WHITE_LIST;
                        case 8210:
                            return CMD_BLE_REMOVE_WHITE_LIST;
                        case 8211:
                            return CMD_BLE_UPD_LL_CONN_PARAMS;
                        case 8212:
                            return CMD_BLE_SET_HOST_CHNL_CLASS;
                        case 8213:
                            return CMD_BLE_READ_CHNL_MAP;
                        case 8214:
                            return CMD_BLE_READ_REMOTE_FEAT;
                        case 8215:
                            return CMD_BLE_ENCRYPT;
                        case 8216:
                            return CMD_BLE_RAND;
                        case 8217:
                            return CMD_BLE_START_ENC;
                        case 8218:
                            return CMD_BLE_LTK_REQ_REPLY;
                        case 8219:
                            return CMD_BLE_LTK_REQ_NEG_REPLY;
                        case 8220:
                            return CMD_BLE_READ_SUPPORTED_STATES;
                        case 8221:
                            return CMD_BLE_RECEIVER_TEST;
                        case 8222:
                            return CMD_BLE_TRANSMITTER_TEST;
                        case 8223:
                            return CMD_BLE_TEST_END;
                        case 8224:
                            return CMD_BLE_RC_PARAM_REQ_REPLY;
                        case 8225:
                            return CMD_BLE_RC_PARAM_REQ_NEG_REPLY;
                        case 8226:
                            return CMD_BLE_SET_DATA_LENGTH;
                        case 8227:
                            return CMD_BLE_READ_DEFAULT_DATA_LENGTH;
                        case 8228:
                            return CMD_BLE_WRITE_DEFAULT_DATA_LENGTH;
                        case 8230:
                            return CMD_BLE_GENERATE_DHKEY;
                        case 8231:
                            return CMD_BLE_ADD_DEV_RESOLVING_LIST;
                        case 8232:
                            return CMD_BLE_RM_DEV_RESOLVING_LIST;
                        case 8233:
                            return CMD_BLE_CLEAR_RESOLVING_LIST;
                        case 8234:
                            return CMD_BLE_READ_RESOLVING_LIST_SIZE;
                        case 8235:
                            return CMD_BLE_READ_RESOLVABLE_ADDR_PEER;
                        case 8236:
                            return CMD_BLE_READ_RESOLVABLE_ADDR_LOCAL;
                        case 8237:
                            return CMD_BLE_SET_ADDR_RESOLUTION_ENABLE;
                        case 8238:
                            return CMD_BLE_SET_RAND_PRIV_ADDR_TIMOUT;
                        case 8239:
                            return CMD_BLE_READ_MAXIMUM_DATA_LENGTH;
                        case 8240:
                            return CMD_BLE_READ_PHY;
                        case 8241:
                            return CMD_BLE_SET_DEFAULT_PHY;
                        case 8242:
                            return CMD_BLE_SET_PHY;
                        case 8243:
                            return CMD_BLE_ENH_RECEIVER_TEST;
                        case 8244:
                            return CMD_BLE_ENH_TRANSMITTER_TEST;
                        case 8245:
                            return CMD_BLE_SET_EXT_ADVERTISING_RANDOM_ADDRESS;
                        case 8246:
                            return CMD_BLE_SET_EXT_ADVERTISING_PARAM;
                        case 8247:
                            return CMD_BLE_SET_EXT_ADVERTISING_DATA;
                        case 8248:
                            return CMD_BLE_SET_EXT_ADVERTISING_SCAN_RESP;
                        case 8249:
                            return CMD_BLE_SET_EXT_ADVERTISING_ENABLE;
                        case 8250:
                            return CMD_BLE_READ_MAXIMUM_ADVERTISING_DATA_LENGTH;
                        case 8251:
                            return CMD_BLE_READ_NUMBER_OF_SUPPORTED_ADVERTISING_SETS;
                        case 8252:
                            return CMD_BLE_REMOVE_ADVERTISING_SET;
                        case 8253:
                            return CMD_BLE_CLEAR_ADVERTISING_SETS;
                        case 8254:
                            return CMD_BLE_SET_PERIODIC_ADVERTISING_PARAM;
                        case 8255:
                            return CMD_BLE_SET_PERIODIC_ADVERTISING_DATA;
                        case 8256:
                            return CMD_BLE_SET_PERIODIC_ADVERTISING_ENABLE;
                        case 8257:
                            return CMD_BLE_SET_EXTENDED_SCAN_PARAMETERS;
                        case 8258:
                            return CMD_BLE_SET_EXTENDED_SCAN_ENABLE;
                        case 8259:
                            return CMD_BLE_EXTENDED_CREATE_CONNECTION;
                        case 8260:
                            return CMD_BLE_PERIODIC_ADVERTISING_CREATE_SYNC;
                        case 8261:
                            return CMD_BLE_PERIODIC_ADVERTISING_CREATE_SYNC_CANCEL;
                        case 8262:
                            return CMD_BLE_PERIODIC_ADVERTISING_TERMINATE_SYNC;
                        case 8263:
                            return CMD_BLE_ADD_DEVICE_TO_PERIODIC_ADVERTISING_LIST;
                        case 8264:
                            return CMD_BLE_RM_DEVICE_FROM_PERIODIC_ADVERTISING_LIST;
                        case 8265:
                            return CMD_BLE_CLEAR_PERIODIC_ADVERTISING_LIST;
                        case 8266:
                            return CMD_BLE_READ_PERIODIC_ADVERTISING_LIST_SIZE;
                        case 8267:
                            return CMD_BLE_READ_TRANSMIT_POWER;
                        case 8268:
                            return CMD_BLE_READ_RF_COMPENS_POWER;
                        case 8269:
                            return CMD_BLE_WRITE_RF_COMPENS_POWER;
                        case 8270:
                            return CMD_BLE_SET_PRIVACY_MODE;
                        case 64599:
                            return CMD_BRCM_SET_ACL_PRIORITY;
                        case 64851:
                            return CMD_BLE_VENDOR_CAP;
                        case 64852:
                            return CMD_BLE_MULTI_ADV;
                        case 64854:
                            return CMD_BLE_BATCH_SCAN;
                        case 64855:
                            return CMD_BLE_ADV_FILTER;
                        case 64856:
                            return CMD_BLE_TRACK_ADV;
                        case 64857:
                            return CMD_BLE_ENERGY_INFO;
                        case 64858:
                            return CMD_BLE_EXTENDED_SCAN_PARAMS;
                        case 64859:
                            return CMD_CONTROLLER_DEBUG_INFO;
                        case 64861:
                            return CMD_CONTROLLER_A2DP_OPCODE;
                        case 1048575:
                            return CMD_UNKNOWN;
                        default:
                            switch (i) {
                                case 1049:
                                    return CMD_RMT_NAME_REQUEST;
                                case 1050:
                                    return CMD_RMT_NAME_REQUEST_CANCEL;
                                case 1051:
                                    return CMD_READ_RMT_FEATURES;
                                case 1052:
                                    return CMD_READ_RMT_EXT_FEATURES;
                                case 1053:
                                    return CMD_READ_RMT_VERSION_INFO;
                                default:
                                    switch (i) {
                                        case 1064:
                                            return CMD_SETUP_ESCO_CONNECTION;
                                        case 1065:
                                            return CMD_ACCEPT_ESCO_CONNECTION;
                                        case 1066:
                                            return CMD_REJECT_ESCO_CONNECTION;
                                        case 1067:
                                            return CMD_IO_CAPABILITY_REQUEST_REPLY;
                                        case 1068:
                                            return CMD_USER_CONF_REQUEST_REPLY;
                                        case 1069:
                                            return CMD_USER_CONF_VALUE_NEG_REPLY;
                                        case 1070:
                                            return CMD_USER_PASSKEY_REQ_REPLY;
                                        case 1071:
                                            return CMD_USER_PASSKEY_REQ_NEG_REPLY;
                                        case 1072:
                                            return CMD_REM_OOB_DATA_REQ_REPLY;
                                        default:
                                            switch (i) {
                                                case 1075:
                                                    return CMD_REM_OOB_DATA_REQ_NEG_REPLY;
                                                case 1076:
                                                    return CMD_IO_CAP_REQ_NEG_REPLY;
                                                case 1077:
                                                    return CMD_CREATE_PHYSICAL_LINK;
                                                case 1078:
                                                    return CMD_ACCEPT_PHYSICAL_LINK;
                                                case 1079:
                                                    return CMD_DISCONNECT_PHYSICAL_LINK;
                                                case 1080:
                                                    return CMD_CREATE_LOGICAL_LINK;
                                                case 1081:
                                                    return CMD_ACCEPT_LOGICAL_LINK;
                                                case 1082:
                                                    return CMD_DISCONNECT_LOGICAL_LINK;
                                                case 1083:
                                                    return CMD_LOGICAL_LINK_CANCEL;
                                                case 1084:
                                                    return CMD_FLOW_SPEC_MODIFY;
                                                case 1085:
                                                    return CMD_ENH_SETUP_ESCO_CONNECTION;
                                                case 1086:
                                                    return CMD_ENH_ACCEPT_ESCO_CONNECTION;
                                                case 1087:
                                                    return CMD_TRUNCATED_PAGE;
                                                case 1088:
                                                    return CMD_TRUNCATED_PAGE_CANCEL;
                                                case 1089:
                                                    return CMD_SET_CLB;
                                                case 1090:
                                                    return CMD_RECEIVE_CLB;
                                                case 1091:
                                                    return CMD_START_SYNC_TRAIN;
                                                case 1092:
                                                    return CMD_RECEIVE_SYNC_TRAIN;
                                                case 1093:
                                                    return CMD_REM_OOB_EXTENDED_DATA_REQ_REPLY;
                                                default:
                                                    switch (i) {
                                                        case 2051:
                                                            return CMD_SNIFF_MODE;
                                                        case 2052:
                                                            return CMD_EXIT_SNIFF_MODE;
                                                        case 2053:
                                                            return CMD_PARK_MODE;
                                                        case 2054:
                                                            return CMD_EXIT_PARK_MODE;
                                                        case 2055:
                                                            return CMD_QOS_SETUP;
                                                        default:
                                                            switch (i) {
                                                                case 2059:
                                                                    return CMD_SWITCH_ROLE;
                                                                case 2060:
                                                                    return CMD_READ_POLICY_SETTINGS;
                                                                case 2061:
                                                                    return CMD_WRITE_POLICY_SETTINGS;
                                                                case 2062:
                                                                    return CMD_READ_DEF_POLICY_SETTINGS;
                                                                case 2063:
                                                                    return CMD_WRITE_DEF_POLICY_SETTINGS;
                                                                case 2064:
                                                                    return CMD_FLOW_SPECIFICATION;
                                                                case 2065:
                                                                    return CMD_SNIFF_SUB_RATE;
                                                                default:
                                                                    switch (i) {
                                                                        case 3080:
                                                                            return CMD_FLUSH;
                                                                        case 3081:
                                                                            return CMD_READ_PIN_TYPE;
                                                                        case 3082:
                                                                            return CMD_WRITE_PIN_TYPE;
                                                                        case 3083:
                                                                            return CMD_CREATE_NEW_UNIT_KEY;
                                                                        case 3084:
                                                                            return CMD_GET_MWS_TRANS_LAYER_CFG;
                                                                        case 3085:
                                                                            return CMD_READ_STORED_LINK_KEY;
                                                                        default:
                                                                            switch (i) {
                                                                                case 3125:
                                                                                    return CMD_HOST_NUM_PACKETS_DONE;
                                                                                case 3126:
                                                                                    return CMD_READ_LINK_SUPER_TOUT;
                                                                                case 3127:
                                                                                    return CMD_WRITE_LINK_SUPER_TOUT;
                                                                                case 3128:
                                                                                    return CMD_READ_NUM_SUPPORTED_IAC;
                                                                                case 3129:
                                                                                    return CMD_READ_CURRENT_IAC_LAP;
                                                                                case 3130:
                                                                                    return CMD_WRITE_CURRENT_IAC_LAP;
                                                                                case 3131:
                                                                                    return CMD_READ_PAGESCAN_PERIOD_MODE;
                                                                                case 3132:
                                                                                    return CMD_WRITE_PAGESCAN_PERIOD_MODE;
                                                                                case 3133:
                                                                                    return CMD_READ_PAGESCAN_MODE;
                                                                                case 3134:
                                                                                    return CMD_WRITE_PAGESCAN_MODE;
                                                                                case 3135:
                                                                                    return CMD_SET_AFH_CHANNELS;
                                                                                default:
                                                                                    return null;
                                                                            }
                                                                    }
                                                            }
                                                    }
                                            }
                                    }
                            }
                    }
            }
        }
        return CMD_READ_LMP_HANDLE;
    }

    CommandEnum(int i) {
        this.value = i;
    }
}
