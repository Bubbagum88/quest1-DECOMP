package android.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum CoolingTypeEnum implements Internal.EnumLite {
    FAN(0),
    BATTERY(1),
    CPU(2),
    GPU(3),
    MODEM(4),
    NPU(5),
    COMPONENT(6);

    private static final Internal.EnumLiteMap<CoolingTypeEnum> internalValueMap = new Internal.EnumLiteMap<CoolingTypeEnum>() { // from class: android.os.CoolingTypeEnum.1
    };
    private final int value;

    public static CoolingTypeEnum forNumber(int i) {
        switch (i) {
            case 0:
                return FAN;
            case 1:
                return BATTERY;
            case 2:
                return CPU;
            case 3:
                return GPU;
            case 4:
                return MODEM;
            case 5:
                return NPU;
            case 6:
                return COMPONENT;
            default:
                return null;
        }
    }

    CoolingTypeEnum(int i) {
        this.value = i;
    }
}
