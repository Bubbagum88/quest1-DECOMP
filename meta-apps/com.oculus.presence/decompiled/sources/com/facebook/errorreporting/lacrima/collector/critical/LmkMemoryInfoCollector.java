package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass001;
import android.app.ActivityManager;
import android.content.Context;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;

/* loaded from: classes.dex */
public class LmkMemoryInfoCollector implements Collector {
    public Context mContext;

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public /* synthetic */ boolean hasFeature(Collector.Feature feature) {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        ActivityManager activityManager = (ActivityManager) this.mContext.getSystemService("activity");
        if (activityManager != null) {
            ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
            activityManager.getMemoryInfo(memoryInfo);
            AnonymousClass001.A1H(collectorData, ReportField.LMK_THRESHOLD, memoryInfo.threshold);
            AnonymousClass001.A1H(collectorData, ReportField.AVAILABLE_MEMORY, memoryInfo.availMem);
            AnonymousClass001.A1H(collectorData, ReportField.TOTAL_MEMORY, memoryInfo.totalMem);
            collectorData.put(ReportField.IS_LOW_MEMORY, memoryInfo.lowMemory);
        }
    }

    public LmkMemoryInfoCollector(Context context) {
        this.mContext = context;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.LMK_INFO;
    }
}
