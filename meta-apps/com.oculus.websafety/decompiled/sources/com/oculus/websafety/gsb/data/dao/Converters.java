package com.oculus.websafety.gsb.data.dao;

import com.oculus.websafety.gsb.api.PlatformType;
import com.oculus.websafety.gsb.api.ThreatEntryType;
import com.oculus.websafety.gsb.api.ThreatType;

/* loaded from: classes.dex */
public class Converters {
    public static ThreatType threatTypeFromInt(int i) {
        return ThreatType.valueOf(i);
    }

    public static int threatTypeToInt(ThreatType threatType) {
        return threatType.getValue();
    }

    public static ThreatEntryType threatEntryTypeFromInt(int i) {
        return ThreatEntryType.valueOf(i);
    }

    public static int threatEntryTypeToInt(ThreatEntryType threatEntryType) {
        return threatEntryType.getValue();
    }

    public static PlatformType platformTypeFromInt(int i) {
        return PlatformType.valueOf(i);
    }

    public static int platformTypeToInt(PlatformType platformType) {
        return platformType.getValue();
    }
}
