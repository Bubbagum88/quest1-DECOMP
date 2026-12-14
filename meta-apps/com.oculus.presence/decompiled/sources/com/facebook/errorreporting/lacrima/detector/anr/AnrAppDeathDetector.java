package com.facebook.errorreporting.lacrima.detector.anr;

import X.AnonymousClass003;
import X.C0Ki;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import java.io.File;
import java.io.FileFilter;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.Properties;

/* loaded from: classes.dex */
public class AnrAppDeathDetector implements Detector {
    public static final String TAG = "lacrima";
    public final CollectorManager mCollectorManager;
    public final boolean mFadOnly;
    public final SessionManager mSessionManager;

    /* JADX WARN: Code restructure failed: missing block: B:32:0x00cf, code lost:
    
        if (isPartialReport(r6) == false) goto L24;
     */
    /* JADX WARN: Removed duplicated region for block: B:26:0x00bd  */
    /* JADX WARN: Removed duplicated region for block: B:28:? A[RETURN, SYNTHETIC] */
    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void start() {
        /*
            r11 = this;
            r4 = 1
            java.lang.String r0 = X.AnonymousClass000.A0i(r11)
            r3 = 0
            java.lang.Object[] r2 = new java.lang.Object[]{r0}
            java.lang.String r1 = "lacrima"
            java.lang.String r0 = "Start AnrAppDeathDetector... %s"
            X.C0Ki.A0C(r1, r0, r2)
            com.facebook.errorreporting.lacrima.session.SessionManager r1 = r11.mSessionManager
            java.lang.String r0 = r1.mProcessName
            java.io.File r1 = r1.getPreviousSessionDir(r0)
            if (r1 == 0) goto L43
            java.lang.String r0 = "state.txt"
            java.io.File r0 = X.AnonymousClass001.A0g(r1, r0)
            com.facebook.errorreporting.lacrima.common.asl.AppStateParser r8 = new com.facebook.errorreporting.lacrima.common.asl.AppStateParser
            r8.<init>(r0)
            java.io.File r7 = r11.getAnrReport(r1)
            r6 = 0
            boolean r0 = r11.mFadOnly
            if (r0 == 0) goto L44
            char r0 = r8.readForegroundStateSymbol()
            boolean r0 = com.facebook.errorreporting.lacrima.common.asl.AslHelper.isForegroundAppState(r0)
            if (r0 != 0) goto L44
            java.util.Properties r6 = r11.readAnrReport(r7)
            boolean r0 = r11.isStartedInForeground(r6)
            if (r0 != 0) goto L44
        L43:
            return
        L44:
            java.lang.String r0 = "native_state.txt"
            char r2 = X.AnonymousClass000.A00(r1, r0)
            java.lang.String r0 = "anr_state.txt"
            java.io.File r9 = X.AnonymousClass001.A0g(r1, r0)
            com.facebook.errorreporting.lacrima.common.asl.AppStateNativeParser r0 = new com.facebook.errorreporting.lacrima.common.asl.AppStateNativeParser
            r0.<init>(r9)
            char r1 = r0.readStatusSymbol()
            r8.readStatusSymbol()
            r8.readForegroundStateSymbol()
            char r0 = r8.readStatusSymbol()
            com.facebook.errorreporting.lacrima.common.asl.AslHelper.isANRAppDeath(r0, r2, r1)
            char r0 = r8.readStatusSymbol()
            boolean r0 = com.facebook.errorreporting.lacrima.common.asl.AslHelper.isANRAppDeath(r0, r2, r1)
            if (r0 == 0) goto L43
            com.facebook.errorreporting.lacrima.collector.CollectorDataMap r2 = X.AnonymousClass001.A0d()
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r5 = com.facebook.errorreporting.lacrima.common.ReportField.TIME_OF_CRASH_S
            if (r7 == 0) goto Ld4
            long r0 = r7.lastModified()
        L7c:
            r9 = 1000(0x3e8, double:4.94E-321)
            long r0 = r0 / r9
            X.AnonymousClass001.A1I(r2, r5, r0)
            com.facebook.errorreporting.lacrima.common.ReportFieldLong r5 = com.facebook.errorreporting.lacrima.common.ReportField.DETECTION_TIME_S
            long r0 = java.lang.System.currentTimeMillis()
            long r0 = r0 / r9
            X.AnonymousClass001.A1I(r2, r5, r0)
            if (r7 == 0) goto Ld2
            com.facebook.errorreporting.lacrima.collector.AttachmentName r1 = com.facebook.errorreporting.lacrima.collector.AttachmentName.ANR_REPORT
            com.facebook.errorreporting.lacrima.common.ReportCategory r0 = com.facebook.errorreporting.lacrima.common.ReportCategory.CRITICAL_REPORT
            r2.setAttachment(r1, r7, r0)
            com.facebook.errorreporting.lacrima.common.ReportCategory r0 = com.facebook.errorreporting.lacrima.common.ReportCategory.LARGE_REPORT
            r2.setAttachment(r1, r7, r0)
            if (r6 != 0) goto La0
            java.util.Properties r6 = r11.readAnrReport(r7)
        La0:
            char r0 = r8.readForegroundStateSymbol()
            boolean r0 = com.facebook.errorreporting.lacrima.common.asl.AslHelper.isForegroundAppState(r0)
            if (r0 == 0) goto Lc5
            boolean r0 = r11.isPartialReport(r6)
            r4 = r4 ^ r0
        Laf:
            com.facebook.errorreporting.lacrima.common.ReportFieldBool r0 = com.facebook.errorreporting.lacrima.common.ReportField.HAS_LARGE_REPORT
            r2.put(r0, r4)
            com.facebook.errorreporting.lacrima.collector.CollectorManager r1 = r11.mCollectorManager
            com.facebook.errorreporting.lacrima.common.ReportCategory r0 = com.facebook.errorreporting.lacrima.common.ReportCategory.CRITICAL_REPORT
            r1.notifyAndApplyInBackground(r11, r0, r2, r3)
            if (r4 == 0) goto L43
            com.facebook.errorreporting.lacrima.collector.CollectorManager r1 = r11.mCollectorManager
            com.facebook.errorreporting.lacrima.common.ReportCategory r0 = com.facebook.errorreporting.lacrima.common.ReportCategory.LARGE_REPORT
            r1.notifyAndApplyInBackground(r11, r0, r2, r3)
            return
        Lc5:
            boolean r0 = r11.isStartedInForeground(r6)
            if (r0 == 0) goto Ld2
            boolean r0 = r11.isPartialReport(r6)
            if (r0 != 0) goto Ld2
            goto Laf
        Ld2:
            r4 = 0
            goto Laf
        Ld4:
            long r0 = r9.lastModified()
            goto L7c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.detector.anr.AnrAppDeathDetector.start():void");
    }

    private boolean isPartialReport(Properties properties) {
        return "true".equals(properties.getProperty(ReportField.PARTIAL_ANR_REPORT.mName));
    }

    private boolean isStartedInForeground(Properties properties) {
        return "true".equals(properties.getProperty(ReportField.ANR_STARTED_IN_FOREGROUND_V2.mName));
    }

    private Properties readAnrReport(File file) {
        Properties properties = new Properties();
        if (file != null) {
            try {
                FileInputStream A0K = AnonymousClass003.A0K(file);
                try {
                    properties.load(A0K);
                    A0K.close();
                    return properties;
                } catch (Throwable th) {
                    try {
                        A0K.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (IOException e) {
                C0Ki.A06("lacrima", "Error while reading Anr report", e);
            }
        }
        return properties;
    }

    public File getAnrReport(File file) {
        File[] listFiles = file.listFiles(new FileFilter() { // from class: com.facebook.errorreporting.lacrima.detector.anr.AnrAppDeathDetector.1
            @Override // java.io.FileFilter
            public boolean accept(File file2) {
                return file2.getName().startsWith("anr_report_") && file2.getName().endsWith(".dmp");
            }
        });
        File file2 = null;
        if (listFiles != null) {
            int i = -1;
            for (File file3 : listFiles) {
                try {
                    int parseInt = Integer.parseInt(file3.getName().replace("anr_report_", "").replace(".dmp", ""));
                    if (parseInt > i) {
                        file2 = file3;
                        i = parseInt;
                    }
                } catch (NumberFormatException e) {
                    C0Ki.A0C("lacrima", "Invalid anr report name %s", file3.getName(), e);
                }
            }
        }
        return file2;
    }

    public AnrAppDeathDetector(SessionManager sessionManager, CollectorManager collectorManager, boolean z) {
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
        return DetectorName.ANR_APP_DEATH;
    }
}
