package com.oculus.socialplatform.provider.contract;

import android.net.Uri;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.secure.uriparser.SecureUriParser;
import com.oculus.partiescontent.PartiesContent;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SocialPlatformContent {
    public static final String AUTHORITY = "com.oculus.socialplatform";

    public static class Parties3pApi {
        public static final String AUTHORITY = "com.oculus.socialplatform.partiesapi";
        public static final Uri BASE_PATH = SecureUriParser.parseEncodedRFC2396(PartiesContent.CONTENT_AUTHORITY_BASE);

        public static class In {
            public static final String ACTION_TRAVEL = "action_travel";
            public static final String CALLER_PACKAGE = "caller_package";
            public static final String DEEPLINK_TARGET_ID = "deeplink_target_id";
            public static final String EXCLUSIVE_MIC = "exclusive_mic";
            public static final String INVITED_USER_IDS = "invited_user_ids";
            public static final String IS_AUTO_DESTINATION_ENABLED = "is_auto_destination_enabled";
            public static final String IS_HOME_ENABLED = "is_home_enabled";
            public static final String IS_HOME_OPEN = "is_home_open";
            public static final String MESSAGE_THREAD_KEY = "message_thread_key";
            public static final String MIC_MUTE_STATE = "mic_mute_state";
            public static final String NONCE = "nonce";
            public static final String PACKAGE_NAME = "package_name";
            public static final String PARTY_DOOR_ID = "party_door_id";
            public static final String PARTY_ID = "party_id";
            public static final String SOURCE = "source";
            public static final String VOIP_CONNECTION_ID = "voip_connection_id";
            public static final String VOIP_CONNECTION_STATUS = "voip_connection_status";
            public static final String VOIP_SUPPRESSED = "voip_suppressed";
            public static final String VOLUME = "volume";
        }

        public static class Out {
            public static final String DEBUG_INFO_JSON = "debug_info_json";
            public static final String MIC_AVAILABILITY_STATE_JSON = "microphone_availability_state_json";
            public static final String MIC_MUTE_STATE = "mic_mute_state";
            public static final String STATE_JSON = "state_json";
            public static final String STATUS = "status";
            public static final String VOIP_CONNECTION_STATUS = "voip_connection_status";
            public static final String VOLUME = "volume";
        }

        public static class Queries {
            public static final Uri GET_INTERNAL_DEBUG_INFO = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_internal_debug_info");
            public static final Uri GET_DATA = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_data");
            public static final Uri GET_VOLUME = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_volume");
            public static final Uri GET_STATUS = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_status");
            public static final Uri GET_MIC_MUTE_STATE = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_mic_mute_state");
            public static final Uri GET_VOIP_CONNECTION_STATUS = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_voip_connection_status");
            public static final Uri GET_MIC_AVAILABILITY = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_mic_availability");
            public static final Uri GET_PARTY_GRAPHQL_DATA = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/get_party_graphql_data");
        }

        public static class Updates {
            public static final Uri SET_VOLUME = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/set_volume");
            public static final Uri START_CHAT = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/start_chat");
            public static final Uri START_CHAT_V2 = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/start_chat_v2");
            public static final Uri JOIN_PARTY = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/join_party");
            public static final Uri LEAVE_PARTY = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/leave_party");
            public static final Uri STOP_CHAT = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/stop_chat");
            public static final Uri SET_SUPPRESSED = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/set_suppressed");
            public static final Uri SET_MIC_MUTE_STATE = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/set_mic_mute_state");
            public static final Uri RUN_PARTY_ENFORCER = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/run_party_enforcer");
            public static final Uri ON_APP_SWITCH = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/on_app_switch");
            public static final Uri SET_EXTERNAL_VOIP_CONNECTION = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/set_external_voip_connection");
            public static final Uri ON_MIC_SWITCH_AUTO_UPDATE = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/on_mic_switch_auto_update");
            public static final Uri SET_CURRENT_APP = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/set_current_app");
            public static final Uri NOTIFY_SERVER_PARTY_DATA_CHANGED = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/notify_server_party_data_changed");
            public static final Uri COPRESENCE_DISCONNECT = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/copresence_disconnect");
            public static final Uri CREATE_PARTY_ENT = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/create_party_ent");
            public static final Uri SET_VOIP_CONNECTION_STATUS = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/set_voip_connection_status");
            public static final Uri SYNC_MIC_STATE = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/sync_mic_state");
            public static final Uri PARTY_GRAPHQL_DATA_CHANGED = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/party_graphql_data_changed");
            public static final Uri COPRESENCE_CONNECTED = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/copresence_connected");
            public static final Uri COPRESENCE_DISCONNECTED = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/copresence_disconnected");
        }
    }
}
