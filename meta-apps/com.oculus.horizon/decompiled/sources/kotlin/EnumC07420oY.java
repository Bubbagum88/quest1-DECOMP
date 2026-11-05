package kotlin;

import com.facebook.infer.annotation.Nullsafe;
import java.io.EOFException;
import java.io.IOException;
import java.net.SocketException;
import java.net.SocketTimeoutException;
import java.util.concurrent.TimeoutException;
import java.util.zip.DataFormatException;
import javax.net.ssl.SSLException;

/* JADX WARN: Failed to restore enum class, 'enum' modifier and super class removed */
/* JADX WARN: Unknown enum class pattern. Please report as an issue! */
@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.0oY, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class EnumC07420oY {
    public static final /* synthetic */ EnumC07420oY[] $VALUES;
    public static final EnumC07420oY ABORTED_PREEMPTIVE_RECONNECT;
    public static final EnumC07420oY AUTH_CREDENTIALS_CHANGE;
    public static final EnumC07420oY DISCONNECT_FROM_SERVER;
    public static final EnumC07420oY EXPIRE_CONNECTION;
    public static final EnumC07420oY KEEPALIVE_SHOULD_NOT_CONNECT;
    public static final EnumC07420oY KICK_CONFIG_CHANGED;
    public static final EnumC07420oY KICK_SHOULD_NOT_CONNECT;
    public static final EnumC07420oY NETWORK_LOST;
    public static final EnumC07420oY OPERATION_TIMEOUT;
    public static final EnumC07420oY PING_UNRECEIVED;
    public static final EnumC07420oY PREEMPTIVE_RECONNECT_SUCCESS;
    public static final EnumC07420oY READ_EOF;
    public static final EnumC07420oY READ_FAILURE_UNCLASSIFIED;
    public static final EnumC07420oY READ_FORMAT;
    public static final EnumC07420oY READ_IO;
    public static final EnumC07420oY READ_SOCKET;
    public static final EnumC07420oY READ_SSL;
    public static final EnumC07420oY READ_TIMEOUT;
    public static final EnumC07420oY SEND_FAILURE;
    public static final EnumC07420oY SERIALIZER_FAILURE;
    public static final EnumC07420oY SERVICE_DESTROY;
    public static final EnumC07420oY SERVICE_STOP;
    public static final EnumC07420oY UNKNOWN_RUNTIME;
    public static final EnumC07420oY WRITE_EOF;
    public static final EnumC07420oY WRITE_FAILURE_UNCLASSIFIED;
    public static final EnumC07420oY WRITE_IO;
    public static final EnumC07420oY WRITE_SOCKET;
    public static final EnumC07420oY WRITE_SSL;
    public static final EnumC07420oY WRITE_TIMEOUT;

    static {
        EnumC07420oY enumC07420oY = new EnumC07420oY("SERVICE_DESTROY", 0);
        SERVICE_DESTROY = enumC07420oY;
        EnumC07420oY enumC07420oY2 = new EnumC07420oY("SERVICE_STOP", 1);
        SERVICE_STOP = enumC07420oY2;
        EnumC07420oY enumC07420oY3 = new EnumC07420oY("KICK_SHOULD_NOT_CONNECT", 2);
        KICK_SHOULD_NOT_CONNECT = enumC07420oY3;
        EnumC07420oY enumC07420oY4 = new EnumC07420oY("KICK_CONFIG_CHANGED", 3);
        KICK_CONFIG_CHANGED = enumC07420oY4;
        EnumC07420oY enumC07420oY5 = new EnumC07420oY("KEEPALIVE_SHOULD_NOT_CONNECT", 4);
        KEEPALIVE_SHOULD_NOT_CONNECT = enumC07420oY5;
        EnumC07420oY enumC07420oY6 = new EnumC07420oY("EXPIRE_CONNECTION", 5);
        EXPIRE_CONNECTION = enumC07420oY6;
        EnumC07420oY enumC07420oY7 = new EnumC07420oY("OPERATION_TIMEOUT", 6);
        OPERATION_TIMEOUT = enumC07420oY7;
        EnumC07420oY enumC07420oY8 = new EnumC07420oY("PING_UNRECEIVED", 7);
        PING_UNRECEIVED = enumC07420oY8;
        EnumC07420oY enumC07420oY9 = new EnumC07420oY("READ_TIMEOUT", 8);
        READ_TIMEOUT = enumC07420oY9;
        EnumC07420oY enumC07420oY10 = new EnumC07420oY("READ_EOF", 9);
        READ_EOF = enumC07420oY10;
        EnumC07420oY enumC07420oY11 = new EnumC07420oY("READ_SOCKET", 10);
        READ_SOCKET = enumC07420oY11;
        EnumC07420oY enumC07420oY12 = new EnumC07420oY("READ_SSL", 11);
        READ_SSL = enumC07420oY12;
        EnumC07420oY enumC07420oY13 = new EnumC07420oY("READ_IO", 12);
        READ_IO = enumC07420oY13;
        EnumC07420oY enumC07420oY14 = new EnumC07420oY("READ_FORMAT", 13);
        READ_FORMAT = enumC07420oY14;
        EnumC07420oY enumC07420oY15 = new EnumC07420oY("READ_FAILURE_UNCLASSIFIED", 14);
        READ_FAILURE_UNCLASSIFIED = enumC07420oY15;
        EnumC07420oY enumC07420oY16 = new EnumC07420oY("WRITE_TIMEOUT", 15);
        WRITE_TIMEOUT = enumC07420oY16;
        EnumC07420oY enumC07420oY17 = new EnumC07420oY("WRITE_EOF", 16);
        WRITE_EOF = enumC07420oY17;
        EnumC07420oY enumC07420oY18 = new EnumC07420oY("WRITE_SOCKET", 17);
        WRITE_SOCKET = enumC07420oY18;
        EnumC07420oY enumC07420oY19 = new EnumC07420oY("WRITE_SSL", 18);
        WRITE_SSL = enumC07420oY19;
        EnumC07420oY enumC07420oY20 = new EnumC07420oY("WRITE_IO", 19);
        WRITE_IO = enumC07420oY20;
        EnumC07420oY enumC07420oY21 = new EnumC07420oY("WRITE_FAILURE_UNCLASSIFIED", 20);
        WRITE_FAILURE_UNCLASSIFIED = enumC07420oY21;
        EnumC07420oY enumC07420oY22 = new EnumC07420oY("UNKNOWN_RUNTIME", 21);
        UNKNOWN_RUNTIME = enumC07420oY22;
        EnumC07420oY enumC07420oY23 = new EnumC07420oY("SEND_FAILURE", 22);
        SEND_FAILURE = enumC07420oY23;
        EnumC07420oY enumC07420oY24 = new EnumC07420oY("DISCONNECT_FROM_SERVER", 23);
        DISCONNECT_FROM_SERVER = enumC07420oY24;
        EnumC07420oY enumC07420oY25 = new EnumC07420oY("SERIALIZER_FAILURE", 24);
        SERIALIZER_FAILURE = enumC07420oY25;
        EnumC07420oY enumC07420oY26 = new EnumC07420oY("PREEMPTIVE_RECONNECT_SUCCESS", 25);
        PREEMPTIVE_RECONNECT_SUCCESS = enumC07420oY26;
        EnumC07420oY enumC07420oY27 = new EnumC07420oY("ABORTED_PREEMPTIVE_RECONNECT", 26);
        ABORTED_PREEMPTIVE_RECONNECT = enumC07420oY27;
        EnumC07420oY enumC07420oY28 = new EnumC07420oY("AUTH_CREDENTIALS_CHANGE", 27);
        AUTH_CREDENTIALS_CHANGE = enumC07420oY28;
        EnumC07420oY enumC07420oY29 = new EnumC07420oY("NETWORK_LOST", 28);
        NETWORK_LOST = enumC07420oY29;
        EnumC07420oY[] enumC07420oYArr = new EnumC07420oY[29];
        enumC07420oYArr[0] = enumC07420oY;
        enumC07420oYArr[1] = enumC07420oY2;
        enumC07420oYArr[2] = enumC07420oY3;
        enumC07420oYArr[3] = enumC07420oY4;
        enumC07420oYArr[4] = enumC07420oY5;
        enumC07420oYArr[5] = enumC07420oY6;
        enumC07420oYArr[6] = enumC07420oY7;
        enumC07420oYArr[7] = enumC07420oY8;
        enumC07420oYArr[8] = enumC07420oY9;
        enumC07420oYArr[9] = enumC07420oY10;
        enumC07420oYArr[10] = enumC07420oY11;
        enumC07420oYArr[11] = enumC07420oY12;
        enumC07420oYArr[12] = enumC07420oY13;
        AnonymousClass000.A0z(enumC07420oY14, enumC07420oY15, enumC07420oY16, enumC07420oY17, enumC07420oYArr);
        AnonymousClass000.A1J(enumC07420oYArr, enumC07420oY18, enumC07420oY19);
        AnonymousClass000.A10(enumC07420oY20, enumC07420oY21, enumC07420oY22, enumC07420oY23, enumC07420oYArr);
        AnonymousClass000.A11(enumC07420oY24, enumC07420oY25, enumC07420oY26, enumC07420oY27, enumC07420oYArr);
        enumC07420oYArr[27] = enumC07420oY28;
        enumC07420oYArr[28] = enumC07420oY29;
        $VALUES = enumC07420oYArr;
    }

    public static EnumC07420oY getFromReadException(Throwable th) {
        return ((th instanceof TimeoutException) || (th instanceof SocketTimeoutException)) ? READ_TIMEOUT : th instanceof EOFException ? READ_EOF : th instanceof SocketException ? READ_SOCKET : th instanceof SSLException ? READ_SSL : th instanceof IOException ? READ_IO : th instanceof DataFormatException ? READ_FORMAT : READ_FAILURE_UNCLASSIFIED;
    }

    public static EnumC07420oY getFromWriteException(Throwable th) {
        return ((th instanceof TimeoutException) || (th instanceof SocketTimeoutException)) ? WRITE_TIMEOUT : th instanceof EOFException ? WRITE_EOF : th instanceof SocketException ? WRITE_SOCKET : th instanceof SSLException ? WRITE_SSL : th instanceof IOException ? WRITE_IO : WRITE_FAILURE_UNCLASSIFIED;
    }

    public static EnumC07420oY valueOf(String str) {
        return (EnumC07420oY) Enum.valueOf(EnumC07420oY.class, str);
    }

    public static EnumC07420oY[] values() {
        return (EnumC07420oY[]) $VALUES.clone();
    }

    public EnumC07420oY(String str, int i) {
    }
}
