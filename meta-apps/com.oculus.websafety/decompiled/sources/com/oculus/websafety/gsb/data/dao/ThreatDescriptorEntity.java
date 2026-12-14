package com.oculus.websafety.gsb.data.dao;

import com.oculus.websafety.gsb.api.PlatformType;
import com.oculus.websafety.gsb.api.ThreatEntryType;
import com.oculus.websafety.gsb.api.ThreatType;
import com.oculus.websafety.gsb.data.ThreatDescriptor;

/* loaded from: classes.dex */
public class ThreatDescriptorEntity {
    public long id;
    public PlatformType platformType;
    public long revision;
    public ThreatEntryType threatEntryType;
    public ThreatType threatType;

    public ThreatDescriptorEntity(ThreatType threatType, ThreatEntryType threatEntryType, PlatformType platformType, long j) {
        this.threatType = threatType;
        this.threatEntryType = threatEntryType;
        this.platformType = platformType;
        this.revision = j;
    }

    public ThreatDescriptorEntity(ThreatDescriptor threatDescriptor) {
        this(threatDescriptor.threatType, threatDescriptor.threatEntryType, threatDescriptor.platformType, 0L);
    }

    public String toString() {
        return "ThreatDescriptorEntity [id=" + String.valueOf(this.id) + " threatType=" + this.threatType + " threatEntryType=" + this.threatEntryType + " platformType=" + this.platformType + " revision=" + String.valueOf(this.revision) + "]";
    }
}
