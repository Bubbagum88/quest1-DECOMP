package com.oculus.websafety.gsb.api;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public enum ThreatEntryType {
    UNSPECIFIED(0),
    URL(1),
    EXECUTABLE(2),
    IP_RANGE(3);

    private static Map map = new HashMap<Integer, ThreatEntryType>() { // from class: com.oculus.websafety.gsb.api.ThreatEntryType.1
        {
            put(0, ThreatEntryType.UNSPECIFIED);
            put(1, ThreatEntryType.URL);
            put(2, ThreatEntryType.EXECUTABLE);
            put(3, ThreatEntryType.IP_RANGE);
        }
    };
    private final int threatEntryTypeId;

    ThreatEntryType(int i) {
        this.threatEntryTypeId = i;
    }

    public int getValue() {
        return this.threatEntryTypeId;
    }

    public static ThreatEntryType valueOf(int i) {
        return (ThreatEntryType) map.get(Integer.valueOf(i));
    }
}
