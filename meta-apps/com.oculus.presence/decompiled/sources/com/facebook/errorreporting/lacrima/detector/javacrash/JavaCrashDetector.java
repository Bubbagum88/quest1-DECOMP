package com.facebook.errorreporting.lacrima.detector.javacrash;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C00170Hu;
import X.C0Iz;
import X.C0J3;
import X.C0J4;
import X.C0J5;
import X.C0Ki;
import X.C0LO;
import android.os.SystemClock;
import android.text.TextUtils;
import com.facebook.errorreporting.lacrima.collector.Collector;
import com.facebook.errorreporting.lacrima.collector.CollectorData;
import com.facebook.errorreporting.lacrima.collector.CollectorDataMap;
import com.facebook.errorreporting.lacrima.collector.CollectorManager;
import com.facebook.errorreporting.lacrima.common.ReportCategory;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;
import com.facebook.errorreporting.lacrima.common.asl.AppStateLogFile;
import com.facebook.errorreporting.lacrima.common.asl.AppStateParser;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.common.asl.LogFileState;
import com.facebook.errorreporting.lacrima.common.check.DirectReportInternal;
import com.facebook.errorreporting.lacrima.common.exception.ExceptionAdapter;
import com.facebook.errorreporting.lacrima.detector.Detector;
import com.facebook.errorreporting.lacrima.detector.DetectorName;
import com.facebook.errorreporting.lacrima.detector.Limiter;
import com.facebook.errorreporting.lacrima.session.SessionManager;
import com.oculus.presence.modules.homeprovider.HomeGraphQLManager;
import java.io.PrintWriter;
import java.lang.Thread;

/* loaded from: classes.dex */
public class JavaCrashDetector implements Detector {
    public static final JavaCrashFilter DEFAULT_FILTER = new JavaCrashFilter() { // from class: com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector.1
        @Override // com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector.JavaCrashFilter
        public boolean accept(Thread thread, Throwable th) {
            return true;
        }
    };
    public static final int DEFAULT_OOM_RESERVATION = 65536;
    public static final int MAX_STACK_LENGTH_FOR_OVERFLOW = 20000;
    public static final String TAG = "lacrima";
    public final CollectorManager mCollectorManager;
    public final JavaCrashFilter mCrashReportFilter;
    public boolean mDetectOnly;
    public ExceptionAdapter mExceptionAdapter;
    public boolean mForegroundOnly;
    public byte[] mOomReservation;
    public final SessionManager mSessionManager;
    public JavaCrashFilter mUncaughtExceptionFilter;

    public interface JavaCrashFilter {
        boolean accept(Thread thread, Throwable th);
    }

