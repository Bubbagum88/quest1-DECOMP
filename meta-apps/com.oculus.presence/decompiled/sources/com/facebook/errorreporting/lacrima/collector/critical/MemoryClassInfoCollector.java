package com.facebook.errorreporting.lacrima.collector.critical;

import android.app.ActivityManager;
import android.content.Context;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;

/* loaded from: classes.dex */
public class MemoryClassInfoCollector implements Collector {
    public Context mContext;

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
        if (activityManager != null) {
            collectorData.put(ReportField.MEMORY_CLASS, activityManager.getMemoryClass());
            collectorData.put(ReportField.LARGE_MEMORY_CLASS, activityManager.getLargeMemoryClass());
        }
    }

    public MemoryClassInfoCollector(Context context) {
        this.mContext = context;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.MEM_CLASS_INFO;
    }
}
