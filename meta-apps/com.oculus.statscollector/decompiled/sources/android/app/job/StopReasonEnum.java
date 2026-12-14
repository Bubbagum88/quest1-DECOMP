package android.app.job;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum StopReasonEnum implements Internal.EnumLite {
    STOP_REASON_UNKNOWN(-1),
    STOP_REASON_CANCELLED(0),
    STOP_REASON_CONSTRAINTS_NOT_SATISFIED(1),
    STOP_REASON_PREEMPT(2),
    STOP_REASON_TIMEOUT(3),
    STOP_REASON_DEVICE_IDLE(4),
    STOP_REASON_DEVICE_THERMAL(5);

    private static final Internal.EnumLiteMap<StopReasonEnum> internalValueMap = new Internal.EnumLiteMap<StopReasonEnum>() { // from class: android.app.job.StopReasonEnum.1
    };
    private final int value;

    public static StopReasonEnum forNumber(int i) {
        switch (i) {
            case -1:
                return STOP_REASON_UNKNOWN;
            case 0:
                return STOP_REASON_CANCELLED;
            case 1:
                return STOP_REASON_CONSTRAINTS_NOT_SATISFIED;
            case 2:
                return STOP_REASON_PREEMPT;
            case 3:
                return STOP_REASON_TIMEOUT;
            case 4:
                return STOP_REASON_DEVICE_IDLE;
            case 5:
                return STOP_REASON_DEVICE_THERMAL;
            default:
                return null;
        }
    }

    StopReasonEnum(int i) {
        this.value = i;
    }
}
