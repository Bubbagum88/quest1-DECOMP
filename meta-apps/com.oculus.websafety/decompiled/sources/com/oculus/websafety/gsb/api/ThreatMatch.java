package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public class ThreatMatch {
    public final String cacheDuration;
    public final PlatformType platformType;
    public final ThreatEntry threat;
    public final ThreatEntryMetadata threatEntryMetadata;
    public final ThreatEntryType threatEntryType;
    public final ThreatType threatType;

    public ThreatMatch(ThreatType threatType, PlatformType platformType, ThreatEntryType threatEntryType, ThreatEntry threatEntry, ThreatEntryMetadata threatEntryMetadata, String str) {
        this.threatType = threatType;
        this.platformType = platformType;
        this.threatEntryType = threatEntryType;
        this.threat = threatEntry;
        this.threatEntryMetadata = threatEntryMetadata;
        this.cacheDuration = str;
    }
}
