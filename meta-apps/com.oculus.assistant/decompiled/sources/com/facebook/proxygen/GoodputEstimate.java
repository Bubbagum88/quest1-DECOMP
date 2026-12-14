package com.facebook.proxygen;

import X.AnonymousClass000;
import com.facebook.traffic.knob.InbandTelemetryBweEstimate;

/* loaded from: classes2.dex */
public class GoodputEstimate {
    public final long achievableBps;
    public final long cdfMsSinceLastUpdated;
    public final long cdfSamplesSinceInit;
    public final String cdfSrc;
    public final long ctmNumKnobFrameErrors;
    public final long ctmNumKnobFramesReceived;
    public final long ctmNumSocketObserversAttached;
    public boolean isMaximumAchievableBps;
    public final Long minRttUs;

    public String getDebugString() {
        return getDebugString(false);
    }

    public String getMiniDebugString() {
        StringBuilder A0O = AnonymousClass000.A0O("s=");
        A0O.append(this.cdfSrc);
        A0O.append(",mrttus=");
        Long l = this.minRttUs;
        A0O.append(l == null ? -1L : l.longValue());
        A0O.append(",mslu=");
        A0O.append(this.cdfMsSinceLastUpdated);
        A0O.append(",ssi=");
        A0O.append(this.cdfSamplesSinceInit);
        A0O.append(",nkfr=");
        A0O.append(this.ctmNumKnobFramesReceived);
        A0O.append(",nkfe=");
        A0O.append(this.ctmNumKnobFrameErrors);
        A0O.append(",nsoa=");
        A0O.append(this.ctmNumSocketObserversAttached);
        return A0O.toString();
    }

    public GoodputEstimate(long j, boolean z, Long l, String str, long j2, long j3, long j4, long j5, long j6) {
        this.achievableBps = j;
        this.isMaximumAchievableBps = z;
        this.minRttUs = l;
        this.cdfSrc = str;
        this.cdfMsSinceLastUpdated = j2;
        this.cdfSamplesSinceInit = j3;
        this.ctmNumKnobFramesReceived = j4;
        this.ctmNumKnobFrameErrors = j5;
        this.ctmNumSocketObserversAttached = j6;
    }

    public long getAchievableBps() {
        return this.achievableBps;
    }

    public long getCdfMsSinceLastUpdated() {
        return this.cdfMsSinceLastUpdated;
    }

    public long getCdfSamplesSinceInit() {
        return this.cdfSamplesSinceInit;
    }

    public String getCdfSrc() {
        return this.cdfSrc;
    }

    public long getCtmNumKnobFrameErrors() {
        return this.ctmNumKnobFrameErrors;
    }

    public long getCtmNumKnobFramesReceived() {
        return this.ctmNumKnobFramesReceived;
    }

    public long getCtmNumSocketObserversAttached() {
        return this.ctmNumSocketObserversAttached;
    }

    public Long getMinRttUs() {
        return this.minRttUs;
    }

    public boolean isMaximumAchievableBps() {
        return this.isMaximumAchievableBps;
    }

    public String getDebugString(boolean z) {
        long longValue;
        StringBuilder A0L = AnonymousClass000.A0L();
        if (z) {
            A0L.append("achievableBps=");
            A0L.append(this.achievableBps);
            A0L.append(",isMaximumAchievableBps=");
            A0L.append(this.isMaximumAchievableBps ? 1 : 0);
            A0L.append(",minRttUs=");
            Long l = this.minRttUs;
            if (l == null) {
                longValue = -1;
            } else {
                longValue = l.longValue();
            }
            A0L.append(longValue);
            A0L.append(InbandTelemetryBweEstimate.COMPACT_DEBUG_STR_DELIMITER_LEVEL_1);
        }
        A0L.append("cdfSrc=");
        A0L.append(this.cdfSrc);
        A0L.append(",cdfMsSinceLastUpdated=");
        A0L.append(this.cdfMsSinceLastUpdated);
        A0L.append(",cdfSamplesSinceInit=");
        A0L.append(this.cdfSamplesSinceInit);
        A0L.append(",ctmNumKnobFramesReceived=");
        A0L.append(this.ctmNumKnobFramesReceived);
        A0L.append(",ctmNumKnobFrameErrors=");
        A0L.append(this.ctmNumKnobFrameErrors);
        A0L.append(",ctmNumSocketObserversAttached=");
        A0L.append(this.ctmNumSocketObserversAttached);
        return A0L.toString();
    }
}
