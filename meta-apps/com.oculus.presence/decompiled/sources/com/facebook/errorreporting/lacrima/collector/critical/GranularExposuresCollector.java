package com.facebook.errorreporting.lacrima.collector.critical;

import X.C0LJ;
import X.C0LL;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;

/* loaded from: classes.dex */
public class GranularExposuresCollector implements Collector {
    public static final String TAG = "lacrima";

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        C0LJ c0lj = C0LL.A04;
        if (c0lj != null) {
            collectorData.put(ReportField.GRANULAR_EXPOSURES, c0lj.getGranularExposures());
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.GRANULAR_EXPOSURES;
    }
}
