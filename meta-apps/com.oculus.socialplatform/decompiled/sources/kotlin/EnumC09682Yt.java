package kotlin;

import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import java.util.concurrent.ExecutionException;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2Yt, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class EnumC09682Yt {
    public static final /* synthetic */ EnumC09682Yt[] $VALUES;
    public static final EnumC09682Yt ABORTED_PREEMPTIVE_RECONNECT;
    public static final EnumC09682Yt AUTH_CREDENTIALS_CHANGE;
    public static final EnumC09682Yt BY_REQUEST;
    public static final EnumC09682Yt CONNECTION_LOST;
    public static final EnumC09682Yt CONNECT_FAILED;
    public static final EnumC09682Yt DISCONNECTED;
    public static final EnumC09682Yt DISCONNECT_FROM_SERVER;

    @java.lang.Deprecated
    public static final EnumC09682Yt EXECUTION_EXCEPTION;
    public static final EnumC09682Yt EXPIRE_CONNECTION;
    public static final EnumC09682Yt FAILED_CONNACK_READ;
    public static final EnumC09682Yt FAILED_CONNECTION_REFUSED;
    public static final EnumC09682Yt FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD;
    public static final EnumC09682Yt FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED;
    public static final EnumC09682Yt FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD;
    public static final EnumC09682Yt FAILED_CONNECTION_UNKNOWN_CONNECT_HASH;
    public static final EnumC09682Yt FAILED_CONNECT_MESSAGE;
    public static final EnumC09682Yt FAILED_CREATE_IOSTREAM;
    public static final EnumC09682Yt FAILED_DNS_RESOLVE_TIMEOUT;
    public static final EnumC09682Yt FAILED_DNS_UNRESOLVED;
    public static final EnumC09682Yt FAILED_INVALID_CONACK;
    public static final EnumC09682Yt FAILED_MQTT_CONACK_TIMEOUT;
    public static final EnumC09682Yt FAILED_SOCKET_CONNECT_ERROR;
    public static final EnumC09682Yt FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW;
    public static final EnumC09682Yt FAILED_SOCKET_CONNECT_TIMEOUT;
    public static final EnumC09682Yt FAILED_SOCKET_ERROR;
    public static final EnumC09682Yt FAILED_STOPPED_BEFORE_SSL;
    public static final EnumC09682Yt FAILED_UNEXPECTED_DISCONNECT;

    @java.lang.Deprecated
    public static final EnumC09682Yt HUMAN_ERROR;

    @java.lang.Deprecated
    public static final EnumC09682Yt INTERRUPTED_EXCEPTION;
    public static final EnumC09682Yt KEEPALIVE_SHOULD_NOT_CONNECT;
    public static final EnumC09682Yt KICK_CONFIG_CHANGED;
    public static final EnumC09682Yt KICK_SHOULD_NOT_CONNECT;
    public static final EnumC09682Yt MQTT_ERROR;
    public static final EnumC09682Yt NETWORK_ERROR;
    public static final EnumC09682Yt NETWORK_LOST;
    public static final EnumC09682Yt NOT_CONNECTED;
    public static final EnumC09682Yt OPERATION_TIMEOUT;
    public static final EnumC09682Yt PING_UNRECEIVED;
    public static final EnumC09682Yt PREEMPTIVE_RECONNECT_SUCCESS;
    public static final EnumC09682Yt READ_EOF;
    public static final EnumC09682Yt READ_FAILURE_UNCLASSIFIED;
    public static final EnumC09682Yt READ_FORMAT;
    public static final EnumC09682Yt READ_IO;
    public static final EnumC09682Yt READ_SOCKET;
    public static final EnumC09682Yt READ_SSL;
    public static final EnumC09682Yt READ_TIMEOUT;
    public static final EnumC09682Yt REF_CODE_EXPIRED;

    @java.lang.Deprecated
    public static final EnumC09682Yt REMOTE_EXCEPTION;
    public static final EnumC09682Yt SEND_FAILURE;
    public static final EnumC09682Yt SERIALIZER_FAILURE;
    public static final EnumC09682Yt SERVICE_DESTROY;
    public static final EnumC09682Yt SERVICE_STOP;
    public static final EnumC09682Yt STALED_CONNECTION;

    @java.lang.Deprecated
    public static final EnumC09682Yt UNCATEGORIZED_ERROR;
    public static final EnumC09682Yt UNKNOWN_RUNTIME;
    public static final EnumC09682Yt USER_ABORT;
    public static final EnumC09682Yt WRITE_EOF;
    public static final EnumC09682Yt WRITE_FAILURE_UNCLASSIFIED;
    public static final EnumC09682Yt WRITE_IO;
    public static final EnumC09682Yt WRITE_SOCKET;
    public static final EnumC09682Yt WRITE_SSL;
    public static final EnumC09682Yt WRITE_TIMEOUT;

    static {
        EnumC09682Yt A00 = A00("UNCATEGORIZED_ERROR", 0);
        UNCATEGORIZED_ERROR = A00;
        EnumC09682Yt A002 = A00("EXECUTION_EXCEPTION", 1);
        EXECUTION_EXCEPTION = A002;
        EnumC09682Yt A003 = A00("INTERRUPTED_EXCEPTION", 2);
        INTERRUPTED_EXCEPTION = A003;
        EnumC09682Yt A004 = A00("REMOTE_EXCEPTION", 3);
        REMOTE_EXCEPTION = A004;
        EnumC09682Yt A005 = A00("HUMAN_ERROR", 4);
        HUMAN_ERROR = A005;
        EnumC09682Yt A006 = A00("REF_CODE_EXPIRED", 5);
        REF_CODE_EXPIRED = A006;
        EnumC09682Yt A007 = A00("USER_ABORT", 6);
        USER_ABORT = A007;
        EnumC09682Yt A008 = A00("NOT_CONNECTED", 7);
        NOT_CONNECTED = A008;
        EnumC09682Yt A009 = A00("CONNECT_FAILED", 8);
        CONNECT_FAILED = A009;
        EnumC09682Yt A0010 = A00("CONNECTION_LOST", 9);
        CONNECTION_LOST = A0010;
        EnumC09682Yt A0011 = A00("BY_REQUEST", 10);
        BY_REQUEST = A0011;
        EnumC09682Yt A0012 = A00("DISCONNECTED", 11);
        DISCONNECTED = A0012;
        EnumC09682Yt A0013 = A00("STALED_CONNECTION", 12);
        STALED_CONNECTION = A0013;
        EnumC09682Yt A0014 = A00("NETWORK_ERROR", 13);
        NETWORK_ERROR = A0014;
        EnumC09682Yt A0015 = A00("MQTT_ERROR", 14);
        MQTT_ERROR = A0015;
        EnumC09682Yt A0016 = A00("FAILED_SOCKET_ERROR", 15);
        FAILED_SOCKET_ERROR = A0016;
        EnumC09682Yt A0017 = A00("FAILED_SOCKET_CONNECT_ERROR", 16);
        FAILED_SOCKET_CONNECT_ERROR = A0017;
        EnumC09682Yt A0018 = A00("FAILED_SOCKET_CONNECT_TIMEOUT", 17);
        FAILED_SOCKET_CONNECT_TIMEOUT = A0018;
        EnumC09682Yt A0019 = A00("FAILED_DNS_RESOLVE_TIMEOUT", 18);
        FAILED_DNS_RESOLVE_TIMEOUT = A0019;
        EnumC09682Yt A0020 = A00("FAILED_MQTT_CONACK_TIMEOUT", 19);
        FAILED_MQTT_CONACK_TIMEOUT = A0020;
        EnumC09682Yt A0021 = A00("FAILED_CONNECT_MESSAGE", 20);
        FAILED_CONNECT_MESSAGE = A0021;
        EnumC09682Yt A0022 = A00("FAILED_CONNACK_READ", 21);
        FAILED_CONNACK_READ = A0022;
        EnumC09682Yt A0023 = A00("FAILED_INVALID_CONACK", 22);
        FAILED_INVALID_CONACK = A0023;
        EnumC09682Yt A0024 = A00("FAILED_DNS_UNRESOLVED", 23);
        FAILED_DNS_UNRESOLVED = A0024;
        EnumC09682Yt A0025 = A00("FAILED_CREATE_IOSTREAM", 24);
        FAILED_CREATE_IOSTREAM = A0025;
        EnumC09682Yt A0026 = A00("FAILED_CONNECTION_REFUSED", 25);
        FAILED_CONNECTION_REFUSED = A0026;
        EnumC09682Yt A0027 = A00("FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD", 26);
        FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD = A0027;
        EnumC09682Yt A0028 = A00("FAILED_UNEXPECTED_DISCONNECT", 27);
        FAILED_UNEXPECTED_DISCONNECT = A0028;
        EnumC09682Yt A0029 = A00("FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD", 28);
        FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD = A0029;
        EnumC09682Yt A0030 = A00("FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED", 29);
        FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED = A0030;
        EnumC09682Yt A0031 = A00("FAILED_CONNECTION_UNKNOWN_CONNECT_HASH", 30);
        FAILED_CONNECTION_UNKNOWN_CONNECT_HASH = A0031;
        EnumC09682Yt A0032 = A00("FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW", 31);
        FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW = A0032;
        EnumC09682Yt A0033 = A00("FAILED_STOPPED_BEFORE_SSL", 32);
        FAILED_STOPPED_BEFORE_SSL = A0033;
        EnumC09682Yt A0034 = A00("SERVICE_DESTROY", 33);
        SERVICE_DESTROY = A0034;
        EnumC09682Yt A0035 = A00("SERVICE_STOP", 34);
        SERVICE_STOP = A0035;
        EnumC09682Yt A0036 = A00("KICK_SHOULD_NOT_CONNECT", 35);
        KICK_SHOULD_NOT_CONNECT = A0036;
        EnumC09682Yt A0037 = A00("KICK_CONFIG_CHANGED", 36);
        KICK_CONFIG_CHANGED = A0037;
        EnumC09682Yt A0038 = A00("KEEPALIVE_SHOULD_NOT_CONNECT", 37);
        KEEPALIVE_SHOULD_NOT_CONNECT = A0038;
        EnumC09682Yt A0039 = A00("EXPIRE_CONNECTION", 38);
        EXPIRE_CONNECTION = A0039;
        EnumC09682Yt A0040 = A00("OPERATION_TIMEOUT", 39);
        OPERATION_TIMEOUT = A0040;
        EnumC09682Yt A0041 = A00("PING_UNRECEIVED", 40);
        PING_UNRECEIVED = A0041;
        EnumC09682Yt A0042 = A00("READ_TIMEOUT", 41);
        READ_TIMEOUT = A0042;
        EnumC09682Yt A0043 = A00("READ_EOF", 42);
        READ_EOF = A0043;
        EnumC09682Yt A0044 = A00("READ_SOCKET", 43);
        READ_SOCKET = A0044;
        EnumC09682Yt A0045 = A00("READ_SSL", 44);
        READ_SSL = A0045;
        EnumC09682Yt A0046 = A00("READ_IO", 45);
        READ_IO = A0046;
        EnumC09682Yt A0047 = A00("READ_FORMAT", 46);
        READ_FORMAT = A0047;
        EnumC09682Yt A0048 = A00("READ_FAILURE_UNCLASSIFIED", 47);
        READ_FAILURE_UNCLASSIFIED = A0048;
        EnumC09682Yt A0049 = A00("WRITE_TIMEOUT", 48);
        WRITE_TIMEOUT = A0049;
        EnumC09682Yt A0050 = A00("WRITE_EOF", 49);
        WRITE_EOF = A0050;
        EnumC09682Yt A0051 = A00("WRITE_SOCKET", 50);
        WRITE_SOCKET = A0051;
        EnumC09682Yt A0052 = A00("WRITE_SSL", 51);
        WRITE_SSL = A0052;
        EnumC09682Yt A0053 = A00("WRITE_IO", 52);
        WRITE_IO = A0053;
        EnumC09682Yt A0054 = A00("WRITE_FAILURE_UNCLASSIFIED", 53);
        WRITE_FAILURE_UNCLASSIFIED = A0054;
        EnumC09682Yt A0055 = A00("UNKNOWN_RUNTIME", 54);
        UNKNOWN_RUNTIME = A0055;
        EnumC09682Yt A0056 = A00("SEND_FAILURE", 55);
        SEND_FAILURE = A0056;
        EnumC09682Yt A0057 = A00("DISCONNECT_FROM_SERVER", 56);
        DISCONNECT_FROM_SERVER = A0057;
        EnumC09682Yt A0058 = A00("SERIALIZER_FAILURE", 57);
        SERIALIZER_FAILURE = A0058;
        EnumC09682Yt A0059 = A00("PREEMPTIVE_RECONNECT_SUCCESS", 58);
        PREEMPTIVE_RECONNECT_SUCCESS = A0059;
        EnumC09682Yt A0060 = A00("ABORTED_PREEMPTIVE_RECONNECT", 59);
        ABORTED_PREEMPTIVE_RECONNECT = A0060;
        EnumC09682Yt A0061 = A00("AUTH_CREDENTIALS_CHANGE", 60);
        AUTH_CREDENTIALS_CHANGE = A0061;
        EnumC09682Yt A0062 = A00("NETWORK_LOST", 61);
        NETWORK_LOST = A0062;
        EnumC09682Yt[] enumC09682YtArr = new EnumC09682Yt[62];
        System.arraycopy(new EnumC09682Yt[]{A00, A002, A003, A004, A005, A006, A007, A008, A009, A0010, A0011, A0012, A0013, A0014, A0015, A0016, A0017, A0018, A0019, A0020, A0021, A0022, A0023, A0024, A0025, A0026, A0027}, 0, enumC09682YtArr, 0, 27);
        System.arraycopy(new EnumC09682Yt[]{A0028, A0029, A0030, A0031, A0032, A0033, A0034, A0035, A0036, A0037, A0038, A0039, A0040, A0041, A0042, A0043, A0044, A0045, A0046, A0047, A0048, A0049, A0050, A0051, A0052, A0053, A0054}, 0, enumC09682YtArr, 27, 27);
        System.arraycopy(new EnumC09682Yt[]{A0055, A0056, A0057, A0058, A0059, A0060, A0061, A0062}, 0, enumC09682YtArr, 54, 8);
        $VALUES = enumC09682YtArr;
    }

    public static EnumC09682Yt A00(String str, int i) {
        return new EnumC09682Yt(str, i);
    }

    @java.lang.Deprecated
    public static EnumC09682Yt fromException(Exception exc) {
        return exc instanceof C2YC ? ((C2YC) exc).mError : exc instanceof ExecutionException ? EXECUTION_EXCEPTION : exc instanceof InterruptedException ? INTERRUPTED_EXCEPTION : exc instanceof RemoteException ? REMOTE_EXCEPTION : exc instanceof NullPointerException ? HUMAN_ERROR : UNCATEGORIZED_ERROR;
    }

    public static EnumC09682Yt valueOf(String str) {
        return (EnumC09682Yt) Enum.valueOf(EnumC09682Yt.class, str);
    }

    public static EnumC09682Yt[] values() {
        return (EnumC09682Yt[]) $VALUES.clone();
    }

    public EnumC09682Yt(String str, int i) {
    }

    public static EnumC09682Yt fromConnectionFailureReason(EnumC09692Yu enumC09692Yu) {
        return fromName(enumC09692Yu.name());
    }

    public static EnumC09682Yt fromDisconnectDetailReason(EnumC09672Ys enumC09672Ys) {
        return fromName(enumC09672Ys.name());
    }

    public static EnumC09682Yt fromDisconnectReason(C2ZD c2zd) {
        return fromName(c2zd.name());
    }

    public static EnumC09682Yt fromName(String str) {
        for (EnumC09682Yt enumC09682Yt : values()) {
            if (enumC09682Yt.name().equals(str)) {
                return enumC09682Yt;
            }
        }
        return UNCATEGORIZED_ERROR;
    }

    public boolean isFromConnectionFailureReason() {
        switch (ordinal()) {
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 30:
            case 31:
            case 32:
                return true;
            default:
                return false;
        }
    }

    public boolean isFromDisconnectDetailReason() {
        switch (ordinal()) {
            case 33:
            case 34:
            case 35:
            case 36:
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
                return true;
            default:
                return false;
        }
    }

    public boolean isFromDisconnectReason() {
        switch (ordinal()) {
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
                return true;
            default:
                return false;
        }
    }
}
