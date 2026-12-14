package com.facebook.errorreporting.lacrima.detector.startup;

import X.AnonymousClass001;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;

/* loaded from: classes.dex */
public class StartupDetector implements Detector {
    public static final String TAG = "lacrima";
    public final CollectorManager mCollectorManager;
    public final SessionManager mSessionManager;

    public StartupDetector(SessionManager sessionManager, CollectorManager collectorManager) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.STARTUP;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        CollectorDataMap A0d = AnonymousClass001.A0d();
        A0d.put(ReportField.ASL_SESSION_ID, this.mSessionManager.mSessionId);
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, A0d, 0);
        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
    }
}
