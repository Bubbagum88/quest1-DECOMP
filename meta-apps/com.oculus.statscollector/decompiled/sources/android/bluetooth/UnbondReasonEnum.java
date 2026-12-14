package android.bluetooth;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum UnbondReasonEnum implements Internal.EnumLite {
    UNBOND_REASON_UNKNOWN(0),
    UNBOND_REASON_AUTH_FAILED(1),
    UNBOND_REASON_AUTH_REJECTED(2),
    UNBOND_REASON_AUTH_CANCELED(3),
    UNBOND_REASON_REMOTE_DEVICE_DOWN(4),
    UNBOND_REASON_DISCOVERY_IN_PROGRESS(5),
    UNBOND_REASON_AUTH_TIMEOUT(6),
    UNBOND_REASON_REPEATED_ATTEMPTS(7),
    UNBOND_REASON_REMOTE_AUTH_CANCELED(8),
    UNBOND_REASON_REMOVED(9);

    private static final Internal.EnumLiteMap<UnbondReasonEnum> internalValueMap = new Internal.EnumLiteMap<UnbondReasonEnum>() { // from class: android.bluetooth.UnbondReasonEnum.1
    };
    private final int value;

    public static UnbondReasonEnum forNumber(int i) {
        switch (i) {
            case 0:
                return UNBOND_REASON_UNKNOWN;
            case 1:
                return UNBOND_REASON_AUTH_FAILED;
            case 2:
                return UNBOND_REASON_AUTH_REJECTED;
            case 3:
                return UNBOND_REASON_AUTH_CANCELED;
            case 4:
                return UNBOND_REASON_REMOTE_DEVICE_DOWN;
            case 5:
                return UNBOND_REASON_DISCOVERY_IN_PROGRESS;
            case 6:
                return UNBOND_REASON_AUTH_TIMEOUT;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return UNBOND_REASON_REPEATED_ATTEMPTS;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return UNBOND_REASON_REMOTE_AUTH_CANCELED;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return UNBOND_REASON_REMOVED;
            default:
                return null;
        }
    }

    UnbondReasonEnum(int i) {
        this.value = i;
    }
}
