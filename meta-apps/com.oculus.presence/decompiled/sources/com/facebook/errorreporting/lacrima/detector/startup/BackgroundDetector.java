package com.facebook.errorreporting.lacrima.detector.startup;

import X.AnonymousClass001;
import X.AnonymousClass003;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.perf.background.BackgroundStartupDetector;

/* loaded from: classes.dex */
public class BackgroundDetector implements Detector {
    public final CollectorManager mCollectorManager;

    public static String getColdStartModeShortForm(int i) {
        return i != 0 ? i != 1 ? i != 2 ? i != 3 ? i != 4 ? "not_spec" : "pro_fg" : "def_fg" : "pro_bg" : "def_bg" : "unknown";
    }

    public static String getBackgroundStatus(Boolean bool) {
        return bool == null ? "unknown" : bool.toString();
    }

    private void reportToGlobalProperties(final String str, final String str2) {
        GlobalProperties.getInstance(new GlobalProperties.SetInstanceCallback() { // from class: com.facebook.errorreporting.lacrima.detector.startup.-$$Lambda$BackgroundDetector$qeQgaTv1z2xcRnEAmlAXmWHeqa4
            @Override // com.facebook.errorreporting.lacrima.common.mappedmap.GlobalProperties.SetInstanceCallback
            public final void onSetInstance(GlobalProperties globalProperties) {
                BackgroundDetector.this.lambda$reportToGlobalProperties$0$BackgroundDetector(str, str2, globalProperties);
            }
        });
    }

    public /* synthetic */ void lambda$reportToGlobalProperties$0$BackgroundDetector(String str, String str2, GlobalProperties globalProperties) {
        ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
        globalProperties.putCustomAppData(str, str2, reportCategory);
        CollectorDataMap A0d = AnonymousClass001.A0d();
        this.mCollectorManager.notifyAndApplyInBackground(this, reportCategory, A0d, 0);
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
    }

    public void onColdStartModeChanged() {
        reportToGlobalProperties("cs_mode", "unknown");
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        synchronized (BackgroundStartupDetector.class) {
            if (BackgroundStartupDetector.A00 != null) {
                throw AnonymousClass003.A0W("Only one reliability listener is supported at this time.");
            }
            BackgroundStartupDetector.A00 = this;
            onColdStartModeChanged();
            onIsBackgroundChange(null);
        }
    }

    public BackgroundDetector(CollectorManager collectorManager) {
        this.mCollectorManager = collectorManager;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.BACKGROUND;
    }

    public void onIsBackgroundChange(Boolean bool) {
        reportToGlobalProperties("is_bg", getBackgroundStatus(bool));
    }
}
