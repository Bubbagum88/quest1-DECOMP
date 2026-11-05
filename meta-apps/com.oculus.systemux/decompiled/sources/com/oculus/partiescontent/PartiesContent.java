package com.oculus.partiescontent;

import android.net.Uri;
import com.facebook.secure.uriparser.SecureUriParser;

/* loaded from: classes.dex */
public class PartiesContent {
    private static final String AUTHORITY = "com.oculus.socialplatform.partiesapi";
    public static final String CONTENT_AUTHORITY_BASE = "content://com.oculus.socialplatform.partiesapi";
    public static final Uri CONTENT_AUTHORITY_BASE_URI = Uri.parse(CONTENT_AUTHORITY_BASE);
    private static final String CONTENT_SCHEME = "content://";

    public static class Callbacks {
        public static final String APP_CHAT_AVAILABILITY_CHANGED = "/app_chat_availability_changed";
        public static final String COPRESENCE_CONNECTED = "/copresence_connected";
        public static final String COPRESENCE_DISCONNECTED = "/copresence_disconnected";
        public static final String PARTY_GRAPHQL_DATA_CHANGED = "/party_graphql_data_changed";
        public static final String PARTY_MIC_STATE_CHANGED = "/sync_mic_state";
        public static final String PARTY_VOIP_CONNECTION_STATUS_CHANGED = "/set_voip_connection_status";
    }

    public static class In {
        public static final String CALLER_PACKAGE = "caller_package";
        public static final String INVITED_USER_IDS = "invited_user_ids";
        public static final String IS_AUTO_DESTINATION_ENABLED = "is_auto_destination_enabled";
        public static final String IS_HOME_ENABLED = "is_home_enabled";
        public static final String IS_HOME_OPEN = "is_home_open";
        public static final String MESSAGE_THREAD_KEY = "message_thread_key";
    }

    public static class Out {
        public static final String DEBUG_INFO_JSON = "debug_info_json";
        public static final String VOIP_CONNECTION_STATUS = "voip_connection_status";
    }

    public static class Queries {
        public static final Uri GET_VOIP_CONNECTION_STATUS = Uri.parse("content://com.oculus.socialplatform.partiesapi/get_voip_connection_status");
        public static final Uri GET_INTERNAL_DEBUG_INFO = Uri.parse("content://com.oculus.socialplatform.partiesapi/get_internal_debug_info");
        public static final Uri GET_PARTY_GRAPHQL_DATA = Uri.parse("content://com.oculus.socialplatform.partiesapi/get_party_graphql_data");
    }

    public static class Updates {
        public static final Uri NOTIFY_SERVER_PARTY_DATA_CHANGED = Uri.parse("content://com.oculus.socialplatform.partiesapi/notify_server_party_data_changed");
        public static final Uri COPRESENCE_DISCONNECT = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/copresence_disconnect");
        public static final Uri CREATE_PARTY_ENT = SecureUriParser.parseEncodedRFC2396("content://com.oculus.socialplatform.partiesapi/create_party_ent");
    }
}
