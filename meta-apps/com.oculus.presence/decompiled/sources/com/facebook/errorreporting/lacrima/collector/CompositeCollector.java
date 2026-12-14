package com.facebook.errorreporting.lacrima.collector;

import X.C00170Hu;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;

/* loaded from: classes.dex */
public class CompositeCollector implements Collector {
    public final CollectorName mCollectorName;
    public final Collector[] mCollectors;

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        for (Collector collector : this.mCollectors) {
            try {
                collector.populateData(collectorData, reportCategory);
            } catch (Throwable th) {
                ReportFieldString reportFieldString = ReportField.LACRIMA_INTERNAL_ERROR;
                String str = collectorData.get(reportFieldString);
                if (str == null) {
                    str = "";
                }
                collectorData.put(reportFieldString, C00170Hu.A0F(str, "Error: ", collector.getName().getName(), ": ", th.getMessage(), DirectReportInternal.LINE_BREAK));
            }
        }
    }

    public CompositeCollector(CollectorName collectorName, Collector... collectorArr) {
        this.mCollectorName = collectorName;
        this.mCollectors = collectorArr;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return this.mCollectorName;
    }
}
