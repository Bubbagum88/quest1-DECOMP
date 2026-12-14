package android.hardware.biometrics;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum IssueEnum implements Internal.EnumLite {
    ISSUE_UNKNOWN(0),
    ISSUE_HAL_DEATH(1),
    ISSUE_UNKNOWN_TEMPLATE_ENROLLED_FRAMEWORK(2),
    ISSUE_UNKNOWN_TEMPLATE_ENROLLED_HAL(3),
    ISSUE_CANCEL_TIMED_OUT(4);

    private static final Internal.EnumLiteMap<IssueEnum> internalValueMap = new Internal.EnumLiteMap<IssueEnum>() { // from class: android.hardware.biometrics.IssueEnum.1
    };
    private final int value;

    public static IssueEnum forNumber(int i) {
        if (i == 0) {
            return ISSUE_UNKNOWN;
        }
        if (i == 1) {
            return ISSUE_HAL_DEATH;
        }
        if (i == 2) {
            return ISSUE_UNKNOWN_TEMPLATE_ENROLLED_FRAMEWORK;
        }
        if (i == 3) {
            return ISSUE_UNKNOWN_TEMPLATE_ENROLLED_HAL;
        }
        if (i != 4) {
            return null;
        }
        return ISSUE_CANCEL_TIMED_OUT;
    }

    IssueEnum(int i) {
        this.value = i;
    }
}
