package android.service.usb;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum ContaminantPresenceStatus implements Internal.EnumLite {
    CONTAMINANT_STATUS_UNKNOWN(0),
    CONTAMINANT_STATUS_NOT_SUPPORTED(1),
    CONTAMINANT_STATUS_DISABLED(2),
    CONTAMINANT_STATUS_NOT_DETECTED(3),
    CONTAMINANT_STATUS_DETECTED(4);

    private static final Internal.EnumLiteMap<ContaminantPresenceStatus> internalValueMap = new Internal.EnumLiteMap<ContaminantPresenceStatus>() { // from class: android.service.usb.ContaminantPresenceStatus.1
    };
    private final int value;

    public static ContaminantPresenceStatus forNumber(int i) {
        if (i == 0) {
            return CONTAMINANT_STATUS_UNKNOWN;
        }
        if (i == 1) {
            return CONTAMINANT_STATUS_NOT_SUPPORTED;
        }
        if (i == 2) {
            return CONTAMINANT_STATUS_DISABLED;
        }
        if (i == 3) {
            return CONTAMINANT_STATUS_NOT_DETECTED;
        }
        if (i != 4) {
            return null;
        }
        return CONTAMINANT_STATUS_DETECTED;
    }

    ContaminantPresenceStatus(int i) {
        this.value = i;
    }
}
