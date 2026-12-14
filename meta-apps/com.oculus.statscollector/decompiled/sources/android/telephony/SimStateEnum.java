package android.telephony;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum SimStateEnum implements Internal.EnumLite {
    SIM_STATE_UNKNOWN(0),
    SIM_STATE_ABSENT(1),
    SIM_STATE_PIN_REQUIRED(2),
    SIM_STATE_PUK_REQUIRED(3),
    SIM_STATE_NETWORK_LOCKED(4),
    SIM_STATE_READY(5),
    SIM_STATE_NOT_READY(6),
    SIM_STATE_PERM_DISABLED(7),
    SIM_STATE_CARD_IO_ERROR(8),
    SIM_STATE_CARD_RESTRICTED(9),
    SIM_STATE_LOADED(10),
    SIM_STATE_PRESENT(11);

    private static final Internal.EnumLiteMap<SimStateEnum> internalValueMap = new Internal.EnumLiteMap<SimStateEnum>() { // from class: android.telephony.SimStateEnum.1
    };
    private final int value;

    public static SimStateEnum forNumber(int i) {
        switch (i) {
            case 0:
                return SIM_STATE_UNKNOWN;
            case 1:
                return SIM_STATE_ABSENT;
            case 2:
                return SIM_STATE_PIN_REQUIRED;
            case 3:
                return SIM_STATE_PUK_REQUIRED;
            case 4:
                return SIM_STATE_NETWORK_LOCKED;
            case 5:
                return SIM_STATE_READY;
            case 6:
                return SIM_STATE_NOT_READY;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return SIM_STATE_PERM_DISABLED;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return SIM_STATE_CARD_IO_ERROR;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return SIM_STATE_CARD_RESTRICTED;
            case 10:
                return SIM_STATE_LOADED;
            case 11:
                return SIM_STATE_PRESENT;
            default:
                return null;
        }
    }

    SimStateEnum(int i) {
        this.value = i;
    }
}
