package com.oculus.websafety.gsb.full_hashes;

import com.oculus.websafety.gsb.api.PlatformType;
import com.oculus.websafety.gsb.api.ThreatType;

/* loaded from: classes.dex */
public class FullHashStoreEntry {
    public boolean isThreat;
    public PlatformType platformType;
    public ThreatType threatType;
    public long ttl;

    public static FullHashStoreEntry createPositive(ThreatType threatType, PlatformType platformType, long j) {
        FullHashStoreEntry fullHashStoreEntry = new FullHashStoreEntry();
        fullHashStoreEntry.isThreat = true;
        fullHashStoreEntry.threatType = threatType;
        fullHashStoreEntry.platformType = platformType;
        fullHashStoreEntry.ttl = j;
        return fullHashStoreEntry;
    }

    public static FullHashStoreEntry createNegative(long j) {
        FullHashStoreEntry fullHashStoreEntry = new FullHashStoreEntry();
        fullHashStoreEntry.isThreat = false;
        fullHashStoreEntry.threatType = ThreatType.THREAT_TYPE_UNSPECIFIED;
        fullHashStoreEntry.platformType = PlatformType.UNSPECIFIED;
        fullHashStoreEntry.ttl = j;
        return fullHashStoreEntry;
    }
}
