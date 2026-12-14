package android.telecom;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum CallStateEnum implements Internal.EnumLite {
    NEW(0),
    CONNECTING(1),
    SELECT_PHONE_ACCOUNT(2),
    DIALING(3),
    RINGING(4),
    ACTIVE(5),
    ON_HOLD(6),
    DISCONNECTED(7),
    ABORTED(8),
    DISCONNECTING(9),
    PULLING(10);

    private static final Internal.EnumLiteMap<CallStateEnum> internalValueMap = new Internal.EnumLiteMap<CallStateEnum>() { // from class: android.telecom.CallStateEnum.1
    };
    private final int value;

    public static CallStateEnum forNumber(int i) {
        switch (i) {
            case 0:
                return NEW;
            case 1:
                return CONNECTING;
            case 2:
                return SELECT_PHONE_ACCOUNT;
            case 3:
                return DIALING;
            case 4:
                return RINGING;
            case 5:
                return ACTIVE;
            case 6:
                return ON_HOLD;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return DISCONNECTED;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return ABORTED;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return DISCONNECTING;
            case 10:
                return PULLING;
            default:
                return null;
        }
    }

    CallStateEnum(int i) {
        this.value = i;
    }
}
