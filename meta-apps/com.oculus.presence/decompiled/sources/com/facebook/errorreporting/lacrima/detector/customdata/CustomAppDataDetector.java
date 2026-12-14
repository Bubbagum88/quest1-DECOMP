package com.facebook.errorreporting.lacrima.detector.customdata;

import X.AnonymousClass001;
import X.C0LE;
import X.C0LJ;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig.AppStateImpl.AnonymousClass1;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import java.util.Set;
import kotlin.jvm.internal.Intrinsics;

/* loaded from: classes.dex */
public final class CustomAppDataDetector implements Detector, C0LE {
    public final CollectorManager collectorManager;
    public final C0LJ globalAppState;

    public CustomAppDataDetector(CollectorManager collectorManager, C0LJ c0lj) {
        Intrinsics.A03(collectorManager, 1);
        this.collectorManager = collectorManager;
        this.globalAppState = c0lj;
    }

    @Override // X.C0LE
    public void onCustomDataChanged(Set set) {
        this.collectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, AnonymousClass001.A0d(), 0);
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        C0LJ c0lj = this.globalAppState;
        if (c0lj != null) {
            StartupConfig.AppStateImpl.AnonymousClass1 anonymousClass1 = ((StartupConfig.AppStateImpl) c0lj).new AnonymousClass1();
            if (!anonymousClass1.isEmpty()) {
                this.collectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, AnonymousClass001.A0d(), 0);
            }
            anonymousClass1.setCustomDataChangeListener(this);
        }
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.CUSTOM_APP_DATA;
    }
}
