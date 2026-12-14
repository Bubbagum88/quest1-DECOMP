package android.os;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum TemperatureTypeEnum implements Internal.EnumLite {
    TEMPERATURE_TYPE_UNKNOWN(-1),
    TEMPERATURE_TYPE_CPU(0),
    TEMPERATURE_TYPE_GPU(1),
    TEMPERATURE_TYPE_BATTERY(2),
    TEMPERATURE_TYPE_SKIN(3),
    TEMPERATURE_TYPE_USB_PORT(4),
    TEMPERATURE_TYPE_POWER_AMPLIFIER(5),
    TEMPERATURE_TYPE_BCL_VOLTAGE(6),
    TEMPERATURE_TYPE_BCL_CURRENT(7),
    TEMPERATURE_TYPE_BCL_PERCENTAGE(8),
    TEMPERATURE_TYPE_NPU(9);

    private static final Internal.EnumLiteMap<TemperatureTypeEnum> internalValueMap = new Internal.EnumLiteMap<TemperatureTypeEnum>() { // from class: android.os.TemperatureTypeEnum.1
    };
    private final int value;

    public static TemperatureTypeEnum forNumber(int i) {
        switch (i) {
            case -1:
                return TEMPERATURE_TYPE_UNKNOWN;
            case 0:
                return TEMPERATURE_TYPE_CPU;
            case 1:
                return TEMPERATURE_TYPE_GPU;
            case 2:
                return TEMPERATURE_TYPE_BATTERY;
            case 3:
                return TEMPERATURE_TYPE_SKIN;
            case 4:
                return TEMPERATURE_TYPE_USB_PORT;
            case 5:
                return TEMPERATURE_TYPE_POWER_AMPLIFIER;
            case 6:
                return TEMPERATURE_TYPE_BCL_VOLTAGE;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return TEMPERATURE_TYPE_BCL_CURRENT;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return TEMPERATURE_TYPE_BCL_PERCENTAGE;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return TEMPERATURE_TYPE_NPU;
            default:
                return null;
        }
    }

    TemperatureTypeEnum(int i) {
        this.value = i;
    }
}
