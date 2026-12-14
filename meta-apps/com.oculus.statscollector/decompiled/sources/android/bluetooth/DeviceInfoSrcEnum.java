package android.bluetooth;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DeviceInfoSrcEnum implements Internal.EnumLite {
    DEVICE_INFO_SRC_UNKNOWN(0),
    DEVICE_INFO_INTERNAL(1),
    DEVICE_INFO_EXTERNAL(2);

    private static final Internal.EnumLiteMap<DeviceInfoSrcEnum> internalValueMap = new Internal.EnumLiteMap<DeviceInfoSrcEnum>() { // from class: android.bluetooth.DeviceInfoSrcEnum.1
    };
    private final int value;

    public static DeviceInfoSrcEnum forNumber(int i) {
        if (i == 0) {
            return DEVICE_INFO_SRC_UNKNOWN;
        }
        if (i == 1) {
            return DEVICE_INFO_INTERNAL;
        }
        if (i != 2) {
            return null;
        }
        return DEVICE_INFO_EXTERNAL;
    }

    DeviceInfoSrcEnum(int i) {
        this.value = i;
    }
}
