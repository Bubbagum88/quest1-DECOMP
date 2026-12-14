package android.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum BatteryStatusEnum implements Internal.EnumLite {
    BATTERY_STATUS_INVALID(0),
    BATTERY_STATUS_UNKNOWN(1),
    BATTERY_STATUS_CHARGING(2),
    BATTERY_STATUS_DISCHARGING(3),
    BATTERY_STATUS_NOT_CHARGING(4),
    BATTERY_STATUS_FULL(5);

    private static final Internal.EnumLiteMap<BatteryStatusEnum> internalValueMap = new Internal.EnumLiteMap<BatteryStatusEnum>() { // from class: android.os.BatteryStatusEnum.1
    };
    private final int value;

    public static BatteryStatusEnum forNumber(int i) {
        if (i == 0) {
            return BATTERY_STATUS_INVALID;
        }
        if (i == 1) {
            return BATTERY_STATUS_UNKNOWN;
        }
        if (i == 2) {
            return BATTERY_STATUS_CHARGING;
        }
        if (i == 3) {
            return BATTERY_STATUS_DISCHARGING;
        }
        if (i == 4) {
            return BATTERY_STATUS_NOT_CHARGING;
        }
        if (i != 5) {
            return null;
        }
        return BATTERY_STATUS_FULL;
    }

    BatteryStatusEnum(int i) {
        this.value = i;
    }
}
