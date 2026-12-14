package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SocketRoleEnum implements Internal.EnumLite {
    SOCKET_ROLE_UNKNOWN(0),
    SOCKET_ROLE_LISTEN(1),
    SOCKET_ROLE_CONNECTION(2);

    private static final Internal.EnumLiteMap<SocketRoleEnum> internalValueMap = new Internal.EnumLiteMap<SocketRoleEnum>() { // from class: android.bluetooth.SocketRoleEnum.1
    };
    private final int value;

    public static SocketRoleEnum forNumber(int i) {
        if (i == 0) {
            return SOCKET_ROLE_UNKNOWN;
        }
        if (i == 1) {
            return SOCKET_ROLE_LISTEN;
        }
        if (i != 2) {
            return null;
        }
        return SOCKET_ROLE_CONNECTION;
    }

    SocketRoleEnum(int i) {
        this.value = i;
    }
}
