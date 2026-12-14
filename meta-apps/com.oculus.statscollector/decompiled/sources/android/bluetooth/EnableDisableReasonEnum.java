package android.bluetooth;

import com.google.protobuf.Internal;
import com.oculus.statscollector.R;

/* loaded from: classes.dex */
public enum EnableDisableReasonEnum implements Internal.EnumLite {
    ENABLE_DISABLE_REASON_UNSPECIFIED(0),
    ENABLE_DISABLE_REASON_APPLICATION_REQUEST(1),
    ENABLE_DISABLE_REASON_AIRPLANE_MODE(2),
    ENABLE_DISABLE_REASON_DISALLOWED(3),
    ENABLE_DISABLE_REASON_RESTARTED(4),
    ENABLE_DISABLE_REASON_START_ERROR(5),
    ENABLE_DISABLE_REASON_SYSTEM_BOOT(6),
    ENABLE_DISABLE_REASON_CRASH(7),
    ENABLE_DISABLE_REASON_USER_SWITCH(8),
    ENABLE_DISABLE_REASON_RESTORE_USER_SETTING(9),
    ENABLE_DISABLE_REASON_FACTORY_RESET(10);

    private static final Internal.EnumLiteMap<EnableDisableReasonEnum> internalValueMap = new Internal.EnumLiteMap<EnableDisableReasonEnum>() { // from class: android.bluetooth.EnableDisableReasonEnum.1
    };
    private final int value;

    public static EnableDisableReasonEnum forNumber(int i) {
        switch (i) {
            case 0:
                return ENABLE_DISABLE_REASON_UNSPECIFIED;
            case 1:
                return ENABLE_DISABLE_REASON_APPLICATION_REQUEST;
            case 2:
                return ENABLE_DISABLE_REASON_AIRPLANE_MODE;
            case 3:
                return ENABLE_DISABLE_REASON_DISALLOWED;
            case 4:
                return ENABLE_DISABLE_REASON_RESTARTED;
            case 5:
                return ENABLE_DISABLE_REASON_START_ERROR;
            case 6:
                return ENABLE_DISABLE_REASON_SYSTEM_BOOT;
            case R.styleable.FontFamilyFont_fontVariationSettings /* 7 */:
                return ENABLE_DISABLE_REASON_CRASH;
            case R.styleable.FontFamilyFont_fontWeight /* 8 */:
                return ENABLE_DISABLE_REASON_USER_SWITCH;
            case R.styleable.FontFamilyFont_ttcIndex /* 9 */:
                return ENABLE_DISABLE_REASON_RESTORE_USER_SETTING;
            case 10:
                return ENABLE_DISABLE_REASON_FACTORY_RESET;
            default:
                return null;
        }
    }

    EnableDisableReasonEnum(int i) {
        this.value = i;
    }
}
