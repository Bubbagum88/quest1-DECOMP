package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.DiskSpaceUtil;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;

/* loaded from: classes.dex */
public class DiskInfoCollector implements Collector {
    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        AnonymousClass001.A1H(collectorData, ReportField.FREE_INTERNAL_DISK_SPACE_BYTES, DiskSpaceUtil.getFreeInternalDiskSpaceBytes());
        AnonymousClass001.A1H(collectorData, ReportField.TOTAL_INTERNAL_DISK_SPACE_BYTES, DiskSpaceUtil.getTotalInternalDiskSpaceBytes());
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.DISK_INFO;
    }
}
