package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum TransportTypeEnum implements Internal.EnumLite {
    TRANSPORT_TYPE_AUTO(0),
    TRANSPORT_TYPE_BREDR(1),
    TRANSPORT_TYPE_LE(2);

    private static final Internal.EnumLiteMap<TransportTypeEnum> internalValueMap = new Internal.EnumLiteMap<TransportTypeEnum>() { // from class: android.bluetooth.TransportTypeEnum.1
    };
    private final int value;

    public static TransportTypeEnum forNumber(int i) {
        if (i == 0) {
            return TRANSPORT_TYPE_AUTO;
        }
        if (i == 1) {
            return TRANSPORT_TYPE_BREDR;
        }
        if (i != 2) {
            return null;
        }
        return TRANSPORT_TYPE_LE;
    }

    TransportTypeEnum(int i) {
        this.value = i;
    }
}
