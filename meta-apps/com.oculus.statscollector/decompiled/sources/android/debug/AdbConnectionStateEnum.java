package android.debug;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum AdbConnectionStateEnum implements Internal.EnumLite {
    UNKNOWN(0),
    AWAITING_USER_APPROVAL(1),
    USER_ALLOWED(2),
    USER_DENIED(3),
    AUTOMATICALLY_ALLOWED(4),
    DENIED_INVALID_KEY(5),
    DENIED_VOLD_DECRYPT(6),
    DISCONNECTED(7);

    private static final Internal.EnumLiteMap<AdbConnectionStateEnum> internalValueMap = new Internal.EnumLiteMap<AdbConnectionStateEnum>() { // from class: android.debug.AdbConnectionStateEnum.1
    };
    private final int value;

    public static AdbConnectionStateEnum forNumber(int i) {
        switch (i) {
            case 0:
                return UNKNOWN;
            case 1:
                return AWAITING_USER_APPROVAL;
            case 2:
                return USER_ALLOWED;
            case 3:
                return USER_DENIED;
            case 4:
                return AUTOMATICALLY_ALLOWED;
            case 5:
                return DENIED_INVALID_KEY;
            case 6:
                return DENIED_VOLD_DECRYPT;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return DISCONNECTED;
            default:
                return null;
        }
    }

    AdbConnectionStateEnum(int i) {
        this.value = i;
    }
}
