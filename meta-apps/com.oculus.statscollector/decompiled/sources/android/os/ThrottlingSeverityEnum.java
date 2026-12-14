package android.os;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ThrottlingSeverityEnum implements Internal.EnumLite {
    NONE(0),
    LIGHT(1),
    MODERATE(2),
    SEVERE(3),
    CRITICAL(4),
    EMERGENCY(5),
    SHUTDOWN(6);

    private static final Internal.EnumLiteMap<ThrottlingSeverityEnum> internalValueMap = new Internal.EnumLiteMap<ThrottlingSeverityEnum>() { // from class: android.os.ThrottlingSeverityEnum.1
    };
    private final int value;

    public static ThrottlingSeverityEnum forNumber(int i) {
        switch (i) {
            case 0:
                return NONE;
            case 1:
                return LIGHT;
            case 2:
                return MODERATE;
            case 3:
                return SEVERE;
            case 4:
                return CRITICAL;
            case 5:
                return EMERGENCY;
            case 6:
                return SHUTDOWN;
            default:
                return null;
        }
    }

    ThrottlingSeverityEnum(int i) {
        this.value = i;
    }
}
