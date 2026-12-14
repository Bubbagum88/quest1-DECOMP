package android.hardware.sensor.assist;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum AssistGestureStageEnum implements Internal.EnumLite {
    ASSIST_GESTURE_STAGE_UNKNOWN(0),
    ASSIST_GESTURE_STAGE_PROGRESS(1),
    ASSIST_GESTURE_STAGE_PRIMED(2),
    ASSIST_GESTURE_STAGE_DETECTED(3);

    private static final Internal.EnumLiteMap<AssistGestureStageEnum> internalValueMap = new Internal.EnumLiteMap<AssistGestureStageEnum>() { // from class: android.hardware.sensor.assist.AssistGestureStageEnum.1
    };
    private final int value;

    public static AssistGestureStageEnum forNumber(int i) {
        if (i == 0) {
            return ASSIST_GESTURE_STAGE_UNKNOWN;
        }
        if (i == 1) {
            return ASSIST_GESTURE_STAGE_PROGRESS;
        }
        if (i == 2) {
            return ASSIST_GESTURE_STAGE_PRIMED;
        }
        if (i != 3) {
            return null;
        }
        return ASSIST_GESTURE_STAGE_DETECTED;
    }

    AssistGestureStageEnum(int i) {
        this.value = i;
    }
}
