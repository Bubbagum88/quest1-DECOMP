package kotlin;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2MQ, reason: invalid class name */
/* loaded from: classes2.dex */
public enum C2MQ {
    ADDRESSES("address", false),
    ANALYTICS("analytics", true),
    FBNS_NOTIFICATION_STORE("fbns_notification_store", true),
    FBNS_STATE("fbns_state", false),
    FLAGS("flags", true),
    IDS("ids", true),
    KEYPAIR("keypair", false),
    OXYGEN_FBNS_CONFIG("oxygen_fbns_config", false),
    REGISTRATIONS("registrations", false),
    RETRY("retry", false),
    GATEKEEPERS("gk", false),
    MQTT_RADIO_ACTIVE_TIME("mqtt_radio_active_time", false),
    TOKEN_STORE("token_store", false),
    RUNTIME_PARAMS("runtime_params", false),
    DEBUG("mqtt_debug", false),
    MQTT_CONFIG("mqtt_config", false),
    LAST_HOST("mqtt_last_host", false),
    THREE_P_AUTH_PACKAGE_NAME_CONFIG("third_party_auth_pn_config", true),
    THREE_P_AUTH_SIGNATURE_CONFIG("third_party_auth_sig_config", true);

    public static final String RTI_PREFIX = "rti.mqtt.";
    public final String key;
    public final boolean multiProc;

    public String getName() {
        return this.key;
    }

    public boolean isMultiProc() {
        return this.multiProc;
    }

    C2MQ(String str, boolean z) {
        this.key = str;
        this.multiProc = z;
    }
}
