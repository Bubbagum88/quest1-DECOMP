package kotlin;

import android.os.RemoteException;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.aidl.OVRServiceInterface;
import java.util.concurrent.ExecutionException;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oV, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC07390oV {
    public static final /* synthetic */ EnumC07390oV[] $VALUES;
    public static final EnumC07390oV ABORTED_PREEMPTIVE_RECONNECT;
    public static final EnumC07390oV AUTH_CREDENTIALS_CHANGE;
    public static final EnumC07390oV BY_REQUEST;
    public static final EnumC07390oV CONNECTION_LOST;
    public static final EnumC07390oV CONNECT_FAILED;
    public static final EnumC07390oV DISCONNECTED;
    public static final EnumC07390oV DISCONNECT_FROM_SERVER;

    @java.lang.Deprecated
    public static final EnumC07390oV EXECUTION_EXCEPTION;
    public static final EnumC07390oV EXPIRE_CONNECTION;
    public static final EnumC07390oV FAILED_CONNACK_READ;
    public static final EnumC07390oV FAILED_CONNECTION_REFUSED;
    public static final EnumC07390oV FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD;
    public static final EnumC07390oV FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED;
    public static final EnumC07390oV FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD;
    public static final EnumC07390oV FAILED_CONNECTION_UNKNOWN_CONNECT_HASH;
    public static final EnumC07390oV FAILED_CONNECT_MESSAGE;
    public static final EnumC07390oV FAILED_CREATE_IOSTREAM;
    public static final EnumC07390oV FAILED_DNS_RESOLVE_TIMEOUT;
    public static final EnumC07390oV FAILED_DNS_UNRESOLVED;
    public static final EnumC07390oV FAILED_INVALID_CONACK;
    public static final EnumC07390oV FAILED_MQTT_CONACK_TIMEOUT;
    public static final EnumC07390oV FAILED_SOCKET_CONNECT_ERROR;
    public static final EnumC07390oV FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW;
    public static final EnumC07390oV FAILED_SOCKET_CONNECT_TIMEOUT;
    public static final EnumC07390oV FAILED_SOCKET_ERROR;
    public static final EnumC07390oV FAILED_STOPPED_BEFORE_SSL;
    public static final EnumC07390oV FAILED_UNEXPECTED_DISCONNECT;

    @java.lang.Deprecated
    public static final EnumC07390oV HUMAN_ERROR;

    @java.lang.Deprecated
    public static final EnumC07390oV INTERRUPTED_EXCEPTION;
    public static final EnumC07390oV KEEPALIVE_SHOULD_NOT_CONNECT;
    public static final EnumC07390oV KICK_CONFIG_CHANGED;
    public static final EnumC07390oV KICK_SHOULD_NOT_CONNECT;
    public static final EnumC07390oV MQTT_ERROR;
    public static final EnumC07390oV NETWORK_ERROR;
    public static final EnumC07390oV NETWORK_LOST;
    public static final EnumC07390oV NOT_CONNECTED;
    public static final EnumC07390oV OPERATION_TIMEOUT;
    public static final EnumC07390oV PING_UNRECEIVED;
    public static final EnumC07390oV PREEMPTIVE_RECONNECT_SUCCESS;
    public static final EnumC07390oV READ_EOF;
    public static final EnumC07390oV READ_FAILURE_UNCLASSIFIED;
    public static final EnumC07390oV READ_FORMAT;
    public static final EnumC07390oV READ_IO;
    public static final EnumC07390oV READ_SOCKET;
    public static final EnumC07390oV READ_SSL;
    public static final EnumC07390oV READ_TIMEOUT;
    public static final EnumC07390oV REF_CODE_EXPIRED;

    @java.lang.Deprecated
    public static final EnumC07390oV REMOTE_EXCEPTION;
    public static final EnumC07390oV SEND_FAILURE;
    public static final EnumC07390oV SERIALIZER_FAILURE;
    public static final EnumC07390oV SERVICE_DESTROY;
    public static final EnumC07390oV SERVICE_STOP;
    public static final EnumC07390oV STALED_CONNECTION;

    @java.lang.Deprecated
    public static final EnumC07390oV UNCATEGORIZED_ERROR;
    public static final EnumC07390oV UNKNOWN_RUNTIME;
    public static final EnumC07390oV USER_ABORT;
    public static final EnumC07390oV WRITE_EOF;
    public static final EnumC07390oV WRITE_FAILURE_UNCLASSIFIED;
    public static final EnumC07390oV WRITE_IO;
    public static final EnumC07390oV WRITE_SOCKET;
    public static final EnumC07390oV WRITE_SSL;
    public static final EnumC07390oV WRITE_TIMEOUT;

    static {
        EnumC07390oV enumC07390oVA00 = A00("UNCATEGORIZED_ERROR", 0);
        UNCATEGORIZED_ERROR = enumC07390oVA00;
        EnumC07390oV enumC07390oVA002 = A00("EXECUTION_EXCEPTION", 1);
        EXECUTION_EXCEPTION = enumC07390oVA002;
        EnumC07390oV enumC07390oVA003 = A00("INTERRUPTED_EXCEPTION", 2);
        INTERRUPTED_EXCEPTION = enumC07390oVA003;
        EnumC07390oV enumC07390oVA004 = A00("REMOTE_EXCEPTION", 3);
        REMOTE_EXCEPTION = enumC07390oVA004;
        EnumC07390oV enumC07390oVA005 = A00("HUMAN_ERROR", 4);
        HUMAN_ERROR = enumC07390oVA005;
        EnumC07390oV enumC07390oVA006 = A00("REF_CODE_EXPIRED", 5);
        REF_CODE_EXPIRED = enumC07390oVA006;
        EnumC07390oV enumC07390oVA007 = A00("USER_ABORT", 6);
        USER_ABORT = enumC07390oVA007;
        EnumC07390oV enumC07390oVA008 = A00("NOT_CONNECTED", 7);
        NOT_CONNECTED = enumC07390oVA008;
        EnumC07390oV enumC07390oVA009 = A00("CONNECT_FAILED", 8);
        CONNECT_FAILED = enumC07390oVA009;
        EnumC07390oV enumC07390oVA0010 = A00("CONNECTION_LOST", 9);
        CONNECTION_LOST = enumC07390oVA0010;
        EnumC07390oV enumC07390oVA0011 = A00("BY_REQUEST", 10);
        BY_REQUEST = enumC07390oVA0011;
        EnumC07390oV enumC07390oVA0012 = A00("DISCONNECTED", 11);
        DISCONNECTED = enumC07390oVA0012;
        EnumC07390oV enumC07390oVA0013 = A00("STALED_CONNECTION", 12);
        STALED_CONNECTION = enumC07390oVA0013;
        EnumC07390oV enumC07390oVA0014 = A00("NETWORK_ERROR", 13);
        NETWORK_ERROR = enumC07390oVA0014;
        EnumC07390oV enumC07390oVA0015 = A00("MQTT_ERROR", 14);
        MQTT_ERROR = enumC07390oVA0015;
        EnumC07390oV enumC07390oVA0016 = A00("FAILED_SOCKET_ERROR", 15);
        FAILED_SOCKET_ERROR = enumC07390oVA0016;
        EnumC07390oV enumC07390oVA0017 = A00("FAILED_SOCKET_CONNECT_ERROR", 16);
        FAILED_SOCKET_CONNECT_ERROR = enumC07390oVA0017;
        EnumC07390oV enumC07390oVA0018 = A00("FAILED_SOCKET_CONNECT_TIMEOUT", 17);
        FAILED_SOCKET_CONNECT_TIMEOUT = enumC07390oVA0018;
        EnumC07390oV enumC07390oVA0019 = A00("FAILED_DNS_RESOLVE_TIMEOUT", 18);
        FAILED_DNS_RESOLVE_TIMEOUT = enumC07390oVA0019;
        EnumC07390oV enumC07390oVA0020 = A00("FAILED_MQTT_CONACK_TIMEOUT", 19);
        FAILED_MQTT_CONACK_TIMEOUT = enumC07390oVA0020;
        EnumC07390oV enumC07390oVA0021 = A00("FAILED_CONNECT_MESSAGE", 20);
        FAILED_CONNECT_MESSAGE = enumC07390oVA0021;
        EnumC07390oV enumC07390oVA0022 = A00("FAILED_CONNACK_READ", 21);
        FAILED_CONNACK_READ = enumC07390oVA0022;
        EnumC07390oV enumC07390oVA0023 = A00("FAILED_INVALID_CONACK", 22);
        FAILED_INVALID_CONACK = enumC07390oVA0023;
        EnumC07390oV enumC07390oVA0024 = A00("FAILED_DNS_UNRESOLVED", 23);
        FAILED_DNS_UNRESOLVED = enumC07390oVA0024;
        EnumC07390oV enumC07390oVA0025 = A00("FAILED_CREATE_IOSTREAM", 24);
        FAILED_CREATE_IOSTREAM = enumC07390oVA0025;
        EnumC07390oV enumC07390oVA0026 = A00("FAILED_CONNECTION_REFUSED", 25);
        FAILED_CONNECTION_REFUSED = enumC07390oVA0026;
        EnumC07390oV enumC07390oVA0027 = A00("FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD", 26);
        FAILED_CONNECTION_REFUSED_SERVER_SHEDDING_LOAD = enumC07390oVA0027;
        EnumC07390oV enumC07390oVA0028 = A00("FAILED_UNEXPECTED_DISCONNECT", 27);
        FAILED_UNEXPECTED_DISCONNECT = enumC07390oVA0028;
        EnumC07390oV enumC07390oVA0029 = A00("FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD", 28);
        FAILED_CONNECTION_REFUSED_BAD_USER_NAME_OR_PASSWORD = enumC07390oVA0029;
        EnumC07390oV enumC07390oVA0030 = A00("FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED", 29);
        FAILED_CONNECTION_REFUSED_NOT_AUTHORIZED = enumC07390oVA0030;
        EnumC07390oV enumC07390oVA0031 = A00("FAILED_CONNECTION_UNKNOWN_CONNECT_HASH", 30);
        FAILED_CONNECTION_UNKNOWN_CONNECT_HASH = enumC07390oVA0031;
        EnumC07390oV enumC07390oVA0032 = A00("FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW", 31);
        FAILED_SOCKET_CONNECT_ERROR_SSL_CLOCK_SKEW = enumC07390oVA0032;
        EnumC07390oV enumC07390oVA0033 = A00("FAILED_STOPPED_BEFORE_SSL", 32);
        FAILED_STOPPED_BEFORE_SSL = enumC07390oVA0033;
        EnumC07390oV enumC07390oVA0034 = A00("SERVICE_DESTROY", 33);
        SERVICE_DESTROY = enumC07390oVA0034;
        EnumC07390oV enumC07390oVA0035 = A00("SERVICE_STOP", 34);
        SERVICE_STOP = enumC07390oVA0035;
        EnumC07390oV enumC07390oVA0036 = A00("KICK_SHOULD_NOT_CONNECT", 35);
        KICK_SHOULD_NOT_CONNECT = enumC07390oVA0036;
        EnumC07390oV enumC07390oVA0037 = A00("KICK_CONFIG_CHANGED", 36);
        KICK_CONFIG_CHANGED = enumC07390oVA0037;
        EnumC07390oV enumC07390oVA0038 = A00("KEEPALIVE_SHOULD_NOT_CONNECT", 37);
        KEEPALIVE_SHOULD_NOT_CONNECT = enumC07390oVA0038;
        EnumC07390oV enumC07390oVA0039 = A00("EXPIRE_CONNECTION", 38);
        EXPIRE_CONNECTION = enumC07390oVA0039;
        EnumC07390oV enumC07390oVA0040 = A00("OPERATION_TIMEOUT", 39);
        OPERATION_TIMEOUT = enumC07390oVA0040;
        EnumC07390oV enumC07390oVA0041 = A00("PING_UNRECEIVED", 40);
        PING_UNRECEIVED = enumC07390oVA0041;
        EnumC07390oV enumC07390oVA0042 = A00("READ_TIMEOUT", 41);
        READ_TIMEOUT = enumC07390oVA0042;
        EnumC07390oV enumC07390oVA0043 = A00("READ_EOF", 42);
        READ_EOF = enumC07390oVA0043;
        EnumC07390oV enumC07390oVA0044 = A00("READ_SOCKET", 43);
        READ_SOCKET = enumC07390oVA0044;
        EnumC07390oV enumC07390oVA0045 = A00("READ_SSL", 44);
        READ_SSL = enumC07390oVA0045;
        EnumC07390oV enumC07390oVA0046 = A00("READ_IO", 45);
        READ_IO = enumC07390oVA0046;
        EnumC07390oV enumC07390oVA0047 = A00("READ_FORMAT", 46);
        READ_FORMAT = enumC07390oVA0047;
        EnumC07390oV enumC07390oVA0048 = A00("READ_FAILURE_UNCLASSIFIED", 47);
        READ_FAILURE_UNCLASSIFIED = enumC07390oVA0048;
        EnumC07390oV enumC07390oVA0049 = A00("WRITE_TIMEOUT", 48);
        WRITE_TIMEOUT = enumC07390oVA0049;
        EnumC07390oV enumC07390oVA0050 = A00("WRITE_EOF", 49);
        WRITE_EOF = enumC07390oVA0050;
        EnumC07390oV enumC07390oVA0051 = A00("WRITE_SOCKET", 50);
        WRITE_SOCKET = enumC07390oVA0051;
        EnumC07390oV enumC07390oVA0052 = A00("WRITE_SSL", 51);
        WRITE_SSL = enumC07390oVA0052;
        EnumC07390oV enumC07390oVA0053 = A00("WRITE_IO", 52);
        WRITE_IO = enumC07390oVA0053;
        EnumC07390oV enumC07390oVA0054 = A00("WRITE_FAILURE_UNCLASSIFIED", 53);
        WRITE_FAILURE_UNCLASSIFIED = enumC07390oVA0054;
        EnumC07390oV enumC07390oVA0055 = A00("UNKNOWN_RUNTIME", 54);
        UNKNOWN_RUNTIME = enumC07390oVA0055;
        EnumC07390oV enumC07390oVA0056 = A00("SEND_FAILURE", 55);
        SEND_FAILURE = enumC07390oVA0056;
        EnumC07390oV enumC07390oVA0057 = A00("DISCONNECT_FROM_SERVER", 56);
        DISCONNECT_FROM_SERVER = enumC07390oVA0057;
        EnumC07390oV enumC07390oVA0058 = A00("SERIALIZER_FAILURE", 57);
        SERIALIZER_FAILURE = enumC07390oVA0058;
        EnumC07390oV enumC07390oVA0059 = A00("PREEMPTIVE_RECONNECT_SUCCESS", 58);
        PREEMPTIVE_RECONNECT_SUCCESS = enumC07390oVA0059;
        EnumC07390oV enumC07390oVA0060 = A00("ABORTED_PREEMPTIVE_RECONNECT", 59);
        ABORTED_PREEMPTIVE_RECONNECT = enumC07390oVA0060;
        EnumC07390oV enumC07390oVA0061 = A00("AUTH_CREDENTIALS_CHANGE", 60);
        AUTH_CREDENTIALS_CHANGE = enumC07390oVA0061;
        EnumC07390oV enumC07390oVA0062 = A00("NETWORK_LOST", 61);
        NETWORK_LOST = enumC07390oVA0062;
        EnumC07390oV[] enumC07390oVArr = new EnumC07390oV[62];
        enumC07390oVArr[0] = enumC07390oVA00;
        enumC07390oVArr[1] = enumC07390oVA002;
        enumC07390oVArr[2] = enumC07390oVA003;
        enumC07390oVArr[3] = enumC07390oVA004;
        enumC07390oVArr[4] = enumC07390oVA005;
        enumC07390oVArr[5] = enumC07390oVA006;
        enumC07390oVArr[6] = enumC07390oVA007;
        enumC07390oVArr[7] = enumC07390oVA008;
        enumC07390oVArr[8] = enumC07390oVA009;
        enumC07390oVArr[9] = enumC07390oVA0010;
        enumC07390oVArr[10] = enumC07390oVA0011;
        enumC07390oVArr[11] = enumC07390oVA0012;
        enumC07390oVArr[12] = enumC07390oVA0013;
        AnonymousClass000.A0z(enumC07390oVA0014, enumC07390oVA0015, enumC07390oVA0016, enumC07390oVA0017, enumC07390oVArr);
        AnonymousClass000.A1J(enumC07390oVArr, enumC07390oVA0018, enumC07390oVA0019);
        AnonymousClass000.A10(enumC07390oVA0020, enumC07390oVA0021, enumC07390oVA0022, enumC07390oVA0023, enumC07390oVArr);
        AnonymousClass000.A11(enumC07390oVA0024, enumC07390oVA0025, enumC07390oVA0026, enumC07390oVA0027, enumC07390oVArr);
        enumC07390oVArr[27] = enumC07390oVA0028;
        enumC07390oVArr[28] = enumC07390oVA0029;
        AnonymousClass000.A12(enumC07390oVA0030, enumC07390oVA0031, enumC07390oVA0032, enumC07390oVA0033, enumC07390oVArr);
        AnonymousClass000.A13(enumC07390oVA0034, enumC07390oVA0035, enumC07390oVA0036, enumC07390oVA0037, enumC07390oVArr);
        AnonymousClass000.A14(enumC07390oVA0038, enumC07390oVA0039, enumC07390oVA0040, enumC07390oVA0041, enumC07390oVArr);
        enumC07390oVArr[41] = enumC07390oVA0042;
        enumC07390oVArr[42] = enumC07390oVA0043;
        enumC07390oVArr[43] = enumC07390oVA0044;
        enumC07390oVArr[44] = enumC07390oVA0045;
        enumC07390oVArr[45] = enumC07390oVA0046;
        enumC07390oVArr[46] = enumC07390oVA0047;
        enumC07390oVArr[47] = enumC07390oVA0048;
        enumC07390oVArr[48] = enumC07390oVA0049;
        enumC07390oVArr[49] = enumC07390oVA0050;
        enumC07390oVArr[50] = enumC07390oVA0051;
        enumC07390oVArr[51] = enumC07390oVA0052;
        enumC07390oVArr[52] = enumC07390oVA0053;
        enumC07390oVArr[53] = enumC07390oVA0054;
        enumC07390oVArr[54] = enumC07390oVA0055;
        enumC07390oVArr[55] = enumC07390oVA0056;
        enumC07390oVArr[56] = enumC07390oVA0057;
        enumC07390oVArr[57] = enumC07390oVA0058;
        enumC07390oVArr[58] = enumC07390oVA0059;
        enumC07390oVArr[59] = enumC07390oVA0060;
        enumC07390oVArr[60] = enumC07390oVA0061;
        enumC07390oVArr[61] = enumC07390oVA0062;
        $VALUES = enumC07390oVArr;
    }

    public static EnumC07390oV A00(String str, int i) {
        return new EnumC07390oV(str, i);
    }

    @java.lang.Deprecated
    public static EnumC07390oV fromException(Exception exc) {
        return exc instanceof C07380oU ? ((C07380oU) exc).mError : exc instanceof ExecutionException ? EXECUTION_EXCEPTION : exc instanceof InterruptedException ? INTERRUPTED_EXCEPTION : exc instanceof RemoteException ? REMOTE_EXCEPTION : exc instanceof NullPointerException ? HUMAN_ERROR : UNCATEGORIZED_ERROR;
    }

    public static EnumC07390oV valueOf(String str) {
        return (EnumC07390oV) Enum.valueOf(EnumC07390oV.class, str);
    }

    public static EnumC07390oV[] values() {
        return (EnumC07390oV[]) $VALUES.clone();
    }

    public static EnumC07390oV fromConnectionFailureReason(EnumC07430oZ enumC07430oZ) {
        return fromName(enumC07430oZ.name());
    }

    public static EnumC07390oV fromDisconnectDetailReason(EnumC07420oY enumC07420oY) {
        return fromName(enumC07420oY.name());
    }

    public static EnumC07390oV fromDisconnectReason(EnumC07410oX enumC07410oX) {
        return fromName(enumC07410oX.name());
    }

    public static EnumC07390oV fromName(String str) {
        for (EnumC07390oV enumC07390oV : values()) {
            if (enumC07390oV.name().equals(str)) {
                return enumC07390oV;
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
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDeleteByName /* 34 */:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileStatusById /* 35 */:
            case 36:
            case 37:
            case OVRServiceInterface.Stub.TRANSACTION_languagePackGetCurrent /* 38 */:
            case OVRServiceInterface.Stub.TRANSACTION_languagePackSetCurrent /* 39 */:
            case OVRServiceInterface.Stub.TRANSACTION_getCloudStorage2UserDirectoryPath /* 40 */:
            case OVRServiceInterface.Stub.TRANSACTION_launchOtherApp /* 41 */:
            case OVRServiceInterface.Stub.TRANSACTION_setRichPresence /* 42 */:
            case OVRServiceInterface.Stub.TRANSACTION_registerProcessToken /* 43 */:
            case OVRServiceInterface.Stub.TRANSACTION_getViewerPurchasesDurableCacheJSON /* 44 */:
            case OVRServiceInterface.Stub.TRANSACTION_getCurrentMapUuid /* 45 */:
            case OVRServiceInterface.Stub.TRANSACTION_shareMap /* 46 */:
            case OVRServiceInterface.Stub.TRANSACTION_requestMap /* 47 */:
            case OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken /* 48 */:
            case OVRServiceInterface.Stub.TRANSACTION_getMicrophoneAvailability /* 49 */:
            case 50:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadByNameWithCb /* 51 */:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByIdWithCb /* 52 */:
            case OVRServiceInterface.Stub.TRANSACTION_assetFileDownloadCancelByNameWithCb /* 53 */:
            case OVRServiceInterface.Stub.TRANSACTION_getPlatformIntegrityAttestationToken /* 54 */:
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

    public EnumC07390oV(String str, int i) {
    }
}
