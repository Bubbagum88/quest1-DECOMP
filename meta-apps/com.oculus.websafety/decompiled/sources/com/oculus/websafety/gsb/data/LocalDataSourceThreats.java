package com.oculus.websafety.gsb.data;

import java.util.HashMap;
import java.util.Map;

/* loaded from: classes.dex */
public class LocalDataSourceThreats {
    private final Map<ThreatDescriptor, LookupHashes> mThreatsForLookup;
    private final Map<ThreatDescriptor, String> mThreatsStateForUpdate;

    public LocalDataSourceThreats() {
        this.mThreatsForLookup = new HashMap();
        this.mThreatsStateForUpdate = new HashMap();
    }

    public LocalDataSourceThreats(Map<ThreatDescriptor, String> map, Map<ThreatDescriptor, LookupHashes> map2) {
        this.mThreatsStateForUpdate = map;
        this.mThreatsForLookup = map2;
    }

    public Map<ThreatDescriptor, String> getThreatsStateForUpdate() {
        return this.mThreatsStateForUpdate;
    }

    public Map<ThreatDescriptor, LookupHashes> getThreatsForLookup() {
        return this.mThreatsForLookup;
    }
}
