package android.server;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DeviceIdleModeEnum implements Internal.EnumLite {
    DEVICE_IDLE_MODE_OFF(0),
    DEVICE_IDLE_MODE_LIGHT(1),
    DEVICE_IDLE_MODE_DEEP(2);

    private static final Internal.EnumLiteMap<DeviceIdleModeEnum> internalValueMap = new Internal.EnumLiteMap<DeviceIdleModeEnum>() { // from class: android.server.DeviceIdleModeEnum.1
    };
    private final int value;

    public static DeviceIdleModeEnum forNumber(int i) {
        if (i == 0) {
            return DEVICE_IDLE_MODE_OFF;
        }
        if (i == 1) {
            return DEVICE_IDLE_MODE_LIGHT;
        }
        if (i != 2) {
            return null;
        }
        return DEVICE_IDLE_MODE_DEEP;
    }

    DeviceIdleModeEnum(int i) {
        this.value = i;
    }
}
