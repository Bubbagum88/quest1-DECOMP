package kotlin;

import com.facebook.infer.annotation.Nullsafe;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oZ, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC07430oZ {
    public static final /* synthetic */ EnumC07430oZ[] $VALUES;
    public static final EnumC07430oZ FAILED_CONNACK_READ;
    public static final EnumC07430oZ FAILED_CONNECTION_REFUSED;
    public static final EnumC07430oZ FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD;
    public static final EnumC07430oZ FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED;
    public static final EnumC07430oZ FAILED_CONNECTION_REFUSED_REVOKED_PUBLIC_KEY;
    public static final EnumC07430oZ FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD;
    public static final EnumC07430oZ FAILED_CONNECTION_UNKNOWN_CONNECT_HASH;
    public static final EnumC07430oZ FAILED_CONNECT_MESSAGE;
    public static final EnumC07430oZ FAILED_CREATE_IOSTREAM;
    public static final EnumC07430oZ FAILED_DNS_RESOLVE_TIMEOUT;
    public static final EnumC07430oZ FAILED_DNS_UNRESOLVED;
    public static final EnumC07430oZ FAILED_INVALID_CONACK;
    public static final EnumC07430oZ FAILED_MQTT_CONACK_TIMEOUT;
    public static final EnumC07430oZ FAILED_SOCKET_CONNECT_ERROR;
    public static final EnumC07430oZ FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW;
    public static final EnumC07430oZ FAILED_SOCKET_CONNECT_TIMEOUT;
    public static final EnumC07430oZ FAILED_SOCKET_ERROR;
    public static final EnumC07430oZ FAILED_STOPPED_BEFORE_SSL;
    public static final EnumC07430oZ FAILED_UNEXPECTED_DISCONNECT;
    public static final EnumC07430oZ MQTT_ERROR;
    public static final EnumC07430oZ NETWORK_ERROR;

    static {
        EnumC07430oZ enumC07430oZ = new EnumC07430oZ("NETWORK_ERROR", 0);
        NETWORK_ERROR = enumC07430oZ;
        EnumC07430oZ enumC07430oZ2 = new EnumC07430oZ("MQTT_ERROR", 1);
        MQTT_ERROR = enumC07430oZ2;
        EnumC07430oZ enumC07430oZ3 = new EnumC07430oZ("FAILED_SOCKET_ERROR", 2);
        FAILED_SOCKET_ERROR = enumC07430oZ3;
        EnumC07430oZ enumC07430oZ4 = new EnumC07430oZ("FAILED_SOCKET_CONNECT_ERROR", 3);
        FAILED_SOCKET_CONNECT_ERROR = enumC07430oZ4;
        EnumC07430oZ enumC07430oZ5 = new EnumC07430oZ("FAILED_SOCKET_CONNECT_TIMEOUT", 4);
        FAILED_SOCKET_CONNECT_TIMEOUT = enumC07430oZ5;
        EnumC07430oZ enumC07430oZ6 = new EnumC07430oZ("FAILED_DNS_RESOLVE_TIMEOUT", 5);
        FAILED_DNS_RESOLVE_TIMEOUT = enumC07430oZ6;
        EnumC07430oZ enumC07430oZ7 = new EnumC07430oZ("FAILED_MQTT_CONACK_TIMEOUT", 6);
        FAILED_MQTT_CONACK_TIMEOUT = enumC07430oZ7;
        EnumC07430oZ enumC07430oZ8 = new EnumC07430oZ("FAILED_CONNECT_MESSAGE", 7);
        FAILED_CONNECT_MESSAGE = enumC07430oZ8;
        EnumC07430oZ enumC07430oZ9 = new EnumC07430oZ("FAILED_CONNACK_READ", 8);
        FAILED_CONNACK_READ = enumC07430oZ9;
        EnumC07430oZ enumC07430oZ10 = new EnumC07430oZ("FAILED_INVALID_CONACK", 9);
        FAILED_INVALID_CONACK = enumC07430oZ10;
        EnumC07430oZ enumC07430oZ11 = new EnumC07430oZ("FAILED_DNS_UNRESOLVED", 10);
        FAILED_DNS_UNRESOLVED = enumC07430oZ11;
        EnumC07430oZ enumC07430oZ12 = new EnumC07430oZ("FAILED_CREATE_IOSTREAM", 11);
        FAILED_CREATE_IOSTREAM = enumC07430oZ12;
        EnumC07430oZ enumC07430oZ13 = new EnumC07430oZ("FAILED_CONNECTION_REFUSED", 12);
        FAILED_CONNECTION_REFUSED = enumC07430oZ13;
        EnumC07430oZ enumC07430oZ14 = new EnumC07430oZ("FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD", 13);
        FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD = enumC07430oZ14;
        EnumC07430oZ enumC07430oZ15 = new EnumC07430oZ("FAILED_UNEXPECTED_DISCONNECT", 14);
        FAILED_UNEXPECTED_DISCONNECT = enumC07430oZ15;
        EnumC07430oZ enumC07430oZ16 = new EnumC07430oZ("FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD", 15);
        FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD = enumC07430oZ16;
        EnumC07430oZ enumC07430oZ17 = new EnumC07430oZ("FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED", 16);
        FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED = enumC07430oZ17;
        EnumC07430oZ enumC07430oZ18 = new EnumC07430oZ("FAILED_CONNECTION_UNKNOWN_CONNECT_HASH", 17);
        FAILED_CONNECTION_UNKNOWN_CONNECT_HASH = enumC07430oZ18;
        EnumC07430oZ enumC07430oZ19 = new EnumC07430oZ("FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW", 18);
        FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW = enumC07430oZ19;
        EnumC07430oZ enumC07430oZ20 = new EnumC07430oZ("FAILED_STOPPED_BEFORE_SSL", 19);
        FAILED_STOPPED_BEFORE_SSL = enumC07430oZ20;
        EnumC07430oZ enumC07430oZ21 = new EnumC07430oZ("FAILED_CONNECTION_REFUSED_REVOKED_PUBLIC_KEY", 20);
        FAILED_CONNECTION_REFUSED_REVOKED_PUBLIC_KEY = enumC07430oZ21;
        EnumC07430oZ[] enumC07430oZArr = new EnumC07430oZ[21];
        enumC07430oZArr[0] = enumC07430oZ;
        enumC07430oZArr[1] = enumC07430oZ2;
        enumC07430oZArr[2] = enumC07430oZ3;
        enumC07430oZArr[3] = enumC07430oZ4;
        enumC07430oZArr[4] = enumC07430oZ5;
        enumC07430oZArr[5] = enumC07430oZ6;
        enumC07430oZArr[6] = enumC07430oZ7;
        enumC07430oZArr[7] = enumC07430oZ8;
        enumC07430oZArr[8] = enumC07430oZ9;
        enumC07430oZArr[9] = enumC07430oZ10;
        enumC07430oZArr[10] = enumC07430oZ11;
        enumC07430oZArr[11] = enumC07430oZ12;
        enumC07430oZArr[12] = enumC07430oZ13;
        AnonymousClass000.A0z(enumC07430oZ14, enumC07430oZ15, enumC07430oZ16, enumC07430oZ17, enumC07430oZArr);
        AnonymousClass000.A1J(enumC07430oZArr, enumC07430oZ18, enumC07430oZ19);
        enumC07430oZArr[19] = enumC07430oZ20;
        enumC07430oZArr[20] = enumC07430oZ21;
        $VALUES = enumC07430oZArr;
    }

    public static EnumC07430oZ valueOf(String str) {
        return (EnumC07430oZ) Enum.valueOf(EnumC07430oZ.class, str);
    }

    public static EnumC07430oZ[] values() {
        return (EnumC07430oZ[]) $VALUES.clone();
    }

    public EnumC07430oZ(String str, int i) {
    }
}
