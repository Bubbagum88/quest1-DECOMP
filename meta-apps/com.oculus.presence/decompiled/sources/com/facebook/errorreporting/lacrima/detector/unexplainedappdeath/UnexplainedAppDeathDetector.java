package com.facebook.errorreporting.lacrima.detector.unexplainedappdeath;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0HT;
import X.C0HV;
import X.C0HW;
import X.C0Hk;
import X.C0Ki;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.errorreporting.lacrima.collector.Collector;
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
public class UnexplainedAppDeathDetector implements Detector {
    public static final String JEST_REPORT_SOURCE = "jest_e2e";
    public static final String SAPIENZ_REPORT_SOURCE = "sapienz";
    public static final String TAG = "lacrima";
    public final CollectorManager mCollectorManager;
    public final boolean mFadOnly;
    public final boolean mFadOnlyUnlessHasBeenForeground;
    public final C0HV mForegroundEntityMapper;
    public final SessionManager mSessionManager;
    public final boolean mShouldConsiderStartupUfadAsForeground;

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        startInternal(false);
    }

    public void startDryRun() {
        startInternal(true);
    }

    public static void addExtraCollector(CollectorManager collectorManager, Collector collector, ReportCategory reportCategory) {
        AnonymousClass000.A1J(collector, collectorManager, reportCategory, UnexplainedAppDeathDetector.class);
    }

    private void startInternal(boolean z) {
        String str;
        char readForegroundStateSymbol;
        String foregroundEntityName;
        SessionManager sessionManager = this.mSessionManager;
        File previousSessionDir = sessionManager.getPreviousSessionDir(sessionManager.mProcessName);
        if (previousSessionDir != null) {
            File A0g = AnonymousClass001.A0g(previousSessionDir, "state.txt");
            AppStateParser appStateParser = new AppStateParser(A0g);
            char readForegroundStateSymbol2 = appStateParser.readForegroundStateSymbol();
            boolean isForegroundAppState = AslHelper.isForegroundAppState(readForegroundStateSymbol2);
            char A00 = AnonymousClass000.A00(previousSessionDir, AslHelper.ASL_NATIVE_FILENAME);
            char A002 = AnonymousClass000.A00(previousSessionDir, AslHelper.ANR_NATIVE_FILENAME);
            boolean isUnexplainedAppDeath = AslHelper.isUnexplainedAppDeath(appStateParser.readStatusSymbol(), A00, A002);
            if (isUnexplainedAppDeath && readForegroundStateSymbol2 == C0HW.IN_FOREGROUND.mLogSymbol && (foregroundEntityName = appStateParser.getForegroundEntityName(this.mForegroundEntityMapper)) != null && foregroundEntityName.contains(AnonymousClass001.A0t(C0HT.A01)) && !this.mShouldConsiderStartupUfadAsForeground) {
                isForegroundAppState = false;
            }
            if (!this.mFadOnly || isForegroundAppState) {
                if (this.mFadOnlyUnlessHasBeenForeground && ((readForegroundStateSymbol = appStateParser.readForegroundStateSymbol()) == C0HW.INITIAL_STATE.mLogSymbol || readForegroundStateSymbol == C0HW.BYTE_NOT_USED.mLogSymbol || readForegroundStateSymbol == C0HW.BYTE_NOT_PRESENT.mLogSymbol)) {
                    return;
                }
                if (z) {
                    str = " - Dry run... do not assemble ufad report.";
                } else {
                    String A01 = C0Hk.A01(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP);
                    if (JEST_REPORT_SOURCE.equals(A01)) {
                        str = "Ignore ufads on jest test runs.";
                    } else {
                        if (!SAPIENZ_REPORT_SOURCE.equals(A01) || appStateParser.readForegroundStateSymbol() != 'f') {
                            appStateParser.readStatusSymbol();
                            appStateParser.readForegroundStateSymbol();
                            AslHelper.isUFad(appStateParser.readStatusSymbol(), appStateParser.readForegroundStateSymbol(), A00, A002);
                            if (AslHelper.isJavaCrash(appStateParser.readStatusSymbol(), A00, A002) && !AnonymousClass001.A0g(previousSessionDir, "critical_suppl_java_detect_prop.txt").exists() && !AnonymousClass001.A0g(previousSessionDir, "critical_java_prop.txt").exists() && !AnonymousClass001.A0g(previousSessionDir, "critical_java_detect_prop.txt").exists()) {
                                C0Ki.A02("lacrima", "Java state with no java report, reporting as fad");
                            } else if (!isUnexplainedAppDeath) {
                                return;
                            }
                            CollectorDataMap A0d = AnonymousClass001.A0d();
                            AnonymousClass001.A1I(A0d, ReportField.TIME_OF_CRASH_S, A0g.lastModified() / 1000);
                            AnonymousClass001.A1I(A0d, ReportField.DETECTION_TIME_S, System.currentTimeMillis() / 1000);
                            A0d.put(ReportField.CATEGORY, "unexplained");
                            this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.CRITICAL_REPORT, A0d, 0);
                            if (isForegroundAppState) {
                                this.mCollectorManager.notifyAndApplyInBackground(this, ReportCategory.LARGE_REPORT, A0d, 0);
                                return;
                            }
                            return;
                        }
                        str = "Ignore f states on sapienz runs.";
                    }
                }
                C0Ki.A02("lacrima", str);
            }
        }
    }

    public UnexplainedAppDeathDetector(SessionManager sessionManager, CollectorManager collectorManager, C0HV c0hv, boolean z, boolean z2, boolean z3) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mForegroundEntityMapper = c0hv;
        this.mFadOnlyUnlessHasBeenForeground = z;
        this.mFadOnly = z2;
        this.mShouldConsiderStartupUfadAsForeground = z3;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.UNEXPLAINED;
    }
}
