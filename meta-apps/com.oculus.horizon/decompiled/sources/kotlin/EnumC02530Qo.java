package kotlin;

import com.facebook.infer.annotation.Nullsafe;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0Qo, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC02530Qo {
    public static final /* synthetic */ EnumC02530Qo[] $VALUES;
    public static final EnumC02530Qo ADDRESSES;
    public static final EnumC02530Qo ANALYTICS;
    public static final EnumC02530Qo DEBUG;
    public static final EnumC02530Qo FBNS_NOTIFICATION_STORE;
    public static final EnumC02530Qo FBNS_STATE;
    public static final EnumC02530Qo FLAGS;
    public static final EnumC02530Qo GATEKEEPERS;
    public static final EnumC02530Qo IDS;
    public static final EnumC02530Qo KEYPAIR;
    public static final EnumC02530Qo LAST_HOST;
    public static final EnumC02530Qo MQTT_CONFIG;
    public static final EnumC02530Qo MQTT_RADIO_ACTIVE_TIME;
    public static final EnumC02530Qo OXYGEN_FBNS_CONFIG;
    public static final EnumC02530Qo REGISTRATIONS;
    public static final EnumC02530Qo RETRY;
    public static final String RTI_PREFIX = "rti.mqtt.";
    public static final EnumC02530Qo RUNTIME_PARAMS;
    public static final EnumC02530Qo THREE_P_AUTH_PACKAGE_NAME_CONFIG;
    public static final EnumC02530Qo THREE_P_AUTH_SIGNATURE_CONFIG;
    public static final EnumC02530Qo TOKEN_STORE;
    public final String key;
    public final boolean multiProc;

    static {
        EnumC02530Qo enumC02530Qo = new EnumC02530Qo("ADDRESSES", 0, "address", false);
        ADDRESSES = enumC02530Qo;
        EnumC02530Qo enumC02530Qo2 = new EnumC02530Qo("ANALYTICS", 1, "analytics", true);
        ANALYTICS = enumC02530Qo2;
        EnumC02530Qo enumC02530Qo3 = new EnumC02530Qo("FBNS_NOTIFICATION_STORE", 2, "fbns_notification_store", true);
        FBNS_NOTIFICATION_STORE = enumC02530Qo3;
        EnumC02530Qo enumC02530Qo4 = new EnumC02530Qo("FBNS_STATE", 3, "fbns_state", false);
        FBNS_STATE = enumC02530Qo4;
        EnumC02530Qo enumC02530Qo5 = new EnumC02530Qo("FLAGS", 4, "flags", true);
        FLAGS = enumC02530Qo5;
        EnumC02530Qo enumC02530Qo6 = new EnumC02530Qo("IDS", 5, "ids", true);
        IDS = enumC02530Qo6;
        EnumC02530Qo enumC02530Qo7 = new EnumC02530Qo("KEYPAIR", 6, "keypair", false);
        KEYPAIR = enumC02530Qo7;
        EnumC02530Qo enumC02530Qo8 = new EnumC02530Qo("OXYGEN_FBNS_CONFIG", 7, "oxygen_fbns_config", false);
        OXYGEN_FBNS_CONFIG = enumC02530Qo8;
        EnumC02530Qo enumC02530Qo9 = new EnumC02530Qo("REGISTRATIONS", 8, "registrations", false);
        REGISTRATIONS = enumC02530Qo9;
        EnumC02530Qo enumC02530Qo10 = new EnumC02530Qo("RETRY", 9, "retry", false);
        RETRY = enumC02530Qo10;
        EnumC02530Qo enumC02530Qo11 = new EnumC02530Qo("GATEKEEPERS", 10, "gk", false);
        GATEKEEPERS = enumC02530Qo11;
        EnumC02530Qo enumC02530Qo12 = new EnumC02530Qo("MQTT_RADIO_ACTIVE_TIME", 11, "mqtt_radio_active_time", false);
        MQTT_RADIO_ACTIVE_TIME = enumC02530Qo12;
        EnumC02530Qo enumC02530Qo13 = new EnumC02530Qo("TOKEN_STORE", 12, "token_store", false);
        TOKEN_STORE = enumC02530Qo13;
        EnumC02530Qo enumC02530Qo14 = new EnumC02530Qo("RUNTIME_PARAMS", 13, "runtime_params", false);
        RUNTIME_PARAMS = enumC02530Qo14;
        EnumC02530Qo enumC02530Qo15 = new EnumC02530Qo("DEBUG", 14, "mqtt_debug", false);
        DEBUG = enumC02530Qo15;
        EnumC02530Qo enumC02530Qo16 = new EnumC02530Qo("MQTT_CONFIG", 15, "mqtt_config", false);
        MQTT_CONFIG = enumC02530Qo16;
        EnumC02530Qo enumC02530Qo17 = new EnumC02530Qo("LAST_HOST", 16, "mqtt_last_host", false);
        LAST_HOST = enumC02530Qo17;
        EnumC02530Qo enumC02530Qo18 = new EnumC02530Qo("THREE_P_AUTH_PACKAGE_NAME_CONFIG", 17, "third_party_auth_pn_config", true);
        THREE_P_AUTH_PACKAGE_NAME_CONFIG = enumC02530Qo18;
        EnumC02530Qo enumC02530Qo19 = new EnumC02530Qo("THREE_P_AUTH_SIGNATURE_CONFIG", 18, "third_party_auth_sig_config", true);
        THREE_P_AUTH_SIGNATURE_CONFIG = enumC02530Qo19;
        EnumC02530Qo[] enumC02530QoArr = new EnumC02530Qo[19];
        enumC02530QoArr[0] = enumC02530Qo;
        enumC02530QoArr[1] = enumC02530Qo2;
        enumC02530QoArr[2] = enumC02530Qo3;
        enumC02530QoArr[3] = enumC02530Qo4;
        enumC02530QoArr[4] = enumC02530Qo5;
        enumC02530QoArr[5] = enumC02530Qo6;
        enumC02530QoArr[6] = enumC02530Qo7;
        enumC02530QoArr[7] = enumC02530Qo8;
        enumC02530QoArr[8] = enumC02530Qo9;
        enumC02530QoArr[9] = enumC02530Qo10;
        enumC02530QoArr[10] = enumC02530Qo11;
        enumC02530QoArr[11] = enumC02530Qo12;
        enumC02530QoArr[12] = enumC02530Qo13;
        AnonymousClass000.A0z(enumC02530Qo14, enumC02530Qo15, enumC02530Qo16, enumC02530Qo17, enumC02530QoArr);
        enumC02530QoArr[17] = enumC02530Qo18;
        enumC02530QoArr[18] = enumC02530Qo19;
        $VALUES = enumC02530QoArr;
    }

    public static EnumC02530Qo valueOf(String str) {
        return (EnumC02530Qo) Enum.valueOf(EnumC02530Qo.class, str);
    }

    public static EnumC02530Qo[] values() {
        return (EnumC02530Qo[]) $VALUES.clone();
    }

    public EnumC02530Qo(String str, int i, String str2, boolean z) {
        this.key = str2;
        this.multiProc = z;
    }

    public String getName() {
        return this.key;
    }

    public boolean isMultiProc() {
        return this.multiProc;
    }
}
