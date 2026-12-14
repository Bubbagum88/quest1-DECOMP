package android.stats.intelligence;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum IntelligenceStatsEnums$Status implements Internal.EnumLite {
    STATUS_UNKNOWN(0),
    STATUS_SUCCEEDED(1),
    STATUS_FAILED(2);

    private static final Internal.EnumLiteMap<IntelligenceStatsEnums$Status> internalValueMap = new Internal.EnumLiteMap<IntelligenceStatsEnums$Status>() { // from class: android.stats.intelligence.IntelligenceStatsEnums$Status.1
    };
    private final int value;

    public static IntelligenceStatsEnums$Status forNumber(int i) {
        if (i == 0) {
            return STATUS_UNKNOWN;
        }
        if (i == 1) {
            return STATUS_SUCCEEDED;
        }
        if (i != 2) {
            return null;
        }
        return STATUS_FAILED;
    }

    IntelligenceStatsEnums$Status(int i) {
        this.value = i;
    }
}
