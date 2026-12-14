package android.hardware.biometrics;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ActionEnum implements Internal.EnumLite {
    ACTION_UNKNOWN(0),
    ACTION_ENROLL(1),
    ACTION_AUTHENTICATE(2),
    ACTION_ENUMERATE(3),
    ACTION_REMOVE(4);

    private static final Internal.EnumLiteMap<ActionEnum> internalValueMap = new Internal.EnumLiteMap<ActionEnum>() { // from class: android.hardware.biometrics.ActionEnum.1
    };
    private final int value;

    public static ActionEnum forNumber(int i) {
        if (i == 0) {
            return ACTION_UNKNOWN;
        }
        if (i == 1) {
            return ACTION_ENROLL;
        }
        if (i == 2) {
            return ACTION_AUTHENTICATE;
        }
        if (i == 3) {
            return ACTION_ENUMERATE;
        }
        if (i != 4) {
            return null;
        }
        return ACTION_REMOVE;
    }

    ActionEnum(int i) {
        this.value = i;
    }
}
