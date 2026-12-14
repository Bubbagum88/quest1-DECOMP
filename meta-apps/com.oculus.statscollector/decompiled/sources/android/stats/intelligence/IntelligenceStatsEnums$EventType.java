package android.stats.intelligence;

import com.google.protobuf.Internal;

/* loaded from: classes.dex */
public enum IntelligenceStatsEnums$EventType implements Internal.EnumLite {
    EVENT_UNKNOWN(0),
    EVENT_CONTENT_SUGGESTIONS_CLASSIFY_CONTENT_CALL(1),
    EVENT_CONTENT_SUGGESTIONS_SUGGEST_CONTENT_CALL(2);

    private static final Internal.EnumLiteMap<IntelligenceStatsEnums$EventType> internalValueMap = new Internal.EnumLiteMap<IntelligenceStatsEnums$EventType>() { // from class: android.stats.intelligence.IntelligenceStatsEnums$EventType.1
    };
    private final int value;

    public static IntelligenceStatsEnums$EventType forNumber(int i) {
        if (i == 0) {
            return EVENT_UNKNOWN;
        }
        if (i == 1) {
            return EVENT_CONTENT_SUGGESTIONS_CLASSIFY_CONTENT_CALL;
        }
        if (i != 2) {
            return null;
        }
        return EVENT_CONTENT_SUGGESTIONS_SUGGEST_CONTENT_CALL;
    }

    IntelligenceStatsEnums$EventType(int i) {
        this.value = i;
    }
}
