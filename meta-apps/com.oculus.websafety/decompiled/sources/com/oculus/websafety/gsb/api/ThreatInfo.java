package com.oculus.websafety.gsb.api;

import java.util.List;

/* loaded from: classes.dex */
public class ThreatInfo {
    public final List<PlatformType> platformTypes;
    public final List<ThreatEntry> threatEntries;
    public final List<ThreatEntryType> threatEntryTypes;
    public final List<ThreatType> threatTypes;

    public ThreatInfo(List<ThreatType> list, List<PlatformType> list2, List<ThreatEntryType> list3, List<ThreatEntry> list4) {
        this.threatTypes = list;
        this.platformTypes = list2;
        this.threatEntryTypes = list3;
        this.threatEntries = list4;
    }
}
