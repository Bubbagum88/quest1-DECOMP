package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DeviceTypeEnum implements Internal.EnumLite {
    DEVICE_TYPE_UNKNOWN(0),
    DEVICE_TYPE_CLASSIC(1),
    DEVICE_TYPE_LE(2),
    DEVICE_TYPE_DUAL(3);

    private static final Internal.EnumLiteMap<DeviceTypeEnum> internalValueMap = new Internal.EnumLiteMap<DeviceTypeEnum>() { // from class: android.bluetooth.DeviceTypeEnum.1
    };
    private final int value;

    public static DeviceTypeEnum forNumber(int i) {
        if (i == 0) {
            return DEVICE_TYPE_UNKNOWN;
        }
        if (i == 1) {
            return DEVICE_TYPE_CLASSIC;
        }
        if (i == 2) {
            return DEVICE_TYPE_LE;
        }
        if (i != 3) {
            return null;
        }
        return DEVICE_TYPE_DUAL;
    }

    DeviceTypeEnum(int i) {
        this.value = i;
    }
}
