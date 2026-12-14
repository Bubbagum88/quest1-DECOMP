package com.oculus.websafety.gsb.api;

import java.util.List;

/* loaded from: classes.dex */
public class ListUpdateResponse {
    public List<ThreatEntrySet> additions;
    public final Checksum checksum;
    public final String newClientState;
    public final PlatformType platformType;
    public List<ThreatEntrySet> removals;
    public final ResponseType responseType;
    public final ThreatEntryType threatEntryType = ThreatEntryType.URL;
    public final ThreatType threatType;

    public ListUpdateResponse(ThreatType threatType, PlatformType platformType, ResponseType responseType, List<ThreatEntrySet> list, List<ThreatEntrySet> list2, String str, Checksum checksum) {
        this.threatType = threatType;
        this.platformType = platformType;
        this.responseType = responseType;
        this.additions = list;
        this.removals = list2;
        this.newClientState = str;
        this.checksum = checksum;
    }
}
