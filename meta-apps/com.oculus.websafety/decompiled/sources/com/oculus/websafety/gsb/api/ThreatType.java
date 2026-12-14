package com.oculus.websafety.gsb.api;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public enum ThreatType {
    THREAT_TYPE_UNSPECIFIED(0),
    MALWARE(1),
    SOCIAL_ENGINEERING(2),
    UNWANTED_SOFTWARE(3),
    POTENTIALLY_HARMFUL_APPLICATION(4);

    private static Map map = new HashMap<Integer, ThreatType>() { // from class: com.oculus.websafety.gsb.api.ThreatType.1
        {
            put(0, ThreatType.THREAT_TYPE_UNSPECIFIED);
            put(1, ThreatType.MALWARE);
            put(2, ThreatType.SOCIAL_ENGINEERING);
            put(3, ThreatType.UNWANTED_SOFTWARE);
            put(4, ThreatType.POTENTIALLY_HARMFUL_APPLICATION);
        }
    };
    private final int threatTypeId;

    ThreatType(int i) {
        this.threatTypeId = i;
    }

    public int getValue() {
        return this.threatTypeId;
    }

    public static ThreatType valueOf(int i) {
        return (ThreatType) map.get(Integer.valueOf(i));
    }
}
