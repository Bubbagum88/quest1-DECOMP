package android.telecom;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum DisconnectCauseEnum implements Internal.EnumLite {
    UNKNOWN(0),
    ERROR(1),
    LOCAL(2),
    REMOTE(3),
    CANCELED(4),
    MISSED(5),
    REJECTED(6),
    BUSY(7),
    RESTRICTED(8),
    OTHER(9),
    CONNECTION_MANAGER_NOT_SUPPORTED(10),
    ANSWERED_ELSEWHERE(11),
    CALL_PULLED(12);

    private static final Internal.EnumLiteMap<DisconnectCauseEnum> internalValueMap = new Internal.EnumLiteMap<DisconnectCauseEnum>() { // from class: android.telecom.DisconnectCauseEnum.1
    };
    private final int value;

    public static DisconnectCauseEnum forNumber(int i) {
        switch (i) {
            case 0:
                return UNKNOWN;
            case 1:
                return ERROR;
            case 2:
                return LOCAL;
            case 3:
                return REMOTE;
            case 4:
                return CANCELED;
            case 5:
                return MISSED;
            case 6:
                return REJECTED;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return BUSY;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return RESTRICTED;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return OTHER;
            case 10:
                return CONNECTION_MANAGER_NOT_SUPPORTED;
            case 11:
                return ANSWERED_ELSEWHERE;
            case 12:
                return CALL_PULLED;
            default:
                return null;
        }
    }

    DisconnectCauseEnum(int i) {
        this.value = i;
    }
}
