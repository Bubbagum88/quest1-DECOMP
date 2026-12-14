package com.facebook.errorreporting.lacrima.detector.nativecrash;

import X.AnonymousClass000;
import android.app.Application;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;

/* loaded from: classes.dex */
public class NativeCrashDetector implements Detector {
    public static final String TAG = "lacrima";
    public boolean mAlwaysReportIfMinidumpPresent;
    public final Application mApplication;
    public final CollectorManager mCollectorManager;
    public boolean mForegroundOnly;
    public final SessionManager mSessionManager;

    public static void addExtraCollector(CollectorManager collectorManager, Collector collector, ReportCategory reportCategory) {
        AnonymousClass000.A1J(collector, collectorManager, reportCategory, NativeCrashDetector.class);
    }

    public void init(String str) {
        BreakpadManager.start(this.mApplication, 0L);
        BreakpadManager.setCustomData(ReportField.ASL_SESSION_ID.mName, str, new Object[0]);
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x00be, code lost:
    
        if (r5 == null) goto L48;
     */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00d5  */
    /* JADX WARN: Removed duplicated region for block: B:38:? A[RETURN, SYNTHETIC] */
    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void start() {
        /*
            r9 = this;
            com.facebook.errorreporting.lacrima.session.SessionManager r1 = r9.mSessionManager
            java.lang.String r0 = r1.mProcessName
            java.io.File r4 = r1.getPreviousSessionDir(r0)
            if (r4 == 0) goto L27
            java.lang.String r0 = "state.txt"
            java.io.File r1 = X.AnonymousClass001.A0g(r4, r0)
            com.facebook.errorreporting.lacrima.common.asl.AppStateParser r0 = new com.facebook.errorreporting.lacrima.common.asl.AppStateParser
            r0.<init>(r1)
            char r7 = r0.readForegroundStateSymbol()
            char r6 = r0.readStatusSymbol()
            boolean r0 = r9.mForegroundOnly
            if (r0 == 0) goto L28
            boolean r0 = com.facebook.errorreporting.lacrima.common.asl.AslHelper.isForegroundAppState(r7)
            if (r0 != 0) goto L28
        L27:
            return
        L28:
            java.lang.String r0 = "native_state.txt"
            java.io.File r8 = X.AnonymousClass001.A0g(r4, r0)
            com.facebook.errorreporting.lacrima.common.asl.AppStateNativeParser r0 = new com.facebook.errorreporting.lacrima.common.asl.AppStateNativeParser
            r0.<init>(r8)
            char r3 = r0.readStatusSymbol()
            java.lang.String r0 = "anr_state.txt"
            char r2 = X.AnonymousClass000.A00(r4, r0)
            android.app.Application r1 = r9.mApplication
            java.lang.String r0 = r4.getName()
            java.io.File r5 = com.facebook.errorreporting.lacrima.common.minidump.MinidumpHelper.findMatchingMinidump(r1, r0)
            java.io.File r4 = com.facebook.errorreporting.lacrima.common.minidump.MinidumpHelper.extractLogcatInterceptorFile(r5)
            if (r5 == 0) goto L50
            r5.getPath()
        L50:
            boolean r0 = r9.mAlwaysReportIfMinidumpPresent
            if (r0 != 0) goto L74
            if (r5 == 0) goto L6d
            com.facebook.errorreporting.lacrima.common.asl.LogFileState r0 = com.facebook.errorreporting.lacrima.common.asl.LogFileState.NO_STATUS
            char r0 = r0.getSymbol()
            if (r3 != r0) goto L6d
        L5e:
            com.facebook.errorreporting.lacrima.common.asl.LogFileState r0 = com.facebook.errorreporting.lacrima.common.asl.LogFileState.SELF_SIGKILL
            char r0 = r0.getSymbol()
            if (r3 != r0) goto L7f
            boolean r0 = com.facebook.errorreporting.lacrima.common.asl.AslHelper.isForegroundAppState(r7)
            if (r0 != 0) goto L7f
            return
        L6d:
            boolean r0 = com.facebook.errorreporting.lacrima.common.asl.AslHelper.isNativeCrash(r6, r3, r2)
            if (r0 != 0) goto L5e
            return
        L74:
            if (r5 != 0) goto L7f
            com.facebook.errorreporting.lacrima.common.asl.LogFileState r0 = com.facebook.errorreporting.lacrima.common.asl.LogFileState.NO_STATUS
            char r0 = r0.getSymbol()
            if (r3 != r0) goto L7f
            return
        L7f:
            com.facebook.errorreporting.lacrima.collector.CollectorDataMap r3 = X.AnonymousClass001.A0d()
            com.facebook.errorreporting.lacrima.common.ReportFieldString r1 = com.facebook.errorreporting.lacrima.common.ReportField.CATEGORY     // Catch: java.lang.Throwable -> Lb4
            java.lang.String r0 = "native_crash"
            r3.put(r1, r0)     // Catch: java.lang.Throwable -> Lb4
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.DETECTION_TIME_S     // Catch: java.lang.Throwable -> Lb4
            long r0 = java.lang.System.currentTimeMillis()     // Catch: java.lang.Throwable -> Lb4
            r6 = 1000(0x3e8, double:4.94E-321)
            long r0 = r0 / r6
            X.AnonymousClass001.A1I(r3, r2, r0)     // Catch: java.lang.Throwable -> Lb4
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.TIME_OF_CRASH_S     // Catch: java.lang.Throwable -> Lb4
            if (r5 == 0) goto La3
            long r0 = r5.lastModified()     // Catch: java.lang.Throwable -> Lb4
        L9e:
            long r0 = r0 / r6
            X.AnonymousClass001.A1I(r3, r2, r0)     // Catch: java.lang.Throwable -> Lb4
            goto La8
        La3:
            long r0 = r8.lastModified()     // Catch: java.lang.Throwable -> Lb4
            goto L9e
        La8:
            if (r5 == 0) goto Lef
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r2 = com.facebook.errorreporting.lacrima.common.ReportField.MINIDUMP_LASTMODIFIED_MS     // Catch: java.lang.Throwable -> Lb4
            long r0 = r5.lastModified()     // Catch: java.lang.Throwable -> Lb4
            X.AnonymousClass001.A1I(r3, r2, r0)     // Catch: java.lang.Throwable -> Lb4
            goto Lc0
        Lb4:
            r0 = move-exception
            com.facebook.errorreporting.lacrima.common.ReportFieldString r1 = com.facebook.errorreporting.lacrima.common.ReportField.INTERNAL_ERROR
            java.lang.String r0 = r0.getMessage()
            r3.put(r1, r0)
            if (r5 == 0) goto Lef
        Lc0:
            r2 = 1
        Lc1:
            com.facebook.errorreporting.lacrima.common.ReportFieldBool r0 = com.facebook.errorreporting.lacrima.common.ReportField.HAS_LARGE_REPORT
            r3.put(r0, r2)
            com.facebook.errorreporting.lacrima.collector.CollectorManager r1 = r9.mCollectorManager
            com.facebook.errorreporting.lacrima.common.ReportCategory r0 = com.facebook.errorreporting.lacrima.common.ReportCategory.CRITICAL_REPORT
            r1.notifyBeforeListeners(r9, r0)
            r1.applyCollectors(r9, r0, r3)
            r1.notifyAfterListeners(r9, r0)
            if (r2 == 0) goto L27
            com.facebook.errorreporting.lacrima.collector.AttachmentName r0 = com.facebook.errorreporting.lacrima.collector.AttachmentName.MINIDUMP_FILE
            com.facebook.errorreporting.lacrima.common.ReportCategory r1 = com.facebook.errorreporting.lacrima.common.ReportCategory.LARGE_REPORT
            r3.setAttachment(r0, r5, r1)
            if (r4 == 0) goto Le3
            com.facebook.errorreporting.lacrima.collector.AttachmentName r0 = com.facebook.errorreporting.lacrima.collector.AttachmentName.LOGCAT_FILE
            r3.setAttachment(r0, r4, r1)
        Le3:
            com.facebook.errorreporting.lacrima.collector.CollectorManager r0 = r9.mCollectorManager
            r0.notifyBeforeListeners(r9, r1)
            r0.applyCollectors(r9, r1, r3)
            r0.notifyAfterListeners(r9, r1)
            return
        Lef:
            r2 = 0
            goto Lc1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.detector.nativecrash.NativeCrashDetector.start():void");
    }

    public NativeCrashDetector(Application application, SessionManager sessionManager, CollectorManager collectorManager, boolean z, boolean z2) {
        this.mApplication = application;
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mForegroundOnly = z;
        this.mAlwaysReportIfMinidumpPresent = z2;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return DetectorName.NATIVE;
    }
}
