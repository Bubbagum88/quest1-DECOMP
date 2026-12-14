package com.oculus.websafety.gsb.data;

import com.google.common.base.Objects;
import com.oculus.websafety.gsb.api.PlatformType;
import com.oculus.websafety.gsb.api.ThreatEntryType;
import com.oculus.websafety.gsb.api.ThreatType;

/* loaded from: classes.dex */
public class ThreatDescriptor {
    public final PlatformType platformType;
    public final ThreatEntryType threatEntryType;
    public final ThreatType threatType;

    public ThreatDescriptor(ThreatType threatType, ThreatEntryType threatEntryType, PlatformType platformType) {
        this.threatType = threatType;
        this.threatEntryType = threatEntryType;
        this.platformType = platformType;
    }

    public String toString() {
        return "ThreatDescriptor [" + this.threatType + " " + this.threatEntryType + " " + this.platformType + "]";
    }

    public int hashCode() {
        return Objects.hashCode(this.threatType, this.threatEntryType, this.platformType);
    }

    public boolean equals(Object obj) {
        if (obj == null) {
            return false;
        }
        if (this == obj) {
            return true;
        }
        if (ThreatDescriptor.class != obj.getClass()) {
            return false;
        }
        ThreatDescriptor threatDescriptor = (ThreatDescriptor) obj;
        return this.threatType == threatDescriptor.threatType && this.threatEntryType == threatDescriptor.threatEntryType && this.platformType == threatDescriptor.platformType;
    }
}
