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
/* renamed from: X.2Ys, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class EnumC09672Ys {
    public static final /* synthetic */ EnumC09672Ys[] $VALUES;
    public static final EnumC09672Ys ABORTED_PREEMPTIVE_RECONNECT;
    public static final EnumC09672Ys AUTH_CREDENTIALS_CHANGE;
    public static final EnumC09672Ys DISCONNECT_FROM_SERVER;
    public static final EnumC09672Ys EXPIRE_CONNECTION;
    public static final EnumC09672Ys KEEPALIVE_SHOULD_NOT_CONNECT;
    public static final EnumC09672Ys KICK_CONFIG_CHANGED;
    public static final EnumC09672Ys KICK_SHOULD_NOT_CONNECT;
    public static final EnumC09672Ys NETWORK_LOST;
    public static final EnumC09672Ys OPERATION_TIMEOUT;
    public static final EnumC09672Ys PING_UNRECEIVED;
    public static final EnumC09672Ys PREEMPTIVE_RECONNECT_SUCCESS;
    public static final EnumC09672Ys READ_EOF;
    public static final EnumC09672Ys READ_FAILURE_UNCLASSIFIED;
    public static final EnumC09672Ys READ_FORMAT;
    public static final EnumC09672Ys READ_IO;
    public static final EnumC09672Ys READ_SOCKET;
    public static final EnumC09672Ys READ_SSL;
    public static final EnumC09672Ys READ_TIMEOUT;
    public static final EnumC09672Ys SEND_FAILURE;
    public static final EnumC09672Ys SERIALIZER_FAILURE;
    public static final EnumC09672Ys SERVICE_DESTROY;
    public static final EnumC09672Ys SERVICE_STOP;
    public static final EnumC09672Ys UNKNOWN_RUNTIME;
    public static final EnumC09672Ys WRITE_EOF;
    public static final EnumC09672Ys WRITE_FAILURE_UNCLASSIFIED;
    public static final EnumC09672Ys WRITE_IO;
    public static final EnumC09672Ys WRITE_SOCKET;
    public static final EnumC09672Ys WRITE_SSL;
    public static final EnumC09672Ys WRITE_TIMEOUT;

    static {
        EnumC09672Ys enumC09672Ys = new EnumC09672Ys("SERVICE_DESTROY", 0);
        SERVICE_DESTROY = enumC09672Ys;
        EnumC09672Ys enumC09672Ys2 = new EnumC09672Ys("SERVICE_STOP", 1);
        SERVICE_STOP = enumC09672Ys2;
        EnumC09672Ys enumC09672Ys3 = new EnumC09672Ys("KICK_SHOULD_NOT_CONNECT", 2);
        KICK_SHOULD_NOT_CONNECT = enumC09672Ys3;
        EnumC09672Ys enumC09672Ys4 = new EnumC09672Ys("KICK_CONFIG_CHANGED", 3);
        KICK_CONFIG_CHANGED = enumC09672Ys4;
        EnumC09672Ys enumC09672Ys5 = new EnumC09672Ys("KEEPALIVE_SHOULD_NOT_CONNECT", 4);
        KEEPALIVE_SHOULD_NOT_CONNECT = enumC09672Ys5;
        EnumC09672Ys enumC09672Ys6 = new EnumC09672Ys("EXPIRE_CONNECTION", 5);
        EXPIRE_CONNECTION = enumC09672Ys6;
        EnumC09672Ys enumC09672Ys7 = new EnumC09672Ys("OPERATION_TIMEOUT", 6);
        OPERATION_TIMEOUT = enumC09672Ys7;
        EnumC09672Ys enumC09672Ys8 = new EnumC09672Ys("PING_UNRECEIVED", 7);
        PING_UNRECEIVED = enumC09672Ys8;
        EnumC09672Ys enumC09672Ys9 = new EnumC09672Ys("READ_TIMEOUT", 8);
        READ_TIMEOUT = enumC09672Ys9;
        EnumC09672Ys enumC09672Ys10 = new EnumC09672Ys("READ_EOF", 9);
        READ_EOF = enumC09672Ys10;
        EnumC09672Ys enumC09672Ys11 = new EnumC09672Ys("READ_SOCKET", 10);
        READ_SOCKET = enumC09672Ys11;
        EnumC09672Ys enumC09672Ys12 = new EnumC09672Ys("READ_SSL", 11);
        READ_SSL = enumC09672Ys12;
        EnumC09672Ys enumC09672Ys13 = new EnumC09672Ys("READ_IO", 12);
        READ_IO = enumC09672Ys13;
        EnumC09672Ys enumC09672Ys14 = new EnumC09672Ys("READ_FORMAT", 13);
        READ_FORMAT = enumC09672Ys14;
        EnumC09672Ys enumC09672Ys15 = new EnumC09672Ys("READ_FAILURE_UNCLASSIFIED", 14);
        READ_FAILURE_UNCLASSIFIED = enumC09672Ys15;
        EnumC09672Ys enumC09672Ys16 = new EnumC09672Ys("WRITE_TIMEOUT", 15);
        WRITE_TIMEOUT = enumC09672Ys16;
        EnumC09672Ys enumC09672Ys17 = new EnumC09672Ys("WRITE_EOF", 16);
        WRITE_EOF = enumC09672Ys17;
        EnumC09672Ys enumC09672Ys18 = new EnumC09672Ys("WRITE_SOCKET", 17);
        WRITE_SOCKET = enumC09672Ys18;
        EnumC09672Ys enumC09672Ys19 = new EnumC09672Ys("WRITE_SSL", 18);
        WRITE_SSL = enumC09672Ys19;
        EnumC09672Ys enumC09672Ys20 = new EnumC09672Ys("WRITE_IO", 19);
        WRITE_IO = enumC09672Ys20;
        EnumC09672Ys enumC09672Ys21 = new EnumC09672Ys("WRITE_FAILURE_UNCLASSIFIED", 20);
        WRITE_FAILURE_UNCLASSIFIED = enumC09672Ys21;
        EnumC09672Ys enumC09672Ys22 = new EnumC09672Ys("UNKNOWN_RUNTIME", 21);
        UNKNOWN_RUNTIME = enumC09672Ys22;
        EnumC09672Ys enumC09672Ys23 = new EnumC09672Ys("SEND_FAILURE", 22);
        SEND_FAILURE = enumC09672Ys23;
        EnumC09672Ys enumC09672Ys24 = new EnumC09672Ys("DISCONNECT_FROM_SERVER", 23);
        DISCONNECT_FROM_SERVER = enumC09672Ys24;
        EnumC09672Ys enumC09672Ys25 = new EnumC09672Ys("SERIALIZER_FAILURE", 24);
        SERIALIZER_FAILURE = enumC09672Ys25;
        EnumC09672Ys enumC09672Ys26 = new EnumC09672Ys("PREEMPTIVE_RECONNECT_SUCCESS", 25);
        PREEMPTIVE_RECONNECT_SUCCESS = enumC09672Ys26;
        EnumC09672Ys enumC09672Ys27 = new EnumC09672Ys("ABORTED_PREEMPTIVE_RECONNECT", 26);
        ABORTED_PREEMPTIVE_RECONNECT = enumC09672Ys27;
        EnumC09672Ys enumC09672Ys28 = new EnumC09672Ys("AUTH_CREDENTIALS_CHANGE", 27);
        AUTH_CREDENTIALS_CHANGE = enumC09672Ys28;
        EnumC09672Ys enumC09672Ys29 = new EnumC09672Ys("NETWORK_LOST", 28);
        NETWORK_LOST = enumC09672Ys29;
        EnumC09672Ys[] enumC09672YsArr = new EnumC09672Ys[29];
        System.arraycopy(new EnumC09672Ys[]{enumC09672Ys28, enumC09672Ys29}, C1Gc.A1a(new EnumC09672Ys[]{enumC09672Ys, enumC09672Ys2, enumC09672Ys3, enumC09672Ys4, enumC09672Ys5, enumC09672Ys6, enumC09672Ys7, enumC09672Ys8, enumC09672Ys9, enumC09672Ys10, enumC09672Ys11, enumC09672Ys12, enumC09672Ys13, enumC09672Ys14, enumC09672Ys15, enumC09672Ys16, enumC09672Ys17, enumC09672Ys18, enumC09672Ys19, enumC09672Ys20, enumC09672Ys21, enumC09672Ys22, enumC09672Ys23, enumC09672Ys24, enumC09672Ys25, enumC09672Ys26, enumC09672Ys27}, enumC09672YsArr) ? 1 : 0, enumC09672YsArr, 27, 2);
        $VALUES = enumC09672YsArr;
    }

    public static EnumC09672Ys getFromReadException(Throwable th) {
        return ((th instanceof TimeoutException) || (th instanceof SocketTimeoutException)) ? READ_TIMEOUT : th instanceof EOFException ? READ_EOF : th instanceof SocketException ? READ_SOCKET : th instanceof SSLException ? READ_SSL : th instanceof IOException ? READ_IO : th instanceof DataFormatException ? READ_FORMAT : READ_FAILURE_UNCLASSIFIED;
    }

    public static EnumC09672Ys getFromWriteException(Throwable th) {
        return ((th instanceof TimeoutException) || (th instanceof SocketTimeoutException)) ? WRITE_TIMEOUT : th instanceof EOFException ? WRITE_EOF : th instanceof SocketException ? WRITE_SOCKET : th instanceof SSLException ? WRITE_SSL : th instanceof IOException ? WRITE_IO : WRITE_FAILURE_UNCLASSIFIED;
    }

    public static EnumC09672Ys valueOf(String str) {
        return (EnumC09672Ys) Enum.valueOf(EnumC09672Ys.class, str);
    }

    public static EnumC09672Ys[] values() {
        return (EnumC09672Ys[]) $VALUES.clone();
    }

    public EnumC09672Ys(String str, int i) {
    }
}
