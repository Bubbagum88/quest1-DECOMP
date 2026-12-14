package com.facebook.errorreporting.lacrima.detector.foregroundtransition;

import X.AnonymousClass001;
import X.C0LG;
import X.C0LJ;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;

/* loaded from: classes.dex */
public class ForegroundTransitionDetector implements Detector {
    public final CollectorManager mCollectorManager;
    public final C0LJ mGlobalAppState;

    public void onForegroundChanged() {
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, AnonymousClass001.A0d(), 0);
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        C0LG c0lg;
        C0LJ c0lj = this.mGlobalAppState;
        if (c0lj == null || (c0lg = ((StartupConfig.AppStateImpl) c0lj).mAppStateForegroundTime) == null) {
            return;
        }
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, AnonymousClass001.A0d(), 0);
        synchronized (c0lg.A0A) {
            c0lg.A06 = this;
        }
    }

    public ForegroundTransitionDetector(CollectorManager collectorManager, C0LJ c0lj) {
        this.mCollectorManager = collectorManager;
        this.mGlobalAppState = c0lj;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.FOREGROUND_TRANSITION;
    }
}
