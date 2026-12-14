package android.view;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum DisplayStateEnum implements Internal.EnumLite {
    DISPLAY_STATE_UNKNOWN(0),
    DISPLAY_STATE_OFF(1),
    DISPLAY_STATE_ON(2),
    DISPLAY_STATE_DOZE(3),
    DISPLAY_STATE_DOZE_SUSPEND(4),
    DISPLAY_STATE_VR(5),
    DISPLAY_STATE_ON_SUSPEND(6);

    private static final Internal.EnumLiteMap<DisplayStateEnum> internalValueMap = new Internal.EnumLiteMap<DisplayStateEnum>() { // from class: android.view.DisplayStateEnum.1
    };
    private final int value;

    public static DisplayStateEnum forNumber(int i) {
        switch (i) {
            case 0:
                return DISPLAY_STATE_UNKNOWN;
            case 1:
                return DISPLAY_STATE_OFF;
            case 2:
                return DISPLAY_STATE_ON;
            case 3:
                return DISPLAY_STATE_DOZE;
            case 4:
                return DISPLAY_STATE_DOZE_SUSPEND;
            case 5:
                return DISPLAY_STATE_VR;
            case 6:
                return DISPLAY_STATE_ON_SUSPEND;
            default:
                return null;
        }
    }

    DisplayStateEnum(int i) {
        this.value = i;
    }
}