    public void onDetect(Thread thread, Throwable th) {
        this.mOomReservation = null;
        long currentTimeMillis = System.currentTimeMillis() / 1000;
        AppStateLogFile appStateLogFile = this.mSessionManager.getAppStateLogFile();
        appStateLogFile.updateStatus(getLogFileStateForThrowable(th));
        AppStateParser appStateParser = new AppStateParser(appStateLogFile.asFile());
        if ((!this.mForegroundOnly || AslHelper.isForegroundAppState(appStateParser.readForegroundStateSymbol())) && this.mCrashReportFilter.accept(thread, th)) {
            boolean z = false;
            CollectorDataMap collectorDataMap = new CollectorDataMap(th);
            try {
                ReportFieldLong reportFieldLong = ReportField.TIME_OF_CRASH_S;
                Long valueOf = Long.valueOf(currentTimeMillis);
                collectorDataMap.put(reportFieldLong, valueOf);
                collectorDataMap.put(ReportField.CATEGORY, "exception");
                if (!this.mDetectOnly) {
                    collectorDataMap.put(ReportField.DETECTION_TIME_S, valueOf);
                }
                populateStackFields(thread, th, collectorDataMap);
                AnonymousClass001.A1I(collectorDataMap, ReportField.PROCESS_UPTIME, SystemClock.uptimeMillis() - this.mSessionManager.mAppStartTickTimeMs);
                z = getMostSignificantCause(th) instanceof OutOfMemoryError;
            } catch (Throwable th2) {
                collectorDataMap.put(ReportField.INTERNAL_ERROR, th2.getMessage());
            }
            CollectorManager collectorManager = this.mCollectorManager;
            ReportCategory reportCategory = ReportCategory.CRITICAL_REPORT;
            collectorManager.notifyBeforeListeners(this, reportCategory);
            collectorManager.applyCollectors(this, reportCategory, collectorDataMap);
            collectorManager.mIgnoreFurtherChangesCritical = true;
            if (!z) {
                this.mCollectorManager.notifyAfterListeners(this, reportCategory);
            }
            CollectorManager collectorManager2 = this.mCollectorManager;
            ReportCategory reportCategory2 = ReportCategory.LARGE_REPORT;
            collectorManager2.notifyBeforeListeners(this, reportCategory2);
            collectorManager2.applyCollectors(this, reportCategory2, collectorDataMap);
            collectorManager2.mIgnoreFurtherChangesLarge = true;
            CollectorManager collectorManager3 = this.mCollectorManager;
            if (z) {
                collectorManager3.notifyAfterListeners(this, reportCategory);
            }
            collectorManager3.notifyAfterListeners(this, reportCategory2);
        }
    }

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public JavaCrashDetector(com.facebook.errorreporting.lacrima.session.SessionManager r9, com.facebook.errorreporting.lacrima.collector.CollectorManager r10, boolean r11) {
        /*
            r8 = this;
            com.facebook.errorreporting.lacrima.common.exception.IdentityExceptionAdapter r5 = com.facebook.errorreporting.lacrima.common.exception.IdentityExceptionAdapter.IDENTITY
            com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector$JavaCrashFilter r6 = com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector.DEFAULT_FILTER
            r4 = 0
            r0 = r8
            r1 = r9
            r2 = r10
            r3 = r11
            r7 = r6
            r0.<init>(r1, r2, r3, r4, r5, r6, r7)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector.<init>(com.facebook.errorreporting.lacrima.session.SessionManager, com.facebook.errorreporting.lacrima.collector.CollectorManager, boolean):void");
    }

    public static void addExtraCollector(CollectorManager collectorManager, Collector collector, ReportCategory reportCategory) {
        AnonymousClass000.A1J(collector, collectorManager, reportCategory, JavaCrashDetector.class);
    }

    public static void populateStackFields(Thread thread, Throwable th, CollectorData collectorData) {
        String A0k;
        String A00;
        int lastIndexOf;
        int indexOf;
        PrintWriter printWriter;
        try {
            synchronized (C0LO.class) {
                if (C0LO.A01 == null || (printWriter = C0LO.A00) == null) {
                    A00 = C0LO.A00(th);
                } else {
                    th.printStackTrace(printWriter);
                    C0LO.A00.close();
                    A00 = C0LO.A01.toString();
                    C0LO.A00 = null;
                    C0LO.A01 = null;
                }
            }
            int length = A00.length();
            A0k = "No stack trace";
            if (length >= 10 || !TextUtils.isEmpty(A00.trim())) {
                if (length > 20000 && (lastIndexOf = A00.lastIndexOf(DirectReportInternal.LINE_BREAK, HomeGraphQLManager.POLLING_INTERVAL)) >= 0 && (indexOf = A00.indexOf(DirectReportInternal.LINE_BREAK, length - HomeGraphQLManager.POLLING_INTERVAL)) >= 0) {
                    A00 = C00170Hu.A0D(A00.substring(0, lastIndexOf + 1), "\t", "--------- TRIMMED FOR OVERFLOW ---------", A00.substring(indexOf));
                }
                A0k = A00;
            } else {
                C0Ki.A02("lacrima", "No stack trace");
            }
        } catch (Throwable unused) {
            A0k = AnonymousClass000.A0k(": truncated trace", AnonymousClass000.A0n(th.toString()));
        }
        collectorData.put(ReportField.JAVA_STACK_TRACE_RAW, A0k);
        collectorData.put(ReportField.JAVA_THROWABLE, AnonymousClass000.A0i(th));
        collectorData.put(ReportField.JAVA_THROWABLE_MESSAGE, th.getMessage());
        collectorData.put(ReportField.JAVA_THROWING_THREAD_NAME, thread == null ? "unknown" : String.valueOf(thread.getName()));
        Throwable mostSignificantCause = getMostSignificantCause(th);
        collectorData.put(ReportField.JAVA_CAUSE, AnonymousClass000.A0i(mostSignificantCause));
        collectorData.put(ReportField.JAVA_CAUSE_RAW, C0LO.A00(mostSignificantCause));
        collectorData.put(ReportField.JAVA_CAUSE_MESSAGE, mostSignificantCause.getMessage());
    }

    public LogFileState getLogFileStateForThrowable(Throwable th) {
        return th instanceof C0J4 ? LogFileState.JAVA_EXIT : LogFileState.JAVA_CRASH;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public DetectorName getName() {
        return this.mDetectOnly ? DetectorName.JAVA_DETECT : DetectorName.JAVA;
    }

    public static Throwable getMostSignificantCause(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public /* synthetic */ Limiter getLimiter() {
        return null;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.Detector
    public void start() {
        if (C0J3.A01() != null) {
            C0J3.A03(new C0J5() { // from class: com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector.2
                @Override // X.C0J5
                public void handleUncaughtException(Thread thread, Throwable th, C0Iz c0Iz) {
                    Throwable adapt = JavaCrashDetector.this.mExceptionAdapter.adapt(th);
                    if (JavaCrashDetector.this.mUncaughtExceptionFilter.accept(thread, adapt)) {
                        JavaCrashDetector.this.onDetect(thread, adapt);
                    }
                }
            });
        } else {
            final Thread.UncaughtExceptionHandler defaultUncaughtExceptionHandler = Thread.getDefaultUncaughtExceptionHandler();
            Thread.setDefaultUncaughtExceptionHandler(new Thread.UncaughtExceptionHandler() { // from class: com.facebook.errorreporting.lacrima.detector.javacrash.JavaCrashDetector.3
                @Override // java.lang.Thread.UncaughtExceptionHandler
                public void uncaughtException(Thread thread, Throwable th) {
                    Throwable adapt = JavaCrashDetector.this.mExceptionAdapter.adapt(th);
                    if (JavaCrashDetector.this.mUncaughtExceptionFilter.accept(thread, adapt)) {
                        JavaCrashDetector.this.onDetect(thread, adapt);
                    }
                    defaultUncaughtExceptionHandler.uncaughtException(thread, adapt);
                }
            });
        }
        this.mOomReservation = new byte[65536];
    }

    public JavaCrashDetector(SessionManager sessionManager, CollectorManager collectorManager, boolean z, boolean z2, ExceptionAdapter exceptionAdapter, JavaCrashFilter javaCrashFilter, JavaCrashFilter javaCrashFilter2) {
        this.mSessionManager = sessionManager;
        this.mCollectorManager = collectorManager;
        this.mForegroundOnly = z;
        this.mExceptionAdapter = exceptionAdapter;
        this.mUncaughtExceptionFilter = javaCrashFilter;
        this.mDetectOnly = z2;
        this.mCrashReportFilter = javaCrashFilter2;
    }
}
