package android.service.procstats;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ServiceOperationState implements Internal.EnumLite {
    SERVICE_OPERATION_STATE_UNKNOWN(0),
    SERVICE_OPERATION_STATE_RUNNING(1),
    SERVICE_OPERATION_STATE_STARTED(2),
    SERVICE_OPERATION_STATE_FOREGROUND(3),
    SERVICE_OPERATION_STATE_BOUND(4),
    SERVICE_OPERATION_STATE_EXECUTING(5);

    private static final Internal.EnumLiteMap<ServiceOperationState> internalValueMap = new Internal.EnumLiteMap<ServiceOperationState>() { // from class: android.service.procstats.ServiceOperationState.1
    };
    private final int value;

    public static ServiceOperationState forNumber(int i) {
        if (i == 0) {
            return SERVICE_OPERATION_STATE_UNKNOWN;
        }
        if (i == 1) {
            return SERVICE_OPERATION_STATE_RUNNING;
        }
        if (i == 2) {
            return SERVICE_OPERATION_STATE_STARTED;
        }
        if (i == 3) {
            return SERVICE_OPERATION_STATE_FOREGROUND;
        }
        if (i == 4) {
            return SERVICE_OPERATION_STATE_BOUND;
        }
        if (i != 5) {
            return null;
        }
        return SERVICE_OPERATION_STATE_EXECUTING;
    }

    ServiceOperationState(int i) {
        this.value = i;
    }
}
