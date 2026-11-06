package com.facebook.quicklog.healthcounters.data;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C01K;
import X.C12060fs;
import java.util.List;

/* loaded from: classes.dex */
public final class MarkerHealthCounterReport extends C01K {
    public final List<MarkerHealthCounter> counters;
    public final long lossCount;

    public MarkerHealthCounterReport(List<MarkerHealthCounter> list, long j) {
        C12060fs.A0P(list, 0);
        this.counters = list;
        this.lossCount = j;
    }

    public static /* synthetic */ MarkerHealthCounterReport copy$default(MarkerHealthCounterReport markerHealthCounterReport, List list, long j, int i, Object obj) {
        if ((i & 1) != 0) {
            list = markerHealthCounterReport.counters;
        }
        if ((i & 2) != 0) {
            j = markerHealthCounterReport.lossCount;
        }
        C12060fs.A0P(list, 0);
        return new MarkerHealthCounterReport(list, j);
    }

    public final List<MarkerHealthCounter> component1() {
        return this.counters;
    }

    public final long component2() {
        return this.lossCount;
    }

    public final MarkerHealthCounterReport copy(List<MarkerHealthCounter> list, long j) {
        C12060fs.A0P(list, 0);
        return new MarkerHealthCounterReport(list, j);
    }

    public boolean equals(Object obj) {
        if (this != obj) {
            if (obj instanceof MarkerHealthCounterReport) {
                MarkerHealthCounterReport markerHealthCounterReport = (MarkerHealthCounterReport) obj;
                if (!C12060fs.areEqual(this.counters, markerHealthCounterReport.counters) || this.lossCount != markerHealthCounterReport.lossCount) {
                }
            }
            return false;
        }
        return true;
    }

    public final List<MarkerHealthCounter> getCounters() {
        return this.counters;
    }

    public final long getLossCount() {
        return this.lossCount;
    }

    public int hashCode() {
        return AnonymousClass000.A05(this.counters) + AnonymousClass001.A04(this.lossCount);
    }

    public String toString() {
        return super.toString();
    }
}
