package android.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum BatteryPluggedStateEnum implements Internal.EnumLite {
    BATTERY_PLUGGED_NONE(0),
    BATTERY_PLUGGED_AC(1),
    BATTERY_PLUGGED_USB(2),
    BATTERY_PLUGGED_WIRELESS(4);

    private static final Internal.EnumLiteMap<BatteryPluggedStateEnum> internalValueMap = new Internal.EnumLiteMap<BatteryPluggedStateEnum>() { // from class: android.os.BatteryPluggedStateEnum.1
    };
    private final int value;

    public static BatteryPluggedStateEnum forNumber(int i) {
        if (i == 0) {
            return BATTERY_PLUGGED_NONE;
        }
        if (i == 1) {
            return BATTERY_PLUGGED_AC;
        }
        if (i == 2) {
            return BATTERY_PLUGGED_USB;
        }
        if (i != 4) {
            return null;
        }
        return BATTERY_PLUGGED_WIRELESS;
    }

    BatteryPluggedStateEnum(int i) {
        this.value = i;
    }
}
