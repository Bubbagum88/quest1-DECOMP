package android.telephony;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ServiceStateEnum implements Internal.EnumLite {
    SERVICE_STATE_IN_SERVICE(0),
    SERVICE_STATE_OUT_OF_SERVICE(1),
    SERVICE_STATE_EMERGENCY_ONLY(2),
    SERVICE_STATE_POWER_OFF(3);

    private static final Internal.EnumLiteMap<ServiceStateEnum> internalValueMap = new Internal.EnumLiteMap<ServiceStateEnum>() { // from class: android.telephony.ServiceStateEnum.1
    };
    private final int value;

    public static ServiceStateEnum forNumber(int i) {
        if (i == 0) {
            return SERVICE_STATE_IN_SERVICE;
        }
        if (i == 1) {
            return SERVICE_STATE_OUT_OF_SERVICE;
        }
        if (i == 2) {
            return SERVICE_STATE_EMERGENCY_ONLY;
        }
        if (i != 3) {
            return null;
        }
        return SERVICE_STATE_POWER_OFF;
    }

    ServiceStateEnum(int i) {
        this.value = i;
    }
}
