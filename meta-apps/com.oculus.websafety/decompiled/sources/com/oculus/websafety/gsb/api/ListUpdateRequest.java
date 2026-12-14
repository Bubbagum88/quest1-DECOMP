package com.oculus.websafety.gsb.api;

/* loaded from: classes.dex */
public class ListUpdateRequest {
    private final Constraints constraints;
    private final PlatformType platformType;
    private final String state;
    private final ThreatEntryType threatEntryType;
    private final ThreatType threatType;

    public ListUpdateRequest(ThreatType threatType, PlatformType platformType, String str, Constraints constraints) {
        this.threatType = threatType;
        this.platformType = platformType;
        this.threatEntryType = ThreatEntryType.URL;
        this.state = str;
        this.constraints = constraints;
    }

    public ListUpdateRequest(ThreatType threatType, ThreatEntryType threatEntryType, PlatformType platformType, String str, Constraints constraints) {
        this.threatType = threatType;
        this.platformType = platformType;
        this.threatEntryType = threatEntryType;
        this.state = str;
        this.constraints = constraints;
    }
}
