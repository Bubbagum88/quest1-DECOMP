package com.facebook.errorreporting.lacrima.detector.javacrash;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0Ki;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;

/* loaded from: classes.dex */
public class JavaAppDeathDetector implements Detector {
    public static final String TAG = "lacrima";
    public final CollectorManager mCollectorManager;
    public boolean mFadOnly;
    public final SessionManager mSessionManager;

    public JavaAppDeathDetector(SessionManager sessionManager, CollectorManager collectorManager, boolean z) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mFadOnly = z;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.JAVA_APP_DEATH;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        C0Ki.A0C("lacrima", "Start JavaAppDeathCrashDetector... %s", AnonymousClass000.A0i(this));
        SessionManager sessionManager = this.mSessionManager;
        File previousSessionDir = sessionManager.getPreviousSessionDir(sessionManager.mProcessName);
        if (previousSessionDir != null) {
            AppStateParser appStateParser = new AppStateParser(AnonymousClass001.A0g(previousSessionDir, "state.txt"));
            boolean isForegroundAppState = AslHelper.isForegroundAppState(appStateParser.readForegroundStateSymbol());
            if (!this.mFadOnly || isForegroundAppState) {
                char A00 = AnonymousClass000.A00(previousSessionDir, AslHelper.ASL_NATIVE_FILENAME);
                char A002 = AnonymousClass000.A00(previousSessionDir, AslHelper.ANR_NATIVE_FILENAME);
                char readStatusSymbol = appStateParser.readStatusSymbol();
                appStateParser.readForegroundStateSymbol();
                if (AslHelper.isJavaCrash(readStatusSymbol, A00, A002)) {
                    CollectorDataMap A0d = AnonymousClass001.A0d();
                    AnonymousClass001.A1I(A0d, ReportField.DETECTION_TIME_S, System.currentTimeMillis() / 1000);
                    A0d.put(ReportField.ASL_APP_STATUS, String.valueOf(AslHelper.getCombinedState(readStatusSymbol, A00, A002)));
                    this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, A0d, 0);
                    if (AnonymousClass001.A0g(previousSessionDir, "large_suppl_java_detect_prop.txt").exists()) {
                        this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
                    }
                }
            }
        }
    }
}
