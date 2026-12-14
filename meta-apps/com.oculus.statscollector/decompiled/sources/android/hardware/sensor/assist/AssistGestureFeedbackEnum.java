package android.hardware.sensor.assist;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum AssistGestureFeedbackEnum implements Internal.EnumLite {
    ASSIST_GESTURE_FEEDBACK_UNKNOWN(0),
    ASSIST_GESTURE_FEEDBACK_NOT_USED(1),
    ASSIST_GESTURE_FEEDBACK_USED(2);

    private static final Internal.EnumLiteMap<AssistGestureFeedbackEnum> internalValueMap = new Internal.EnumLiteMap<AssistGestureFeedbackEnum>() { // from class: android.hardware.sensor.assist.AssistGestureFeedbackEnum.1
    };
    private final int value;

    public static AssistGestureFeedbackEnum forNumber(int i) {
        if (i == 0) {
            return ASSIST_GESTURE_FEEDBACK_UNKNOWN;
        }
        if (i == 1) {
            return ASSIST_GESTURE_FEEDBACK_NOT_USED;
        }
        if (i != 2) {
            return null;
        }
        return ASSIST_GESTURE_FEEDBACK_USED;
    }

    AssistGestureFeedbackEnum(int i) {
        this.value = i;
    }
}
