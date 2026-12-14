package com.oculus.partystatemanager.logging;

import javax.annotation.Nullable;

/* loaded from: classes2.dex */
public class PartyEventFields {
    public static final String ACTION = "action";
    public static final String APP_PACKAGE = "app_package";
    public static final String CALLER = "caller";
    public static final String CLIENT_TIME = "party_client_time";
    public static final String EXTERNAL_VOIP_CONNECTION_ID = "external_voip_connection_id";
    public static final String FBID = "fbid";
    public static final String MIC_CHANNEL = "mic_channel";
    public static final String NDID = "ndid";
    public static final String NOTIF_TYPE = "notif_type";
    public static final String PARTY_ID = "party_id";
    public static final String PREVIOUS_APP_PACKAGE = "previous_app_package";
    public static final String PREVIOUS_MIC_CHANNEL = "previous_mic_channel";
    public static final String PREVIOUS_MIC_SESSION_LENGTH = "previous_mic_session_length";
    public static final String REASON = "reason";
    public static final String SENDER_ID = "sender_id";
    public static final String SUCCESS = "success";
    public static final String UUID = "uuid";
    public static final String WAS_HANDLED = "was_handled";

    public class CallerName {
        public static final String ON_APP_SWITCH = "onAppSwitch";
        public static final String PARTY_API = "PartyAPI";
        public static final String RECOVER = "RecoverState";
        public static final String REMOUNT = "remount";

        public CallerName() {
        }
    }

    public static class Extra {
        public final boolean mIsSuccess;

        @Nullable
        public final String mReason;

        public boolean getIsSuccess() {
            return this.mIsSuccess;
        }

        @Nullable
        public String getReason() {
            return this.mReason;
        }

        public Extra(boolean z, @Nullable String str) {
            this.mIsSuccess = z;
            this.mReason = str;
        }
    }

    public enum EventName {
        VOIP_MIC_SWITCH("oculus_party_voip_mic_switch"),
        VOIP_START("oculus_party_voip_start"),
        VOIP_STOP("oculus_party_voip_stop"),
        VOIP_PAUSE("oculus_party_voip_pause"),
        VOIP_RESUME("oculus_party_voip_resume"),
        NOTIFICATION_RECEIVED("oculus_party_notification_received"),
        TOAST_SHOWN("oculus_party_toast_shown"),
        TOAST_ACTION_CLICKED("oculus_party_toast_action_clicked"),
        PARTY_GROUP_CREATED("oculus_party_group_created"),
        PARTY_GROUP_DESTROYED("oculus_party_group_destroyed"),
        SHELL_DELEGATE_SET("oculus_party_shell_delegate_set"),
        EXTERNAL_VOIP_CONNECTION_CHANGED("oculus_party_external_voip_connection_changed"),
        OCULUS_PARTY_AUTH_STATUS("oculus_party_auth_status");

        public String value;

        EventName(String str) {
            this.value = str;
        }
    }
}
