package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DirectionEnum implements Internal.EnumLite {
    DIRECTION_UNKNOWN(0),
    DIRECTION_OUTGOING(1),
    DIRECTION_INCOMING(2);

    private static final Internal.EnumLiteMap<DirectionEnum> internalValueMap = new Internal.EnumLiteMap<DirectionEnum>() { // from class: android.bluetooth.DirectionEnum.1
    };
    private final int value;

    public static DirectionEnum forNumber(int i) {
        if (i == 0) {
            return DIRECTION_UNKNOWN;
        }
        if (i == 1) {
            return DIRECTION_OUTGOING;
        }
        if (i != 2) {
            return null;
        }
        return DIRECTION_INCOMING;
    }

    DirectionEnum(int i) {
        this.value = i;
    }
}
