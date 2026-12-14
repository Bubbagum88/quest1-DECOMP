package com.facebook.errorreporting.lacrima.collector.critical;

import X.AnonymousClass002;
import X.C0Op;
import android.app.ActivityManager;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorName;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import javax.inject.Provider;

/* loaded from: classes.dex */
public class LmkImportanceCollector implements Collector {
    public Provider mProcessImportanceProviderProvider;

    public class Api16Utils {
        public static int getLastTrimLevel(ActivityManager.RunningAppProcessInfo runningAppProcessInfo) {
            return runningAppProcessInfo.lastTrimLevel;
        }
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public boolean hasFeature(Collector.Feature feature) {
        return AnonymousClass002.A1W(feature, Collector.Feature.IGNORE_RATE_LIMIT);
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public void populateData(CollectorData collectorData, ReportCategory reportCategory) {
        ActivityManager.RunningAppProcessInfo runningAppProcessInfo = new ActivityManager.RunningAppProcessInfo();
        ((C0Op) this.mProcessImportanceProviderProvider.get()).A03(runningAppProcessInfo);
        collectorData.put(ReportField.LMK_IMPORTANCE, runningAppProcessInfo.importance);
        collectorData.put(ReportField.LMK_LAST_TRIM_LEVEL, Api16Utils.getLastTrimLevel(runningAppProcessInfo));
    }

    public LmkImportanceCollector(Provider provider) {
        this.mProcessImportanceProviderProvider = provider;
    }

    @Override // com.facebook.errorreporting.lacrima.collector.Collector
    public CollectorName getName() {
        return CollectorName.LMK_IMPORTANCE;
    }
}
