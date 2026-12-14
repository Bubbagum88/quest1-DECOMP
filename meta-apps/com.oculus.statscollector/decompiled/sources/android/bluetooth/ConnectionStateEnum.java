package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ConnectionStateEnum implements Internal.EnumLite {
    CONNECTION_STATE_DISCONNECTED(0),
    CONNECTION_STATE_CONNECTING(1),
    CONNECTION_STATE_CONNECTED(2),
    CONNECTION_STATE_DISCONNECTING(3);

    private static final Internal.EnumLiteMap<ConnectionStateEnum> internalValueMap = new Internal.EnumLiteMap<ConnectionStateEnum>() { // from class: android.bluetooth.ConnectionStateEnum.1
    };
    private final int value;

    public static ConnectionStateEnum forNumber(int i) {
        if (i == 0) {
            return CONNECTION_STATE_DISCONNECTED;
        }
        if (i == 1) {
            return CONNECTION_STATE_CONNECTING;
        }
        if (i == 2) {
            return CONNECTION_STATE_CONNECTED;
        }
        if (i != 3) {
            return null;
        }
        return CONNECTION_STATE_DISCONNECTING;
    }

    ConnectionStateEnum(int i) {
        this.value = i;
    }
}
