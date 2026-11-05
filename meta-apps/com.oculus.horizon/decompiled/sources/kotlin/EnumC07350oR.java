package kotlin;

import com.facebook.acra.criticaldata.CriticalAppData;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.internal.AttributionIdentifiers;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oR, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC07350oR {
    public static final /* synthetic */ EnumC07350oR[] $VALUES;
    public static final EnumC07350oR AGENT;
    public static final EnumC07350oR APP_ID;
    public static final EnumC07350oR APP_SPECIFIC_INFO;
    public static final EnumC07350oR CAPABILITIES;
    public static final EnumC07350oR CLIENT_MQTT_SESSION_ID;
    public static final EnumC07350oR CLIENT_STACK;
    public static final EnumC07350oR CLIENT_TYPE;
    public static final EnumC07350oR CONNECT_HASH;
    public static final EnumC07350oR DATACENTER_PREFERENCE;
    public static final EnumC07350oR DEVICE_ID;
    public static final EnumC07350oR DEVICE_SECRET;
    public static final EnumC07350oR ENDPOINT_CAPABILITIES;
    public static final EnumC07350oR FBNS_CONNECTION_KEY;
    public static final EnumC07350oR FBNS_CONNECTION_SECRET;
    public static final EnumC07350oR FBNS_DEVICE_ID;
    public static final EnumC07350oR FBNS_DEVICE_SECRET;
    public static final EnumC07350oR INITIAL_FOREGROUND_STATE;
    public static final EnumC07350oR LOGGER_USER_ID;
    public static final EnumC07350oR MAKE_USER_AVAILABLE_IN_FOREGROUND;
    public static final EnumC07350oR NETWORK_SUBTYPE;
    public static final EnumC07350oR NETWORK_TYPE;
    public static final EnumC07350oR NETWORK_TYPE_INFO;
    public static final EnumC07350oR NO_AUTOMATIC_FOREGROUND;
    public static final EnumC07350oR OVERRIDE_NECTAR_LOGGING;
    public static final EnumC07350oR PUBLISH_FORMAT;
    public static final EnumC07350oR SESSION_ID;
    public static final EnumC07350oR SUBSCRIBE_TOPICS;
    public static final EnumC07350oR USER_ID;
    public final String mJsonKey;

    static {
        EnumC07350oR enumC07350oR = new EnumC07350oR(CriticalAppData.USER_ID, 0, "u");
        USER_ID = enumC07350oR;
        EnumC07350oR enumC07350oR2 = new EnumC07350oR("SESSION_ID", 1, "s");
        SESSION_ID = enumC07350oR2;
        EnumC07350oR enumC07350oR3 = new EnumC07350oR("AGENT", 2, "a");
        AGENT = enumC07350oR3;
        EnumC07350oR enumC07350oR4 = new EnumC07350oR("CAPABILITIES", 3, "cp");
        CAPABILITIES = enumC07350oR4;
        EnumC07350oR enumC07350oR5 = new EnumC07350oR("ENDPOINT_CAPABILITIES", 4, "ecp");
        ENDPOINT_CAPABILITIES = enumC07350oR5;
        EnumC07350oR enumC07350oR6 = new EnumC07350oR("PUBLISH_FORMAT", 5, "pf");
        PUBLISH_FORMAT = enumC07350oR6;
        EnumC07350oR enumC07350oR7 = new EnumC07350oR("NO_AUTOMATIC_FOREGROUND", 6, "no_auto_fg");
        NO_AUTOMATIC_FOREGROUND = enumC07350oR7;
        EnumC07350oR enumC07350oR8 = new EnumC07350oR("MAKE_USER_AVAILABLE_IN_FOREGROUND", 7, "chat_on");
        MAKE_USER_AVAILABLE_IN_FOREGROUND = enumC07350oR8;
        EnumC07350oR enumC07350oR9 = new EnumC07350oR("INITIAL_FOREGROUND_STATE", 8, "fg");
        INITIAL_FOREGROUND_STATE = enumC07350oR9;
        EnumC07350oR enumC07350oR10 = new EnumC07350oR(CriticalAppData.DEVICE_ID, 9, "d");
        DEVICE_ID = enumC07350oR10;
        EnumC07350oR enumC07350oR11 = new EnumC07350oR("DEVICE_SECRET", 10, "ds");
        DEVICE_SECRET = enumC07350oR11;
        EnumC07350oR enumC07350oR12 = new EnumC07350oR("NETWORK_TYPE", 11, "nwt");
        NETWORK_TYPE = enumC07350oR12;
        EnumC07350oR enumC07350oR13 = new EnumC07350oR("NETWORK_SUBTYPE", 12, "nwst");
        NETWORK_SUBTYPE = enumC07350oR13;
        EnumC07350oR enumC07350oR14 = new EnumC07350oR("CLIENT_MQTT_SESSION_ID", 13, "mqtt_sid");
        CLIENT_MQTT_SESSION_ID = enumC07350oR14;
        EnumC07350oR enumC07350oR15 = new EnumC07350oR("SUBSCRIBE_TOPICS", 14, "st");
        SUBSCRIBE_TOPICS = enumC07350oR15;
        EnumC07350oR enumC07350oR16 = new EnumC07350oR("CLIENT_TYPE", 15, "ct");
        CLIENT_TYPE = enumC07350oR16;
        EnumC07350oR enumC07350oR17 = new EnumC07350oR("APP_ID", 16, AttributionIdentifiers.ATTRIBUTION_ID_COLUMN_NAME);
        APP_ID = enumC07350oR17;
        EnumC07350oR enumC07350oR18 = new EnumC07350oR("OVERRIDE_NECTAR_LOGGING", 17, "log");
        OVERRIDE_NECTAR_LOGGING = enumC07350oR18;
        EnumC07350oR enumC07350oR19 = new EnumC07350oR("DATACENTER_PREFERENCE", 18, "dc");
        DATACENTER_PREFERENCE = enumC07350oR19;
        EnumC07350oR enumC07350oR20 = new EnumC07350oR("CONNECT_HASH", 19, "h");
        CONNECT_HASH = enumC07350oR20;
        EnumC07350oR enumC07350oR21 = new EnumC07350oR("FBNS_CONNECTION_KEY", 20, "fbnsck");
        FBNS_CONNECTION_KEY = enumC07350oR21;
        EnumC07350oR enumC07350oR22 = new EnumC07350oR("FBNS_CONNECTION_SECRET", 21, "fbnscs");
        FBNS_CONNECTION_SECRET = enumC07350oR22;
        EnumC07350oR enumC07350oR23 = new EnumC07350oR("FBNS_DEVICE_ID", 22, "fbnsdi");
        FBNS_DEVICE_ID = enumC07350oR23;
        EnumC07350oR enumC07350oR24 = new EnumC07350oR("FBNS_DEVICE_SECRET", 23, "fbnsds");
        FBNS_DEVICE_SECRET = enumC07350oR24;
        EnumC07350oR enumC07350oR25 = new EnumC07350oR("LOGGER_USER_ID", 24, "luid");
        LOGGER_USER_ID = enumC07350oR25;
        EnumC07350oR enumC07350oR26 = new EnumC07350oR("CLIENT_STACK", 25, "clientStack");
        CLIENT_STACK = enumC07350oR26;
        EnumC07350oR enumC07350oR27 = new EnumC07350oR("APP_SPECIFIC_INFO", 26, "app_specific_info");
        APP_SPECIFIC_INFO = enumC07350oR27;
        EnumC07350oR enumC07350oR28 = new EnumC07350oR("NETWORK_TYPE_INFO", 27, "nwti");
        NETWORK_TYPE_INFO = enumC07350oR28;
        EnumC07350oR[] enumC07350oRArr = new EnumC07350oR[28];
        enumC07350oRArr[0] = enumC07350oR;
        enumC07350oRArr[1] = enumC07350oR2;
        enumC07350oRArr[2] = enumC07350oR3;
        enumC07350oRArr[3] = enumC07350oR4;
        enumC07350oRArr[4] = enumC07350oR5;
        enumC07350oRArr[5] = enumC07350oR6;
        enumC07350oRArr[6] = enumC07350oR7;
        enumC07350oRArr[7] = enumC07350oR8;
        enumC07350oRArr[8] = enumC07350oR9;
        enumC07350oRArr[9] = enumC07350oR10;
        enumC07350oRArr[10] = enumC07350oR11;
        enumC07350oRArr[11] = enumC07350oR12;
        enumC07350oRArr[12] = enumC07350oR13;
        AnonymousClass000.A0z(enumC07350oR14, enumC07350oR15, enumC07350oR16, enumC07350oR17, enumC07350oRArr);
        AnonymousClass000.A1J(enumC07350oRArr, enumC07350oR18, enumC07350oR19);
        AnonymousClass000.A10(enumC07350oR20, enumC07350oR21, enumC07350oR22, enumC07350oR23, enumC07350oRArr);
        AnonymousClass000.A11(enumC07350oR24, enumC07350oR25, enumC07350oR26, enumC07350oR27, enumC07350oRArr);
        enumC07350oRArr[27] = enumC07350oR28;
        $VALUES = enumC07350oRArr;
    }

    public EnumC07350oR(String str, int i, String str2) {
        this.mJsonKey = str2;
    }

    public String getJsonKey() {
        return this.mJsonKey;
    }
}
