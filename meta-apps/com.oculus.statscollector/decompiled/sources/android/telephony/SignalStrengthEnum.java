package android.telephony;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum SignalStrengthEnum implements Internal.EnumLite {
    SIGNAL_STRENGTH_NONE_OR_UNKNOWN(0),
    SIGNAL_STRENGTH_POOR(1),
    SIGNAL_STRENGTH_MODERATE(2),
    SIGNAL_STRENGTH_GOOD(3),
    SIGNAL_STRENGTH_GREAT(4);

    private static final Internal.EnumLiteMap<SignalStrengthEnum> internalValueMap = new Internal.EnumLiteMap<SignalStrengthEnum>() { // from class: android.telephony.SignalStrengthEnum.1
    };
    private final int value;

    public static SignalStrengthEnum forNumber(int i) {
        if (i == 0) {
            return SIGNAL_STRENGTH_NONE_OR_UNKNOWN;
        }
        if (i == 1) {
            return SIGNAL_STRENGTH_POOR;
        }
        if (i == 2) {
            return SIGNAL_STRENGTH_MODERATE;
        }
        if (i == 3) {
            return SIGNAL_STRENGTH_GOOD;
        }
        if (i != 4) {
            return null;
        }
        return SIGNAL_STRENGTH_GREAT;
    }

    SignalStrengthEnum(int i) {
        this.value = i;
    }
}
