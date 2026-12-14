package android.telephony;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DataConnectionPowerStateEnum implements Internal.EnumLite {
    DATA_CONNECTION_POWER_STATE_LOW(1),
    DATA_CONNECTION_POWER_STATE_MEDIUM(2),
    DATA_CONNECTION_POWER_STATE_HIGH(3),
    DATA_CONNECTION_POWER_STATE_UNKNOWN(Integer.MAX_VALUE);

    private static final Internal.EnumLiteMap<DataConnectionPowerStateEnum> internalValueMap = new Internal.EnumLiteMap<DataConnectionPowerStateEnum>() { // from class: android.telephony.DataConnectionPowerStateEnum.1
    };
    private final int value;

    public static DataConnectionPowerStateEnum forNumber(int i) {
        if (i == 1) {
            return DATA_CONNECTION_POWER_STATE_LOW;
        }
        if (i == 2) {
            return DATA_CONNECTION_POWER_STATE_MEDIUM;
        }
        if (i == 3) {
            return DATA_CONNECTION_POWER_STATE_HIGH;
        }
        if (i != Integer.MAX_VALUE) {
            return null;
        }
        return DATA_CONNECTION_POWER_STATE_UNKNOWN;
    }

    DataConnectionPowerStateEnum(int i) {
        this.value = i;
    }
}
