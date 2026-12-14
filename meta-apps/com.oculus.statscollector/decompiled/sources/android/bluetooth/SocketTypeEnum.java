package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SocketTypeEnum implements Internal.EnumLite {
    SOCKET_TYPE_UNKNOWN(0),
    SOCKET_TYPE_RFCOMM(1),
    SOCKET_TYPE_SCO(2),
    SOCKET_TYPE_L2CAP_BREDR(3),
    SOCKET_TYPE_L2CAP_LE(4);

    private static final Internal.EnumLiteMap<SocketTypeEnum> internalValueMap = new Internal.EnumLiteMap<SocketTypeEnum>() { // from class: android.bluetooth.SocketTypeEnum.1
    };
    private final int value;

    public static SocketTypeEnum forNumber(int i) {
        if (i == 0) {
            return SOCKET_TYPE_UNKNOWN;
        }
        if (i == 1) {
            return SOCKET_TYPE_RFCOMM;
        }
        if (i == 2) {
            return SOCKET_TYPE_SCO;
        }
        if (i == 3) {
            return SOCKET_TYPE_L2CAP_BREDR;
        }
        if (i != 4) {
            return null;
        }
        return SOCKET_TYPE_L2CAP_LE;
    }

    SocketTypeEnum(int i) {
        this.value = i;
    }
}
