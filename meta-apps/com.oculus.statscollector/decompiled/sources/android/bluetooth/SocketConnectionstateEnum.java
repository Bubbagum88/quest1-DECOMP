package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SocketConnectionstateEnum implements Internal.EnumLite {
    SOCKET_CONNECTION_STATE_UNKNOWN(0),
    SOCKET_CONNECTION_STATE_LISTENING(1),
    SOCKET_CONNECTION_STATE_CONNECTING(2),
    SOCKET_CONNECTION_STATE_CONNECTED(3),
    SOCKET_CONNECTION_STATE_DISCONNECTING(4),
    SOCKET_CONNECTION_STATE_DISCONNECTED(5);

    private static final Internal.EnumLiteMap<SocketConnectionstateEnum> internalValueMap = new Internal.EnumLiteMap<SocketConnectionstateEnum>() { // from class: android.bluetooth.SocketConnectionstateEnum.1
    };
    private final int value;

    public static SocketConnectionstateEnum forNumber(int i) {
        if (i == 0) {
            return SOCKET_CONNECTION_STATE_UNKNOWN;
        }
        if (i == 1) {
            return SOCKET_CONNECTION_STATE_LISTENING;
        }
        if (i == 2) {
            return SOCKET_CONNECTION_STATE_CONNECTING;
        }
        if (i == 3) {
            return SOCKET_CONNECTION_STATE_CONNECTED;
        }
        if (i == 4) {
            return SOCKET_CONNECTION_STATE_DISCONNECTING;
        }
        if (i != 5) {
            return null;
        }
        return SOCKET_CONNECTION_STATE_DISCONNECTED;
    }

    SocketConnectionstateEnum(int i) {
        this.value = i;
    }
}
