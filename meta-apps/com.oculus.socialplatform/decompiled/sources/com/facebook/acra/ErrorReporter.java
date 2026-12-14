package com.facebook.acra;

import android.R;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Notification;
import android.content.ContentResolver;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;
import android.os.PowerManager;
import android.os.StrictMode;
import android.os.SystemClock;
import android.provider.Settings;
import android.text.TextUtils;
import android.text.format.Time;
import android.util.Log;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.Spool;
import com.facebook.acra.anr.ANRDataProvider;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.constants.ReportField;
import com.facebook.acra.criticaldata.CriticalAppData;
import com.facebook.acra.customdata.ProxyCustomDataStore;
import com.facebook.acra.perf.StartTimeBlockedRecorder;
import com.facebook.acra.sender.BaseHttpPostSender;
import com.facebook.acra.sender.FlexibleReportSender;
import com.facebook.acra.sender.ReportSender;
import com.facebook.acra.sender.ReportSenderException;
import com.facebook.acra.util.AttachmentUtil;
import com.facebook.acra.util.CrashTimeDataCollectorHelper;
import com.facebook.acra.util.InputStreamField;
import com.facebook.acra.util.JsonReportWriter;
import com.facebook.acra.util.PackageManagerWrapper;
import com.facebook.acra.util.SimpleTraceLogger;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.infer.annotation.ThreadSafe;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.Closeable;
import java.io.File;
import java.io.FileFilter;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.FilenameFilter;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStream;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.io.Writer;
import java.net.Proxy;
import java.security.SecureRandom;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.HashMap;
import java.util.HashSet;
import java.util.Iterator;
import java.util.Map;
import java.util.Set;
import java.util.TreeMap;
import java.util.UUID;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.concurrent.atomic.AtomicReference;
import java.util.concurrent.locks.ReentrantReadWriteLock;
import java.util.regex.Matcher;
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.inject.Provider;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.C03K;
import kotlin.C0Ks;
import kotlin.C0NF;
import kotlin.C0NQ;
import kotlin.C0P1;
import kotlin.C17j;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2L6;
import kotlin.C2OY;
import kotlin.C2OZ;
import kotlin.C2Ok;
import kotlin.C2On;
import org.apache.commons.cli.HelpFormatter;

@DoNotOptimize
/* loaded from: classes2.dex */
public final class ErrorReporter implements C2OY {
    public static final int ACTION_DISCARD_AND_DONT_SEND = 1;
    public static final int ACTION_SEND = 2;
    public static final String ANR_EXTRA_PROPERTIES_EXTENSION = ".upd";
    public static final String ANR_TRACES_FILE_PATH = "/data/anr/traces.txt";
    public static final String CACHED_REPORTFILE_EXTENSION = ".cachedreport";
    public static final String CRASH_ATTACHMENT_DUMMY_STACKTRACE = "crash attachment";
    public static final String CRASH_DUMP_SYS_LIBS_FILE = "crash_dump_sys_libs";
    public static final long DEFAULT_MAX_REPORT_SIZE = 1572864;
    public static final int DEFAULT_OOM_RESERVATION = 65536;
    public static final String DUMPFILE_EXTENSION = ".dmp";
    public static final String FILE_IAB_OPEN_TIMES = "iab_open_times";
    public static final String FILE_LAST_ACTIVITY = "last_activity_opened";
    public static final int HANDLE_EXCEPTION_NEVER_SEND_IMMEDIATELY = 4;
    public static final int HANDLE_EXCEPTION_SEND_IMMEDIATELY = 1;
    public static final int HANDLE_EXCEPTION_SEND_SYNCHRONOUSLY = 2;
    public static final int MAX_ACRA_REPORTS_ON_DISK = 5;
    public static final int MAX_ANR_TRACES_TIME_DELTA_MS = 15000;
    public static final int MAX_SEND_REPORTS = 5;
    public static final int MAX_STACK_LENGTH_FOR_OVERFLOW = 800000;
    public static final int MAX_TRACE_COUNT_LIMIT = 20;
    public static final int MAX_TRANSLATION_HOOK_RUNS = 4;
    public static final int MAX_VERSION_LINE_LENGTH = 20;
    public static final long NATIVE_MAX_REPORT_SIZE = 8388608;
    public static final String NO_FILE = "NO_FILE";
    public static final long NUM_NATIVE_CRASHES_SAVED = 5;
    public static final String PREALLOCATED_REPORTFILE = "reportfile.prealloc";
    public static final String REPORTED_CRASH_DIR = "reported_crashes";
    public static final String REPORTFILE_EXTENSION = ".stacktrace";
    public static final long SIGQUIT_MAX_REPORT_SIZE = 524288;
    public static final int SIGQUIT_PROCESS_NAME_BUFFER_SIZE = 1024;
    public static final String STACK_TRIMMED_MESSAGE = "\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxSTACK_FRAMES_TRIMMED_FOR_OVERFLOWxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx";
    public static final String TAG = "ErrorReporter";
    public static final String UNKNOWN_FIELD_VALUE = "unknown";
    public static final String mInternalException = "ACRA_INTERNAL=java.lang.Exception: An exception occurred while trying to collect data about an ACRA internal error\n\tat com.facebook.acra.ErrorReporter.handleException(ErrorReporter.java:810)\n\tat com.facebook.acra.ErrorReporter.handleException(ErrorReporter.java:866)\n\tat com.facebook.acra.ErrorReporter.uncaughtException(ErrorReporter.java:666)\n\tat java.lang.ThreadGroup.uncaughtException(ThreadGroup.java:693)\n\tat java.lang.ThreadGroup.uncaughtException(ThreadGroup.java:690)\n";
    public volatile ANRDataProvider mANRDataProvider;
    public final SimpleTraceLogger mActivityLogger;
    public final Set<String> mAnrFilesInProgress;
    public final Time mAppStartDate;
    public volatile long mAppStartTickTimeMs;
    public volatile String mAppVersionCode;
    public volatile String mAppVersionName;
    public BatchUploader mBatchUploader;
    public volatile String mClientUserId;
    public volatile AcraReportingConfig mConfig;
    public volatile Map<String, String> mConstantFields;
    public volatile Context mContext;
    public final AtomicReference<CrashReportedObserver> mCrashReportedObserver;
    public final AtomicReference<ExceptionTranslationHook> mExceptionTranslationHook;

    @Nullable
    public volatile ExcludedReportObserver mExcludedReportObserver;
    public volatile boolean mFinishedCheckingReports;
    public volatile boolean mInitializationComplete;
    public volatile long mInstallTime;
    public final Map<String, CustomReportDataSupplier> mInstanceLazyCustomParameters;

    @Nullable
    public volatile LogBridge mLogBridge;
    public volatile long mMaxReportSize;

    @Nullable
    public volatile byte[] mOomReservation;

    @GuardedBy("this")
    public int mPendingReportWriters;

    @Nullable
    public volatile File mPreallocFileName;
    public final ArrayList<ReportSender> mReportSenders;
    public volatile boolean mStartedBatchUploader;

    @Nullable
    public volatile String mUserId;
    public static final AtomicInteger mSendAttempts = new AtomicInteger();
    public static final Pattern mSigquitCmdLinePattern = Pattern.compile("^Cmd line: (.*)", 8);
    public static final Object UNCAUGHT_EXCEPTION_LOCK = C1Gd.A0e();
    public static final Object ANR_REPORTING_LOCK = C1Gd.A0e();
    public static final ReentrantReadWriteLock sSystemLibFileLock = new ReentrantReadWriteLock();

    @VisibleForTesting
    public static SecureSettingsResolver sSecureSettingsResolver = new DefaultSecureSettingsResolver();
    public static final CrashReportType[] REPORTS_TO_CHECK_ON_STARTUP = {CrashReportType.ACRA_CRASH_REPORT, CrashReportType.NATIVE_CRASH_REPORT};

    public static class AcraReportHandler implements ReportHandler {
        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            File file = fileBeingConsumed.fileName;
            String name = file.getName();
            try {
                CrashReportData loadAcraCrashReport = errorReporter.loadAcraCrashReport(fileBeingConsumed);
                if (loadAcraCrashReport != null) {
                    loadAcraCrashReport.put(ReportField.ACRA_REPORT_TYPE, CrashReportType.ACRA_CRASH_REPORT.name());
                    loadAcraCrashReport.put(ReportField.ACRA_REPORT_FILENAME, name);
                    loadAcraCrashReport.put(ReportField.UPLOADED_BY_PROCESS, str);
                    errorReporter.sendCrashReport(loadAcraCrashReport);
                    ErrorReporter.deleteFile(file);
                }
                return true;
            } catch (ReportSenderException e) {
                C0P1.A0D(ACRA.LOG_TAG, e, "Failed to send crash report for %s", name);
                return false;
            } catch (IOException e2) {
                C0P1.A0D(ACRA.LOG_TAG, e2, "Failed to load crash report for %s", name);
                ErrorReporter.deleteFile(file);
                return false;
            } catch (RuntimeException e3) {
                C0P1.A05(ACRA.LOG_TAG, "Failed to send crash reports", e3);
                ErrorReporter.deleteFile(file);
                return false;
            }
        }

        public /* synthetic */ AcraReportHandler(AnonymousClass1 anonymousClass1) {
        }

        public AcraReportHandler() {
        }
    }

    @DoNotOptimize
    public static final class Api16Utils {
        @TargetApi(16)
        public static void applyBigTextStyle(Notification.Builder builder, String str) {
            builder.setStyle(new Notification.BigTextStyle().bigText(str));
        }
    }

    @TargetApi(9)
    @DoNotOptimize
    public static final class Api9Utils {
        public static void disableStrictMode() {
            StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder().permitAll().build());
        }

        public static void restoreStrictMode(Object obj) {
            StrictMode.setThreadPolicy((StrictMode.ThreadPolicy) obj);
        }

        public static Object saveStrictMode() {
            return StrictMode.getThreadPolicy();
        }
    }

    @VisibleForTesting
    public static class CachedANRReportHandler implements ReportHandler {
        /* JADX WARN: Code restructure failed: missing block: B:39:0x00bd, code lost:
        
            r10.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:40:0x00c0, code lost:
        
            return r17;
         */
        /* JADX WARN: Code restructure failed: missing block: B:49:0x004f, code lost:
        
            if (r5 == java.lang.Integer.parseInt(r1.group(1))) goto L30;
         */
        /* JADX WARN: Code restructure failed: missing block: B:50:0x0051, code lost:
        
            r25.setLength(0);
         */
        @androidx.annotation.VisibleForTesting
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public int findANRTraces(java.lang.String r21, long r22, java.lang.String r24, @javax.annotation.Nullable java.lang.StringBuilder r25) {
            /*
                r20 = this;
                r19 = -1
                r11 = r21
                if (r21 == 0) goto Le4
                java.io.FileReader r0 = new java.io.FileReader     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
                r1 = r24
                r0.<init>(r1)     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
                java.io.BufferedReader r10 = new java.io.BufferedReader     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
                r10.<init>(r0)     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
                java.lang.String r0 = "----- pid (\\d+) at (\\d{4}-\\d{2}-\\d{2} \\d{2}:\\d{2}:\\d{2}).* -----"
                java.util.regex.Pattern r9 = java.util.regex.Pattern.compile(r0)     // Catch: java.lang.Throwable -> Lc5
                java.lang.String r0 = "----- end (\\d+) -----"
                java.util.regex.Pattern r8 = java.util.regex.Pattern.compile(r0)     // Catch: java.lang.Throwable -> Lc5
                java.lang.String r0 = "Cmd line: (.*)"
                java.util.regex.Pattern r7 = java.util.regex.Pattern.compile(r0)     // Catch: java.lang.Throwable -> Lc5
                r6 = 0
                r18 = 0
                r5 = -1
                r17 = 0
            L2a:
                java.lang.String r4 = r10.readLine()     // Catch: java.lang.Throwable -> Lc5
                if (r4 == 0) goto Lc1
                java.lang.String r3 = "\n"
                r13 = 1
                r12 = r25
                if (r18 == 0) goto L55
                r12.append(r4)     // Catch: java.lang.Throwable -> Lc5
                r12.append(r3)     // Catch: java.lang.Throwable -> Lc5
                java.util.regex.Matcher r1 = r8.matcher(r4)     // Catch: java.lang.Throwable -> Lc5
                boolean r0 = r1.find()     // Catch: java.lang.Throwable -> Lc5
                if (r0 == 0) goto L2a
                java.lang.String r0 = r1.group(r13)     // Catch: java.lang.Throwable -> Lc5
                int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> Lc5
                if (r5 == r0) goto Lbd
                r12.setLength(r6)     // Catch: java.lang.Throwable -> Lc5
                goto Lbd
            L55:
                java.util.regex.Matcher r1 = r9.matcher(r4)     // Catch: java.lang.Throwable -> Lc5
                boolean r0 = r1.find()     // Catch: java.lang.Throwable -> Lc5
                if (r0 == 0) goto L2a
                if (r25 == 0) goto L64
                r12.setLength(r6)     // Catch: java.lang.Throwable -> Lc5
            L64:
                java.lang.String r0 = r1.group(r13)     // Catch: java.lang.Throwable -> Lc5
                int r5 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> Lc5
                r0 = 2
                java.lang.String r2 = r1.group(r0)     // Catch: java.lang.Throwable -> Lc5
                java.lang.String r1 = "yyyy-MM-dd HH:mm:ss"
                java.text.SimpleDateFormat r0 = new java.text.SimpleDateFormat     // Catch: java.lang.Throwable -> Lc5
                r0.<init>(r1)     // Catch: java.lang.Throwable -> Lc5
                java.util.Date r0 = r0.parse(r2)     // Catch: java.lang.Throwable -> Lc5
                long r15 = r0.getTime()     // Catch: java.lang.Throwable -> Lc5
                java.lang.String r2 = r10.readLine()     // Catch: java.lang.Throwable -> Lc5
                java.util.regex.Matcher r1 = r7.matcher(r2)     // Catch: java.lang.Throwable -> Lc5
                boolean r0 = r1.find()     // Catch: java.lang.Throwable -> Lc5
                if (r0 == 0) goto L2a
                java.lang.String r1 = r1.group(r13)     // Catch: java.lang.Throwable -> Lc5
                boolean r0 = r1.equals(r11)     // Catch: java.lang.Throwable -> Lc5
                if (r0 == 0) goto Lb1
                if (r25 == 0) goto Lbd
                long r13 = r22 - r15
                long r15 = java.lang.Math.abs(r13)     // Catch: java.lang.Throwable -> Lc5
                r13 = 15000(0x3a98, double:7.411E-320)
                int r0 = (r15 > r13 ? 1 : (r15 == r13 ? 0 : -1))
                if (r0 >= 0) goto Lb1
                kotlin.AnonymousClass001.A1E(r4, r3, r2, r12)     // Catch: java.lang.Throwable -> Lc5
                r12.append(r3)     // Catch: java.lang.Throwable -> Lc5
                r18 = 1
                goto L2a
            Lb1:
                java.lang.String r0 = "/"
                boolean r0 = r1.startsWith(r0)     // Catch: java.lang.Throwable -> Lc5
                if (r0 != 0) goto L2a
                int r17 = r17 + 1
                goto L2a
            Lbd:
                r10.close()     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
                return r17
            Lc1:
                r10.close()     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
                return r19
            Lc5:
                r0 = move-exception
                r10.close()     // Catch: java.lang.Throwable -> Lc9
            Lc9:
                throw r0     // Catch: java.lang.NumberFormatException -> Lca java.io.IOException -> Ld3 java.text.ParseException -> Ldc
            Lca:
                r2 = move-exception
                java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG
                java.lang.String r0 = "Failed to extract pid from ANR traces."
                kotlin.C0P1.A05(r1, r0, r2)
                return r19
            Ld3:
                r2 = move-exception
                java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG
                java.lang.String r0 = "Failed to read ANR traces."
                kotlin.C0P1.A05(r1, r0, r2)
                return r19
            Ldc:
                r2 = move-exception
                java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG
                java.lang.String r0 = "Failed to parse ANR timestamp."
                kotlin.C0P1.A05(r1, r0, r2)
            Le4:
                return r19
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.CachedANRReportHandler.findANRTraces(java.lang.String, long, java.lang.String, java.lang.StringBuilder):int");
        }

        private void addUpdatedProperties(CrashReportData crashReportData, CrashReportData crashReportData2, String str, File file) throws IOException {
            boolean z;
            String customData;
            String customData2;
            String str2;
            String str3;
            HashMap A0p = AnonymousClass001.A0p();
            int i = -1;
            if (ACRA.getCachedShouldUploadSystemANRTraces() && (((str2 = crashReportData.get(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES)) == null || str2.equals("0")) && crashReportData2.get(ReportField.SIGQUIT) == null)) {
                StringBuilder A0g = AnonymousClass001.A0g();
                int findANRTraces = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, A0g);
                String sb = findANRTraces > -1 ? A0g.toString() : null;
                if (sb != null) {
                    A0p.put(ReportField.SIGQUIT, AttachmentUtil.compressToBase64String(sb.getBytes()));
                    str3 = "true";
                } else {
                    str3 = "false";
                }
                A0p.put(ErrorReportingConstants.ANR_SYSTEM_TRACES_PRESENT, str3);
                i = findANRTraces;
                z = true;
            } else {
                z = false;
            }
            if (ACRA.getCachedShouldLogProcessPositionInAnrTraceFile()) {
                if (!z) {
                    i = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, null);
                }
                A0p.put(ErrorReportingConstants.ANR_TRACE_POSITION, String.valueOf(i));
            }
            A0p.put(ReportField.UPLOADED_BY_PROCESS, str);
            if (crashReportData2.get(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG) == null) {
                A0p.put(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, ErrorReporter.getCustomData(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG));
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG) == null && (customData2 = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG)) != null) {
                A0p.put(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG, customData2);
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_TAG) == null && (customData = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_TAG)) != null) {
                A0p.put(ErrorReportingConstants.ANR_SYSTEM_TAG, customData);
            }
            FileOutputStream fileOutputStream = new FileOutputStream(file, true);
            crashReportData2.putAll(A0p, CrashReportData.getWriter(fileOutputStream));
            fileOutputStream.close();
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            return true;
        }
    }

    public enum CrashReportType {
        ACRA_CRASH_REPORT(SC.android_acra_reports, ErrorReporter.DEFAULT_MAX_REPORT_SIZE, null, new AcraReportHandler(), null, ErrorReporter.REPORTFILE_EXTENSION),
        NATIVE_CRASH_REPORT(1874789883, ErrorReporter.NATIVE_MAX_REPORT_SIZE, ReportField.MINIDUMP, null, null, ErrorReporter.DUMPFILE_EXTENSION),
        ANR_REPORT(1638712265, ErrorReporter.SIGQUIT_MAX_REPORT_SIZE, ReportField.SIGQUIT, null, null, ErrorReporter.REPORTFILE_EXTENSION),
        CACHED_ANR_REPORT(1638712265, ErrorReporter.SIGQUIT_MAX_REPORT_SIZE, ReportField.SIGQUIT, new CachedANRReportHandler(), new String[]{ErrorReporter.ANR_EXTRA_PROPERTIES_EXTENSION}, ".cachedreport");


        @Nullable
        public final String attachmentField;
        public final long defaultMaxSize;
        public final int directoryConfigId;

        @Nullable
        public final String[] extraFileExtensions;
        public final String[] fileExtensions;

        @Nullable
        public final ReportHandler handler;
        public final Object mLock = C1Gd.A0e();
        public Spool mSpool;

        /* JADX INFO: Access modifiers changed from: private */
        public Spool.Snapshot getPendingCrashReports(Context context) {
            final String[] strArr = this.fileExtensions;
            return getSpool(context).snapshot(new FifoSpoolComparator(), new FilenameFilter() { // from class: com.facebook.acra.ErrorReporter.CrashReportType.1
                @Override // java.io.FilenameFilter
                public boolean accept(File file, String str) {
                    for (String str2 : strArr) {
                        if (str.endsWith(str2)) {
                            return true;
                        }
                    }
                    return false;
                }
            });
        }

        @Nullable
        public ReportHandler getHandler() {
            return this.handler;
        }

        public Spool getSpool(Context context) {
            Spool spool;
            synchronized (this.mLock) {
                spool = this.mSpool;
                if (spool == null) {
                    spool = new Spool(C17j.A00(context, this.directoryConfigId));
                    this.mSpool = spool;
                }
            }
            return spool;
        }

        CrashReportType(int i, long j, @Nullable String str, @Nullable ReportHandler reportHandler, @Nullable String[] strArr, String... strArr2) {
            this.directoryConfigId = i;
            this.defaultMaxSize = j;
            this.attachmentField = str;
            this.handler = reportHandler;
            this.extraFileExtensions = strArr;
            this.fileExtensions = strArr2;
        }
    }

    public interface CrashReportedObserver {
        void onCrashReported(CrashReportData crashReportData);
    }

    @ThreadSafe
    public interface ExcludedReportObserver {
        void onExclude(CrashReportData crashReportData);
    }

    public static final class FifoSpoolComparator implements Comparator<Spool.Descriptor> {
        @Override // java.util.Comparator
        public int compare(Spool.Descriptor descriptor, Spool.Descriptor descriptor2) {
            long j = descriptor.lastModifiedTime;
            long j2 = descriptor2.lastModifiedTime;
            if (j == j2) {
                return 0;
            }
            return j < j2 ? -1 : 1;
        }

        public /* synthetic */ FifoSpoolComparator(AnonymousClass1 anonymousClass1) {
        }

        public FifoSpoolComparator() {
        }
    }

    public static class Holder {
        public static final ErrorReporter ERROR_REPORTER = new ErrorReporter();
    }

    public interface ReportHandler {
        boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z);
    }

    public final class ReportsSenderWorker extends Thread {

        @Nullable
        public Throwable exception;

        @Nullable
        public FileGenerator mGenerator;

        @Nullable
        public final CrashReportData mInMemoryReportToSend;

        @Nullable
        public final Spool.FileBeingProduced mReportFileUnderConstruction;

        @Nullable
        public final CrashReportType[] mReportTypesToSend;

        public ReportsSenderWorker(@Nullable CrashReportData crashReportData, @Nullable Spool.FileBeingProduced fileBeingProduced, @Nullable CrashReportType[] crashReportTypeArr) {
            super("ReportsSenderWorker");
            this.exception = null;
            this.mGenerator = null;
            this.mInMemoryReportToSend = crashReportData;
            this.mReportFileUnderConstruction = fileBeingProduced;
            this.mReportTypesToSend = crashReportTypeArr;
        }

        @Nullable
        private PowerManager.WakeLock acquireWakeLock() {
            if (!new PackageManagerWrapper(ErrorReporter.this.mContext, ACRA.LOG_TAG).hasPermission("android.permission.WAKE_LOCK")) {
                return null;
            }
            PowerManager.WakeLock newWakeLock = ((PowerManager) ErrorReporter.this.mContext.getSystemService("power")).newWakeLock(1, "ACRA wakelock");
            newWakeLock.setReferenceCounted(false);
            newWakeLock.acquire();
            return newWakeLock;
        }

        @Nullable
        public Throwable getException() {
            return this.exception;
        }

        public void routeReportToFile(FileGenerator fileGenerator) {
            this.mGenerator = fileGenerator;
        }

        /* JADX WARN: Removed duplicated region for block: B:11:0x001a A[EXC_TOP_SPLITTER, SYNTHETIC] */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                r3 = this;
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this
                monitor-enter(r1)
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this     // Catch: java.lang.Throwable -> L32
                com.facebook.acra.ErrorReporter.access$808(r0)     // Catch: java.lang.Throwable -> L32
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L32
                r3.doSend()     // Catch: java.lang.Throwable -> Ld
                goto L10
            Ld:
                r0 = move-exception
                r3.exception = r0     // Catch: java.lang.Throwable -> L29
            L10:
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.Spool$FileBeingProduced r0 = r3.mReportFileUnderConstruction
                com.facebook.acra.ErrorReporter.access$900(r1, r0)
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this
                monitor-enter(r1)
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this     // Catch: java.lang.Throwable -> L26
                com.facebook.acra.ErrorReporter.access$810(r0)     // Catch: java.lang.Throwable -> L26
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L26
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.ErrorReporter.access$1000(r0)
                return
            L26:
                r0 = move-exception
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L26
                throw r0
            L29:
                r2 = move-exception
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.Spool$FileBeingProduced r0 = r3.mReportFileUnderConstruction
                com.facebook.acra.ErrorReporter.access$900(r1, r0)
                throw r2
            L32:
                r0 = move-exception
                monitor-exit(r1)     // Catch: java.lang.Throwable -> L32
                throw r0
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.ReportsSenderWorker.run():void");
        }

        public void doSend() throws ReportSenderException {
            ErrorReporter.mSendAttempts.getAndIncrement();
            try {
                PowerManager.WakeLock acquireWakeLock = acquireWakeLock();
                try {
                    CrashReportData crashReportData = this.mInMemoryReportToSend;
                    if (crashReportData == null) {
                        ErrorReporter.this.prepareReports(Integer.MAX_VALUE, this.mGenerator, true, this.mReportTypesToSend);
                    } else {
                        crashReportData.put(ReportField.UPLOADED_BY_PROCESS, CrashTimeDataCollector.getProcessNameFromAms(ErrorReporter.this.mContext));
                        ErrorReporter.this.sendCrashReport(crashReportData);
                        Spool.FileBeingProduced fileBeingProduced = this.mReportFileUnderConstruction;
                        if (fileBeingProduced != null) {
                            fileBeingProduced.fileName.delete();
                        }
                    }
                    if (acquireWakeLock == null || !acquireWakeLock.isHeld()) {
                        return;
                    }
                    acquireWakeLock.release();
                } finally {
                }
            } catch (Throwable th) {
                throw th;
            }
        }

        public ReportsSenderWorker(ErrorReporter errorReporter, CrashReportType... crashReportTypeArr) {
            this(null, null, crashReportTypeArr);
        }

        public ReportsSenderWorker(ErrorReporter errorReporter, @Nullable CrashReportData crashReportData, Spool.FileBeingProduced fileBeingProduced) {
            this(crashReportData, fileBeingProduced, null);
        }
    }

    public interface SecureSettingsResolver {
        String getString(ContentResolver contentResolver, String str);
    }

    private void buildAttachmentWrapperCrashReport(CrashReportData crashReportData, CrashReportType crashReportType, @Nullable Spool.FileBeingConsumed fileBeingConsumed, @Nullable Writer writer, boolean z) {
        try {
            crashReportData.put(ReportField.ACRA_REPORT_TYPE, crashReportType.name(), writer);
            CrashTimeDataCollector.gatherCrashData(this, this.mConfig, CRASH_ATTACHMENT_DUMMY_STACKTRACE, new CrashAttachmentException(), crashReportData, writer, crashReportType == CrashReportType.NATIVE_CRASH_REPORT ? fileBeingConsumed : null, z, false);
        } catch (Throwable th) {
            put(ReportField.REPORT_LOAD_THROW, C03K.A05("retrieve exception: ", th.getMessage()), crashReportData, writer);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:20:0x007c, code lost:
    
        if (r14 == null) goto L33;
     */
    /* JADX WARN: Removed duplicated region for block: B:19:0x0079  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int buildCachedCrashReport(com.facebook.acra.ErrorReporter.CrashReportType r12, @javax.annotation.Nullable java.lang.String r13, @javax.annotation.Nullable java.io.File r14, com.facebook.acra.FileGenerator r15) {
        /*
            r11 = this;
            r5 = r11
            r6 = r12
            boolean r0 = r11.shouldSkipReport(r12)
            r4 = 0
            if (r0 != 0) goto L81
            if (r13 != 0) goto L15
            if (r14 != 0) goto L15
            java.lang.String r0 = "stackTrace and traceFile can't be null at the same time"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass001.A0M(r0)
        L14:
            throw r0
        L15:
            r7 = 0
            if (r13 == 0) goto L19
            goto L31
        L19:
            if (r14 == 0) goto L35
            boolean r0 = r11.mustEmbedAttachments(r12)     // Catch: java.lang.Throwable -> L3c
            com.facebook.acra.CrashReportData r7 = r11.loadCrashAttachment(r14, r12, r0)     // Catch: java.lang.Throwable -> L3c
            if (r7 != 0) goto L35
            java.lang.String r2 = com.facebook.acra.ACRA.LOG_TAG     // Catch: java.lang.Throwable -> L3c
            java.lang.String r1 = "Failed to load crash attachment report %s"
            java.lang.Object[] r0 = new java.lang.Object[]{r14}     // Catch: java.lang.Throwable -> L3c
            kotlin.C0P1.A0A(r2, r1, r0)     // Catch: java.lang.Throwable -> L3c
            goto L7e
        L31:
            com.facebook.acra.CrashReportData r7 = r11.createCrashReportFromStackTrace(r13, r12)     // Catch: java.lang.Throwable -> L3c
        L35:
            r8 = 0
            r10 = 1
            r9 = r15
            r5.maybeSendCrashReport(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> L3c
            goto L76
        L3c:
            r3 = move-exception
            java.lang.String r0 = "Failed to build cached crash report"
            java.lang.StringBuilder r2 = kotlin.AnonymousClass001.A0j(r0)     // Catch: java.lang.Throwable -> L6a
            if (r14 == 0) goto L4d
            r0 = 32
            r2.append(r0)     // Catch: java.lang.Throwable -> L6a
            r2.append(r14)     // Catch: java.lang.Throwable -> L6a
        L4d:
            java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG     // Catch: java.lang.Throwable -> L6a
            java.lang.String r0 = r2.toString()     // Catch: java.lang.Throwable -> L6a
            kotlin.C0P1.A05(r1, r0, r3)     // Catch: java.lang.Throwable -> L6a
            java.lang.String r2 = "ANRValidationError<"
            java.lang.String r1 = kotlin.AnonymousClass001.A0T(r3)     // Catch: java.lang.Throwable -> L6a
            java.lang.String r0 = "::Non-cached>"
            java.lang.String r1 = kotlin.C03K.A0C(r2, r1, r0)     // Catch: java.lang.Throwable -> L6a
            java.lang.String r0 = r3.toString()     // Catch: java.lang.Throwable -> L6a
            r11.reportSoftError(r3, r1, r0, r11)     // Catch: java.lang.Throwable -> L6a
            goto L77
        L6a:
            r0 = move-exception
            if (r7 == 0) goto L70
            r11.closeInputStreamFields(r7)
        L70:
            if (r14 == 0) goto L14
            deleteFile(r14)
            throw r0
        L76:
            r4 = 1
        L77:
            if (r7 == 0) goto L7c
            r11.closeInputStreamFields(r7)
        L7c:
            if (r14 == 0) goto L81
        L7e:
            deleteFile(r14)
        L81:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.buildCachedCrashReport(com.facebook.acra.ErrorReporter$CrashReportType, java.lang.String, java.io.File, com.facebook.acra.FileGenerator):int");
    }

    public static boolean deleteFile(File file) {
        if (file == null) {
            return true;
        }
        boolean delete = file.delete();
        if (!delete && !file.exists()) {
            delete = true;
        }
        String str = ACRA.LOG_TAG;
        file.getName();
        if (!delete) {
            C0P1.A0B(str, "Could not delete error report: %s", file.getName());
        }
        return delete;
    }

    private void discardOverlappingReports(CrashReportType... crashReportTypeArr) {
        for (CrashReportType crashReportType : crashReportTypeArr) {
            if ((crashReportType == CrashReportType.NATIVE_CRASH_REPORT || crashReportType == CrashReportType.ACRA_CRASH_REPORT) && roughlyCountPendingReportsOfType(crashReportType) > 0) {
                purgeDirectory(C17j.A00(this.mContext, 1638712265), null);
                return;
            }
        }
    }

    private int keepNLatestDumpFiles(@Nullable File file) {
        File[] listFiles;
        if (file == null || !file.exists() || (listFiles = file.listFiles()) == null) {
            return 0;
        }
        Arrays.sort(listFiles, new Comparator<File>() { // from class: com.facebook.acra.ErrorReporter.4
            @Override // java.util.Comparator
            public /* bridge */ /* synthetic */ int compare(File file2, File file3) {
                return C1Gd.A06(file3, file2);
            }

            /* renamed from: compare, reason: avoid collision after fix types in other method */
            public int compare2(File file2, File file3) {
                return C1Gd.A06(file3, file2);
            }
        });
        int i = 0;
        int i2 = 0;
        for (File file2 : listFiles) {
            i2++;
            if (i2 > 5) {
                file2.delete();
                i++;
            }
        }
        return i;
    }

    private CrashReportData loadCrashAttachment(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private int maybeSendCrashReport(CrashReportType crashReportType, CrashReportData crashReportData, @Nullable Spool.FileBeingConsumed fileBeingConsumed, @Nullable FileGenerator fileGenerator, boolean z) throws Throwable {
        String name;
        boolean z2;
        String str;
        Writer writer = null;
        try {
            if (fileGenerator != null) {
                File generate = fileGenerator.generate();
                name = generate.getCanonicalPath();
                if (crashReportType == CrashReportType.ANR_REPORT && z) {
                    synchronized (this.mAnrFilesInProgress) {
                        this.mAnrFilesInProgress.add(name);
                    }
                }
                writer = CrashReportData.getWriter(new FileOutputStream(generate));
            } else {
                name = fileBeingConsumed.fileName.getName();
            }
            CrashReportData crashReportData2 = new CrashReportData();
            String str2 = crashReportType.attachmentField;
            if (str2 != null) {
                crashReportData2.put(crashReportType.attachmentField, crashReportData.get(str2), writer);
            }
            CrashReportType crashReportType2 = CrashReportType.ANR_REPORT;
            if (crashReportType != crashReportType2 || (str = crashReportData.get(ReportField.PROCESS_NAME)) == null) {
                z2 = true;
            } else {
                crashReportData2.put(ReportField.PROCESS_NAME, str, writer);
                z2 = false;
            }
            buildAttachmentWrapperCrashReport(crashReportData2, crashReportType, fileBeingConsumed, writer, z2);
            if (crashReportType == crashReportType2 && !z) {
                crashReportData2.put(ErrorReportingConstants.ANR_PARTIAL_REPORT, "true", writer);
                crashReportData2.put(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, ErrorReportingConstants.ANR_DEFAULT_RECOVERY_DELAY_VAL, writer);
                crashReportData2.put(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES, "1", writer);
            }
            crashReportData2.put(ReportField.REPORT_ID, name.substring(0, name.lastIndexOf(46)), writer);
            crashReportData2.merge((Map<String, String>) crashReportData, false, writer);
            crashReportData2.mergeFieldOverwrite(crashReportData, ReportField.APP_VERSION_CODE, writer);
            crashReportData2.mergeFieldOverwrite(crashReportData, ReportField.APP_VERSION_NAME, writer);
            crashReportData2.mergeFieldOverwrite(crashReportData, ReportField.SESSION_ID, writer);
            crashReportData2.put(ReportField.EXCEPTION_CAUSE, CRASH_ATTACHMENT_DUMMY_STACKTRACE, writer);
            if (writer == null) {
                sendCrashReport(crashReportData2);
                return 1;
            }
            try {
                writer.close();
                return 1;
            } catch (IOException e) {
                C0P1.A05(ACRA.LOG_TAG, "IO Exception", e);
                reportSoftError(e, "ANRValidationError<IOException::Non-cached>", e.toString(), this);
                return 1;
            }
        } catch (Throwable th) {
            if (0 != 0) {
                try {
                    writer.close();
                    throw th;
                } catch (IOException e2) {
                    C0P1.A05(ACRA.LOG_TAG, "IO Exception", e2);
                    reportSoftError(e2, "ANRValidationError<IOException::Non-cached>", e2.toString(), this);
                    throw th;
                }
            }
            throw th;
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:41:0x00cf A[Catch: all -> 0x00dd, TRY_ENTER, TRY_LEAVE, TryCatch #8 {all -> 0x00dd, blocks: (B:19:0x003a, B:30:0x0062, B:41:0x00cf, B:55:0x00d9, B:56:0x00dc, B:47:0x0072, B:33:0x009a, B:35:0x00af, B:37:0x00b5, B:39:0x00bd), top: B:18:0x003a, outer: #6, inners: #4 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int processCrashAttachmentsLocked(int r14, com.facebook.acra.ErrorReporter.CrashReportType r15, @javax.annotation.Nullable com.facebook.acra.FileGenerator r16, boolean r17) {
        /*
            Method dump skipped, instructions count: 242
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.processCrashAttachmentsLocked(int, com.facebook.acra.ErrorReporter$CrashReportType, com.facebook.acra.FileGenerator, boolean):int");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void startUploadIfReady() {
        if (this.mConfig.shouldUseUploadService() && this.mInitializationComplete && this.mBatchUploader != null && this.mFinishedCheckingReports && this.mPendingReportWriters <= 0 && !this.mConfig.shouldOnlyWriteReport() && !this.mStartedBatchUploader) {
            final File[] listFiles = C17j.A00(this.mContext, SC.android_traces_upload).listFiles();
            this.mStartedBatchUploader = true;
            new Thread(new Runnable() { // from class: com.facebook.acra.ErrorReporter.5
                @Override // java.lang.Runnable
                public void run() {
                    ErrorReporter.this.mBatchUploader.uploadReports(listFiles);
                }
            }).start();
        }
    }

    private void uncaughtExceptionImpl(Thread thread, Throwable th, boolean z) throws Throwable {
        this.mOomReservation = null;
        discardOverlappingReports(CrashReportType.ACRA_CRASH_REPORT);
        try {
            Api9Utils.disableStrictMode();
        } catch (Throwable th2) {
            tryLogInternalError(th2);
        }
        try {
            C0P1.A0A(ACRA.LOG_TAG, "ACRA caught a %s exception for %s version %s. Building report.", AnonymousClass001.A0T(th), this.mContext.getPackageName(), this.mAppVersionCode);
        } catch (Throwable th3) {
            tryLogInternalError(th3);
        }
        TreeMap treeMap = new TreeMap();
        treeMap.put(ReportField.THROWING_THREAD_NAME, String.valueOf(thread.getName()));
        Throwable translateException = translateException(th, treeMap);
        if (translateException != null) {
            int i = this.mConfig.shouldImmediatelyUpload() ? z ? 4 : 3 : 4;
            if (getMostSignificantCause(translateException) instanceof OutOfMemoryError) {
                i &= -2;
            }
            try {
                handleExceptionInternal(translateException, new CrashReportData(treeMap), null, i);
            } catch (Throwable th4) {
                if (z) {
                    throw th4;
                }
                C0P1.A05(ACRA.LOG_TAG, "error during error reporting: will attempt to report error", th4);
                uncaughtExceptionImpl(thread, th4, true);
            }
        }
    }

    public void amendANRReportWithSigquitData(String str, String str2) throws IOException {
        synchronized (this.mAnrFilesInProgress) {
            if (this.mAnrFilesInProgress.isEmpty()) {
                return;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(C1Ge.A0X(C03K.A05(AnonymousClass001.A0d(this.mAnrFilesInProgress.iterator()), ANR_EXTRA_PROPERTIES_EXTENSION)), true);
            CrashReportData crashReportData = new CrashReportData();
            if (str != null) {
                crashReportData.put(CrashReportType.ANR_REPORT.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
            } else {
                File A0X = C1Ge.A0X(str2);
                long length = A0X.length();
                FileInputStream fileInputStream = new FileInputStream(str2);
                try {
                    BufferedInputStream bufferedInputStream = new BufferedInputStream(fileInputStream);
                    SigquitFileHeader readSigquitFileHeader = readSigquitFileHeader(bufferedInputStream);
                    Object obj = readSigquitFileHeader.commandLine;
                    if (obj != null) {
                        crashReportData.put(ReportField.PROCESS_NAME, obj);
                    }
                    if (!TextUtils.isEmpty(readSigquitFileHeader.versionCode)) {
                        crashReportData.put(ReportField.APP_VERSION_CODE, readSigquitFileHeader.versionCode);
                        crashReportData.put(ReportField.APP_VERSION_NAME, readSigquitFileHeader.versionName);
                    }
                    slurpAttachment(crashReportData, bufferedInputStream, CrashReportType.ANR_REPORT, length);
                    fileInputStream.close();
                    deleteFile(A0X);
                } catch (Throwable th) {
                    try {
                        fileInputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            }
            crashReportData.store(fileOutputStream, (String) null);
            fileOutputStream.close();
        }
    }

    @Nullable
    public HashSet<String> getNewLibs(File file, @Nullable HashSet<String> hashSet) {
        Closeable closeable = null;
        if (hashSet == null || hashSet.isEmpty()) {
            return null;
        }
        try {
            try {
                sSystemLibFileLock.readLock().lock();
                BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                while (true) {
                    try {
                        String readLine = bufferedReader.readLine();
                        if (readLine == null) {
                            break;
                        }
                        if (hashSet.contains(readLine)) {
                            hashSet.remove(readLine);
                        }
                    } catch (IOException e) {
                        e = e;
                        closeable = bufferedReader;
                        C0P1.A05(ACRA.LOG_TAG, "GLC getNewLibs IO Exception", e);
                        safeClose(closeable);
                        C1Ge.A1T(sSystemLibFileLock);
                        return hashSet;
                    } catch (Throwable th) {
                        th = th;
                        closeable = bufferedReader;
                        safeClose(closeable);
                        C1Ge.A1T(sSystemLibFileLock);
                        throw th;
                    }
                }
                safeClose(bufferedReader);
            } catch (IOException e2) {
                e = e2;
            }
            C1Ge.A1T(sSystemLibFileLock);
            return hashSet;
        } catch (Throwable th2) {
            th = th2;
        }
    }

    public String getSigquitTracesExtension() {
        return REPORTFILE_EXTENSION;
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, String str, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, str, 1);
    }

    public void handleExceptionDelayed(Throwable th, @Nullable CrashReportData crashReportData) {
        handleExceptionInternal(th, crashReportData, null, 0);
    }

    public synchronized void setBatchUploader(BatchUploader batchUploader) {
        if (this.mConfig != null && this.mConfig.shouldUseUploadService()) {
            this.mBatchUploader = batchUploader;
            startUploadIfReady();
        }
    }

    /* renamed from: com.facebook.acra.ErrorReporter$3, reason: invalid class name */
    public class AnonymousClass3 {
        @Nullable
        public void handleException(Throwable th) {
            ErrorReporter.getInstance().handleException(th);
        }

        public void writeReportToStream(@Nullable Throwable th, OutputStream outputStream) throws Exception {
            ErrorReporter.getInstance().writeReportToStream(th, outputStream);
        }
    }

    public static class DefaultSecureSettingsResolver implements SecureSettingsResolver {
        @Override // com.facebook.acra.ErrorReporter.SecureSettingsResolver
        public String getString(ContentResolver contentResolver, String str) {
            return Settings.Secure.getString(contentResolver, str);
        }
    }

    public static class SigquitFileHeader {

        @Nullable
        public String commandLine;

        @Nullable
        public String versionCode;

        @Nullable
        public String versionName;

        public /* synthetic */ SigquitFileHeader(AnonymousClass1 anonymousClass1) {
        }

        public SigquitFileHeader() {
        }
    }

    public static /* synthetic */ int access$808(ErrorReporter errorReporter) {
        int i = errorReporter.mPendingReportWriters;
        errorReporter.mPendingReportWriters = i + 1;
        return i;
    }

    public static /* synthetic */ int access$810(ErrorReporter errorReporter) {
        int i = errorReporter.mPendingReportWriters;
        errorReporter.mPendingReportWriters = i - 1;
        return i;
    }

    private void addCriticalData() {
        String userId = CriticalAppData.getUserId(this.mContext);
        String clientUserId = CriticalAppData.getClientUserId(this.mContext);
        String deviceId = CriticalAppData.getDeviceId(this.mContext);
        if (userId.length() > 0) {
            setUserId(userId);
        }
        if (clientUserId.length() > 0) {
            setClientUserId(clientUserId);
        }
        if (deviceId.length() > 0) {
            putCustomDataInternal(ErrorReportingConstants.DEVICE_ID_KEY, deviceId);
        }
        Iterator A0t = AnonymousClass001.A0t(CriticalAppData.getAdditionalParamValues(this.mContext));
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            String A0o = C1Ge.A0o(A0w);
            if (!TextUtils.isEmpty(A0o)) {
                putCustomDataInternal(AnonymousClass001.A0f(A0w), A0o);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0029, code lost:
    
        if (r2 != null) goto L5;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void attachIabInfo(com.facebook.acra.CrashReportData r5) throws java.io.IOException {
        /*
            r4 = this;
            android.content.Context r0 = r4.mContext
            java.io.File r1 = r0.getFilesDir()
            java.lang.String r0 = "iab_open_times"
            java.io.File r3 = kotlin.AnonymousClass002.A01(r1, r0)
            java.lang.String r2 = readFile(r3)
            java.lang.String r0 = "NO_FILE"
            boolean r1 = r0.equals(r2)
            java.lang.String r0 = "IAB_OPEN_TIMES"
            if (r1 == 0) goto L29
            java.lang.String r2 = "0"
        L1c:
            r5.put(r0, r2)
        L1f:
            boolean r0 = r3.exists()
            if (r0 == 0) goto L28
            r3.delete()
        L28:
            return
        L29:
            if (r2 == 0) goto L1f
            goto L1c
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.attachIabInfo(com.facebook.acra.CrashReportData):void");
    }

    private void attachLastActivityInfo(CrashReportData crashReportData) throws IOException {
        File A01 = AnonymousClass002.A01(this.mContext.getFilesDir(), FILE_LAST_ACTIVITY);
        if (!A01.exists()) {
            crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, NO_FILE);
            return;
        }
        FileReader fileReader = new FileReader(A01);
        try {
            BufferedReader bufferedReader = new BufferedReader(fileReader, 1024);
            try {
                String readLine = bufferedReader.readLine();
                if (readLine != null) {
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, readLine);
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED_TIME, Long.toString(A01.lastModified()));
                }
                A01.delete();
                bufferedReader.close();
                fileReader.close();
            } catch (Throwable th) {
                try {
                    bufferedReader.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (Throwable th2) {
            try {
                fileReader.close();
            } catch (Throwable unused2) {
            }
            throw th2;
        }
    }

    private void cancelBlockingNotification() {
        C1Ge.A07(this.mContext).cancel(2);
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x004f A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:14:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void checkNativeReportsOnApplicationStart() {
        /*
            r6 = this;
            com.facebook.acra.ErrorReporter$CrashReportType r5 = com.facebook.acra.ErrorReporter.CrashReportType.NATIVE_CRASH_REPORT
            com.facebook.acra.ErrorReporter$CrashReportType[] r0 = new com.facebook.acra.ErrorReporter.CrashReportType[]{r5}
            int r4 = r6.roughlyCountPendingReportsOfType(r0)
            com.facebook.acra.config.AcraReportingConfig r0 = r6.mConfig
            int r3 = r0.getMaxPendingMiniDumpReports(r4)
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r3 >= r0) goto L27
            if (r4 <= r3) goto L27
            java.lang.Object[] r2 = kotlin.AnonymousClass001.A1a(r4)
            java.lang.String r1 = "ErrorReporter"
            java.lang.String r0 = "Minidump count above threshold %d"
            kotlin.C0P1.A0B(r1, r0, r2)
            int r0 = r4 - r3
            r6.removeCrashFiles(r5, r0)
        L27:
            r0 = 5
            if (r4 <= r0) goto L52
            com.facebook.acra.ErrorReporter$CrashReportType[] r1 = new com.facebook.acra.ErrorReporter.CrashReportType[]{r5}
            com.facebook.acra.ErrorReporter$ReportsSenderWorker r0 = new com.facebook.acra.ErrorReporter$ReportsSenderWorker
            r0.<init>(r6, r1)
            java.lang.Object r2 = com.facebook.acra.ErrorReporter.Api9Utils.saveStrictMode()
            com.facebook.acra.ErrorReporter.Api9Utils.disableStrictMode()
            r0.doSend()     // Catch: java.lang.Throwable -> L3e
            goto L4d
        L3e:
            r1 = move-exception
            java.lang.String r0 = "sending native reports on app launch"
            r6.tryLogInternalError(r0, r1)     // Catch: java.lang.Throwable -> L46
            goto L4d
        L46:
            r0 = move-exception
            if (r2 == 0) goto L4c
            com.facebook.acra.ErrorReporter.Api9Utils.restoreStrictMode(r2)
        L4c:
            throw r0
        L4d:
            if (r2 == 0) goto L52
            com.facebook.acra.ErrorReporter.Api9Utils.restoreStrictMode(r2)
        L52:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.checkNativeReportsOnApplicationStart():void");
    }

    private void closeInputStreamFields(CrashReportData crashReportData) {
        InputStream inputStream;
        Iterator A0t = AnonymousClass001.A0t(crashReportData.mInputStreamFields);
        while (A0t.hasNext()) {
            InputStreamField inputStreamField = (InputStreamField) AnonymousClass001.A0w(A0t).getValue();
            if (inputStreamField != null && (inputStream = inputStreamField.mInputStream) != null) {
                try {
                    inputStream.close();
                } catch (IOException unused) {
                }
            }
        }
    }

    public static boolean containsKeyInCustomData(String str) {
        return ProxyCustomDataStore.Holder.CUSTOM_DATA.containsKey(str);
    }

    private CrashReportData createCrashReportFromStackTrace(String str, CrashReportType crashReportType) {
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put(ReportField.TIME_OF_CRASH, Long.toString(System.currentTimeMillis()));
        try {
            crashReportData.put(crashReportType.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
        } catch (IOException e) {
            e.printStackTrace();
            crashReportData.put(ReportField.REPORT_LOAD_THROW, C03K.A05("throwable: ", e.getMessage()));
            C0P1.A05(ACRA.LOG_TAG, "Could not load crash report. File will be deleted.", e);
        }
        backfillCrashReportData(crashReportData);
        return crashReportData;
    }

    /* JADX WARN: Code restructure failed: missing block: B:5:0x0017, code lost:
    
        if (r1.equals("false") == false) goto L6;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void foregroundNativeCrashDetect(com.facebook.acra.Spool.FileBeingConsumed r6) {
        /*
            r5 = this;
            java.io.RandomAccessFile r0 = r6.file     // Catch: java.lang.Exception -> L54
            com.facebook.acra.util.minidump.MinidumpReader r2 = new com.facebook.acra.util.minidump.MinidumpReader     // Catch: java.lang.Exception -> L54
            r2.<init>(r0)     // Catch: java.lang.Exception -> L54
            java.lang.String r0 = "APP_STARTED_IN_BACKGROUND"
            java.lang.String r1 = r2.getCustomData(r0)     // Catch: java.lang.Exception -> L54
            r4 = 0
            if (r1 == 0) goto L19
            java.lang.String r0 = "false"
            boolean r0 = r1.equals(r0)     // Catch: java.lang.Exception -> L54
            r3 = 1
            if (r0 != 0) goto L1a
        L19:
            r3 = 0
        L1a:
            r0 = -87110452(0xfffffffffacecccc, float:-5.3688346E35)
            java.lang.String r2 = r2.getString(r0)     // Catch: java.lang.Exception -> L54
            r1 = -1
            if (r2 == 0) goto L2c
            java.lang.String r0 = "Resumed"
            int r0 = r2.indexOf(r0)     // Catch: java.lang.Exception -> L54
            if (r0 != r1) goto L38
        L2c:
            if (r3 == 0) goto L5d
            if (r2 == 0) goto L5d
            java.lang.String r0 = "\"activities\":[]"
            int r0 = r2.indexOf(r0)     // Catch: java.lang.Exception -> L54
            if (r0 == r1) goto L5d
        L38:
            android.content.Context r1 = r5.mContext     // Catch: java.lang.Exception -> L54
            java.lang.String r0 = "FacebookApplication"
            android.content.SharedPreferences r0 = r1.getSharedPreferences(r0, r4)     // Catch: java.lang.Exception -> L54
            android.content.SharedPreferences$Editor r3 = r0.edit()     // Catch: java.lang.Exception -> L54
            java.lang.String r2 = "crash_foreground_timestamp"
            java.io.File r0 = r6.fileName     // Catch: java.lang.Exception -> L54
            long r0 = r0.lastModified()     // Catch: java.lang.Exception -> L54
            android.content.SharedPreferences$Editor r0 = r3.putLong(r2, r0)     // Catch: java.lang.Exception -> L54
            r0.commit()     // Catch: java.lang.Exception -> L54
            return
        L54:
            r3 = move-exception
            java.lang.String r2 = com.facebook.acra.ACRA.LOG_TAG
            r1 = 0
            java.lang.String r0 = "Error writing into the SharedPreferences"
            r5.writeToLogBridge(r2, r0, r3, r1)
        L5d:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.foregroundNativeCrashDetect(com.facebook.acra.Spool$FileBeingConsumed):void");
    }

    public static File getCrashDumpSysLibPath(Context context) {
        return context.getFileStreamPath(CRASH_DUMP_SYS_LIBS_FILE);
    }

    @Nullable
    public static String getCustomData(String str) {
        return ProxyCustomDataStore.Holder.CUSTOM_DATA.getCustomData(str);
    }

    public static ErrorReporter getInstance() {
        return Holder.ERROR_REPORTER;
    }

    @Nullable
    public static String getLogcatFileName(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType) {
        if (crashReportType != CrashReportType.NATIVE_CRASH_REPORT) {
            return null;
        }
        try {
            return new MinidumpReader(fileBeingConsumed.file).getCustomData(ACRA.LOGCAT_FILE_KEY);
        } catch (IOException e) {
            C0P1.A0D(ACRA.LOG_TAG, e, "Failed to find logcat file %s", fileBeingConsumed.fileName);
            return null;
        }
    }

    public static Throwable getMostSignificantCause(Throwable th) {
        if (!(th instanceof C2L6)) {
            while (th.getCause() != null) {
                th = th.getCause();
            }
        }
        return th;
    }

    public static int getSendAttempts() {
        return mSendAttempts.get();
    }

    /* JADX WARN: Code restructure failed: missing block: B:153:0x00b4, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:154:0x00b5, code lost:
    
        r10.generatingIoError = r1;
        tryLogInternalError(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:19:0x004c, code lost:
    
        if (com.facebook.acra.ErrorReporter.CrashReportType.ACRA_CRASH_REPORT.getPendingCrashReports(r26.mContext).mDescriptors.length <= 5) goto L19;
     */
    /* JADX WARN: Removed duplicated region for block: B:113:0x011f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:132:0x0119 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:136:0x00d7 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x007f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00f0 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00ff A[Catch: all -> 0x0173, TryCatch #12 {all -> 0x0173, blocks: (B:137:0x00d7, B:32:0x00db, B:35:0x00f2, B:36:0x00f5, B:38:0x00ff, B:39:0x0106, B:41:0x0110, B:44:0x015b, B:131:0x0155, B:114:0x011f, B:115:0x0127, B:117:0x012d, B:125:0x014c), top: B:136:0x00d7, outer: #16, inners: #14 }] */
    /* JADX WARN: Removed duplicated region for block: B:41:0x0110 A[Catch: all -> 0x0173, TryCatch #12 {all -> 0x0173, blocks: (B:137:0x00d7, B:32:0x00db, B:35:0x00f2, B:36:0x00f5, B:38:0x00ff, B:39:0x0106, B:41:0x0110, B:44:0x015b, B:131:0x0155, B:114:0x011f, B:115:0x0127, B:117:0x012d, B:125:0x014c), top: B:136:0x00d7, outer: #16, inners: #14 }] */
    /* JADX WARN: Removed duplicated region for block: B:49:0x01b6 A[Catch: all -> 0x021d, TryCatch #16 {all -> 0x021d, blocks: (B:47:0x01b2, B:49:0x01b6, B:50:0x01bf, B:52:0x01c3, B:54:0x01c7, B:56:0x01cf, B:58:0x01d3, B:59:0x01d5, B:80:0x0209, B:95:0x01ad, B:106:0x0188, B:151:0x00ae, B:89:0x0196, B:91:0x019b, B:92:0x019e, B:148:0x00a8, B:137:0x00d7, B:32:0x00db, B:35:0x00f2, B:36:0x00f5, B:38:0x00ff, B:39:0x0106, B:41:0x0110, B:44:0x015b, B:131:0x0155, B:114:0x011f, B:115:0x0127, B:117:0x012d, B:125:0x014c), top: B:147:0x00a8, inners: #9, #10, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:52:0x01c3 A[Catch: all -> 0x021d, TryCatch #16 {all -> 0x021d, blocks: (B:47:0x01b2, B:49:0x01b6, B:50:0x01bf, B:52:0x01c3, B:54:0x01c7, B:56:0x01cf, B:58:0x01d3, B:59:0x01d5, B:80:0x0209, B:95:0x01ad, B:106:0x0188, B:151:0x00ae, B:89:0x0196, B:91:0x019b, B:92:0x019e, B:148:0x00a8, B:137:0x00d7, B:32:0x00db, B:35:0x00f2, B:36:0x00f5, B:38:0x00ff, B:39:0x0106, B:41:0x0110, B:44:0x015b, B:131:0x0155, B:114:0x011f, B:115:0x0127, B:117:0x012d, B:125:0x014c), top: B:147:0x00a8, inners: #9, #10, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:58:0x01d3 A[Catch: all -> 0x021d, TryCatch #16 {all -> 0x021d, blocks: (B:47:0x01b2, B:49:0x01b6, B:50:0x01bf, B:52:0x01c3, B:54:0x01c7, B:56:0x01cf, B:58:0x01d3, B:59:0x01d5, B:80:0x0209, B:95:0x01ad, B:106:0x0188, B:151:0x00ae, B:89:0x0196, B:91:0x019b, B:92:0x019e, B:148:0x00a8, B:137:0x00d7, B:32:0x00db, B:35:0x00f2, B:36:0x00f5, B:38:0x00ff, B:39:0x0106, B:41:0x0110, B:44:0x015b, B:131:0x0155, B:114:0x011f, B:115:0x0127, B:117:0x012d, B:125:0x014c), top: B:147:0x00a8, inners: #9, #10, #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:61:0x0210  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x01d9 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x0196 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.ErrorReporter.ReportsSenderWorker handleExceptionInternal(java.lang.Throwable r27, com.facebook.acra.CrashReportData r28, @javax.annotation.Nullable java.lang.String r29, int r30) {
        /*
            Method dump skipped, instructions count: 562
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.handleExceptionInternal(java.lang.Throwable, com.facebook.acra.CrashReportData, java.lang.String, int):com.facebook.acra.ErrorReporter$ReportsSenderWorker");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public CrashReportData loadAcraCrashReport(Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        return loadCrashReport(fileBeingConsumed, CrashReportType.ACRA_CRASH_REPORT, this.mMaxReportSize, true);
    }

    private CrashReportData loadCrashReport(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, long j, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed.fileName, fileBeingConsumed.file, crashReportType, j, z);
    }

    private void maybeRemoveAnrReports() {
        CrashReportType crashReportType = CrashReportType.CACHED_ANR_REPORT;
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(crashReportType);
        int maxPendingAnrReports = this.mConfig.getMaxPendingAnrReports(roughlyCountPendingReportsOfType);
        if (maxPendingAnrReports >= Integer.MAX_VALUE || roughlyCountPendingReportsOfType <= maxPendingAnrReports) {
            return;
        }
        C0P1.A0B(TAG, "Anr count %d above threshold %d", AnonymousClass001.A1b(Integer.valueOf(roughlyCountPendingReportsOfType), maxPendingAnrReports));
        removeCrashFiles(crashReportType, roughlyCountPendingReportsOfType - maxPendingAnrReports);
    }

    private boolean mustEmbedAttachments(CrashReportType crashReportType) {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            Iterator<ReportSender> it = this.mReportSenders.iterator();
            while (it.hasNext()) {
                if (!it.next().supportsMultipart()) {
                }
            }
            return false;
        }
        return true;
    }

    public static boolean objectsEqual(@Nullable Object obj, @Nullable Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    private void preallocateReportFile(File file, long j) throws IOException {
        Spool.FileBeingProduced produceWithDonorFile = CrashReportType.ACRA_CRASH_REPORT.getSpool(this.mContext).produceWithDonorFile(genCrashReportFileName(ErrorReporter.class, UUID.randomUUID(), REPORTFILE_EXTENSION), null);
        try {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(produceWithDonorFile.fileName);
                try {
                    byte[] bArr = new byte[C0Ks.THEME];
                    for (long j2 = 0; j2 < j; j2 += C0Ks.THEME) {
                        fileOutputStream.write(bArr);
                    }
                    fileOutputStream.getFD().sync();
                    fileOutputStream.close();
                    renameOrThrow(produceWithDonorFile.fileName, file);
                    produceWithDonorFile.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (produceWithDonorFile != null) {
                    try {
                        produceWithDonorFile.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } finally {
            produceWithDonorFile.fileName.delete();
        }
    }

    private void processCrashAttachmentAfterSend(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, @Nullable File file, @Nullable String str) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT && file != null && file.exists()) {
            File A01 = AnonymousClass002.A01(file, fileBeingConsumed.fileName.getName());
            A01.delete();
            fileBeingConsumed.fileName.renameTo(A01);
            fileBeingConsumed.fileName.getCanonicalPath();
            A01.getCanonicalPath();
        } else {
            fileBeingConsumed.fileName.getCanonicalPath();
            deleteFile(fileBeingConsumed.fileName);
        }
        if (str != null) {
            deleteFile(C1Ge.A0X(str));
        }
    }

    private void processCrashAttachmentBeforeSend(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, CrashReportData crashReportData, boolean z) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            if (!z) {
                NativeCrashDumpReporterUtil.processHeapDump(this.mContext, crashReportData, fileBeingConsumed, this.mConfig);
            }
            foregroundNativeCrashDetect(fileBeingConsumed);
            MinidumpReader minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            String customData = minidumpReader.getCustomData("session_id");
            if (!TextUtils.isEmpty(customData)) {
                crashReportData.put(ReportField.SESSION_ID, customData);
            }
            String customData2 = minidumpReader.getCustomData("is_first_run_after_upgrade");
            if (!TextUtils.isEmpty(customData2)) {
                crashReportData.put("is_first_run_after_upgrade", customData2);
            }
            String customData3 = minidumpReader.getCustomData(ReportField.SHOULD_REPORT_DISK_INFO_NATIVE);
            if (!TextUtils.isEmpty(customData3)) {
                crashReportData.put(ReportField.SHOULD_REPORT_DISK_INFO_NATIVE, customData3);
            }
            String customData4 = minidumpReader.getCustomData(ReportField.NO_DEVICE_MEMORY);
            if (!TextUtils.isEmpty(customData4)) {
                crashReportData.put(ReportField.NO_DEVICE_MEMORY, customData4);
            }
            Integer num = minidumpReader.getInt(MinidumpReader.MD_FB_APP_VERSION_CODE);
            if (num != null) {
                crashReportData.put(ReportField.APP_VERSION_CODE, num.toString());
            }
            String string = minidumpReader.getString(MinidumpReader.MD_FB_APP_VERSION_NAME);
            if (!TextUtils.isEmpty(string)) {
                crashReportData.put(ReportField.APP_VERSION_NAME, string);
            }
            String customData5 = minidumpReader.getCustomData(ACRA.BREAKPAD_LIB_NAME);
            if (TextUtils.isEmpty(customData5)) {
                return;
            }
            crashReportData.put(ReportField.BREAKPAD_LIB_NAME, customData5);
        }
    }

    public static void purgeDirectory(File file, @Nullable final String str) {
        File[] listFiles;
        FileFilter fileFilter = str != null ? new FileFilter() { // from class: com.facebook.acra.ErrorReporter.1
            @Override // java.io.FileFilter
            public boolean accept(File file2) {
                return file2.getName().endsWith(str);
            }
        } : null;
        if (file == null || (listFiles = file.listFiles(fileFilter)) == null) {
            return;
        }
        for (File file2 : listFiles) {
            if (file2.isDirectory()) {
                purgeDirectory(file2, str);
            }
            deleteFile(file2);
        }
    }

    public static void put(String str, String str2, CrashReportData crashReportData, @Nullable Writer writer) {
        if (crashReportData.generatingIoError != null) {
            writer = null;
        }
        try {
            crashReportData.put(str, str2, writer);
        } catch (IOException e) {
            crashReportData.generatingIoError = e;
        }
    }

    public static void putCustomDataInternal(String str, @Nullable String str2) {
        ProxyCustomDataStore.Holder.CUSTOM_DATA.setCustomData(str, str2, new Object[0]);
    }

    public static String readVersionLine(BufferedInputStream bufferedInputStream) throws IOException {
        bufferedInputStream.mark(21);
        int read = bufferedInputStream.read();
        char[] cArr = new char[20];
        int i = 0;
        while (true) {
            if (read != -1 && i < 20 && read != 10) {
                if (!Character.isDigit(read) && read != 46) {
                    bufferedInputStream.reset();
                    i = 0;
                    break;
                }
                cArr[i] = (char) read;
                read = bufferedInputStream.read();
                i++;
            } else {
                break;
            }
        }
        return new String(cArr, 0, i);
    }

    @SuppressLint({"CatchGeneralException"})
    private void removeCrashFiles(final CrashReportType crashReportType, int i) {
        if (i > 0) {
            try {
                Spool.Snapshot snapshot = crashReportType.getSpool(this.mContext).snapshot(new FifoSpoolComparator(), new FilenameFilter() { // from class: com.facebook.acra.ErrorReporter.6
                    @Override // java.io.FilenameFilter
                    public boolean accept(File file, String str) {
                        for (String str2 : crashReportType.fileExtensions) {
                            if (str.endsWith(str2)) {
                                return true;
                            }
                        }
                        return false;
                    }
                });
                if (snapshot == null) {
                    C0P1.A02(TAG, "removeCrashFiles no snapshot");
                    return;
                }
                while (snapshot.hasNext() && i > 0) {
                    Spool.FileBeingConsumed next = snapshot.next();
                    if (next.fileName != null) {
                        String[] strArr = crashReportType.extraFileExtensions;
                        if (strArr != null) {
                            for (String str : strArr) {
                                C1Ge.A0X(C03K.A05(next.fileName.getCanonicalPath(), str)).delete();
                            }
                        }
                        if (next.fileName.delete()) {
                            i--;
                        } else {
                            C0P1.A0B(TAG, "removeCrashFiles Crash file not deleted %s", next.fileName.getAbsolutePath());
                        }
                    }
                }
            } catch (Throwable th) {
                C0P1.A05(TAG, "removeCrashFiles", th);
            }
        }
    }

    public static void removeCustomDataInternal(@Nullable String str) {
        ProxyCustomDataStore.Holder.CUSTOM_DATA.removeCustomData(str);
    }

    private void reportSoftError(Throwable th, String str, String str2, ErrorReporter errorReporter) {
        reportSoftError(th, str, str2, this.mConfig == null ? null : this.mConfig.getSessionId(), errorReporter);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void safeClose(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (Throwable th) {
                tryLogInternalError("safeClose", th);
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendCrashReport(CrashReportData crashReportData) throws ReportSenderException {
        ArrayList A07;
        if (this.mConfig.isZeroCrashlogBlocked()) {
            return;
        }
        if (this.mConfig.shouldOnlyWriteReport()) {
            writeJsonReport(crashReportData);
            return;
        }
        synchronized (this.mReportSenders) {
            A07 = AnonymousClass002.A07(this.mReportSenders);
        }
        if (A07.isEmpty()) {
            throw new ReportSenderException("no configured report senders", null);
        }
        Iterator it = A07.iterator();
        boolean z = false;
        while (it.hasNext()) {
            ReportSender reportSender = (ReportSender) it.next();
            try {
                reportSender.send(crashReportData);
                z = true;
            } catch (ReportSenderException e) {
                if (z) {
                    C0P1.A0E(ACRA.LOG_TAG, e, "ReportSender of class %s failed but other senders completed their task. ACRA will not send this report again.", AnonymousClass001.A0U(reportSender));
                } else if (!(reportSender instanceof BaseHttpPostSender) || !this.mConfig.shouldUseUploadService() || !writeJsonReport(crashReportData)) {
                    throw e;
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldReportANRs() {
        return false;
    }

    private boolean shouldSkipReport(CrashReportType crashReportType) {
        return AnonymousClass002.A01(C17j.A00(this.mContext, crashReportType.directoryConfigId), ".noupload").exists();
    }

    @SuppressLint({"ImprovedNewApi", "CatchGeneralException", "DeprecatedMethod"})
    private void showBlockingNotification(StartupBlockingConfig startupBlockingConfig) {
        try {
            Notification.Builder smallIcon = new Notification.Builder(this.mContext).setContentTitle(this.mContext.getString(startupBlockingConfig.notificationTitle)).setContentText(this.mContext.getString(startupBlockingConfig.notificationText)).setSmallIcon(R.drawable.ic_dialog_alert);
            Api16Utils.applyBigTextStyle(smallIcon, this.mContext.getString(startupBlockingConfig.notificationText));
            C1Ge.A07(this.mContext).notify(2, smallIcon.getNotification());
        } catch (Throwable unused) {
        }
    }

    private void slurpAttachment(CrashReportData crashReportData, InputStream inputStream, CrashReportType crashReportType, long j) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            try {
                attachLastActivityInfo(crashReportData);
            } catch (IOException e) {
                C0P1.A07(TAG, "error attaching activity information", e);
            }
            try {
                attachIabInfo(crashReportData);
            } catch (IOException e2) {
                C0P1.A07(TAG, "error attaching IAB information", e2);
            }
        }
        crashReportData.put(crashReportType.attachmentField, AttachmentUtil.loadAttachment(inputStream, (int) j));
        crashReportData.put(ReportField.ATTACHMENT_ORIGINAL_SIZE, String.valueOf(j));
    }

    public static String throwableToString(Throwable th) {
        if (th == null) {
            th = new Exception("Report requested by developer");
        }
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.close();
        if (th instanceof StackOverflowError) {
            trimStackBuffer(stringWriter.getBuffer(), MAX_STACK_LENGTH_FOR_OVERFLOW);
        }
        return stringWriter.toString();
    }

    /* JADX WARN: Code restructure failed: missing block: B:16:0x0025, code lost:
    
        if (r8 == r8) goto L16;
     */
    /* JADX WARN: Code restructure failed: missing block: B:17:0x0027, code lost:
    
        r5 = r5 + 1;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.Throwable translateException(java.lang.Throwable r8, java.util.Map<java.lang.String, java.lang.String> r9) {
        /*
            r7 = this;
            java.util.concurrent.atomic.AtomicReference<com.facebook.acra.ExceptionTranslationHook> r0 = r7.mExceptionTranslationHook
            java.lang.Object r6 = r0.get()
            com.facebook.acra.ExceptionTranslationHook r6 = (com.facebook.acra.ExceptionTranslationHook) r6
            r5 = 0
        L9:
            r4 = r6
        La:
            if (r4 == 0) goto L25
            if (r8 == 0) goto L2c
            java.lang.String r0 = "translate"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass001.A0O(r0)     // Catch: java.lang.Throwable -> L16
            throw r0     // Catch: java.lang.Throwable -> L16
        L16:
            r3 = move-exception
            java.lang.String r2 = com.facebook.acra.ACRA.LOG_TAG
            java.lang.Object[] r1 = new java.lang.Object[]{r4}
            java.lang.String r0 = "ignoring error in exception translation hook %s"
            kotlin.C0P1.A0E(r2, r3, r0, r1)
            com.facebook.acra.ExceptionTranslationHook r4 = r4.next
            goto La
        L25:
            if (r8 == r8) goto L2c
            int r5 = r5 + 1
            r0 = 4
            if (r5 < r0) goto L9
        L2c:
            return r8
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.translateException(java.lang.Throwable, java.util.Map):java.lang.Throwable");
    }

    private void tryLogInternalError(@Nullable String str, Throwable th) {
        if (str == null) {
            str = "???";
        }
        try {
            C0P1.A0D(ACRA.LOG_TAG, th, "internal ACRA error: %s: ", str);
        } catch (Throwable unused) {
        }
    }

    private boolean writeJsonReport(CrashReportData crashReportData) {
        String A0p;
        SecureRandom secureRandom = new SecureRandom();
        try {
            A0p = new UUID(secureRandom.nextLong() ^ this.mAppStartTickTimeMs, secureRandom.nextLong() ^ (this.mUserId == null ? 0L : Long.parseLong(this.mUserId))).toString();
        } catch (NumberFormatException unused) {
            A0p = C1Gc.A0p();
        }
        File A01 = AnonymousClass002.A01(C17j.A00(this.mContext, SC.android_traces_upload), C03K.A05(A0p, ".gz"));
        HashMap A0p2 = AnonymousClass001.A0p();
        Iterator A0t = AnonymousClass001.A0t(crashReportData.mInputStreamFields);
        while (A0t.hasNext()) {
            Map.Entry A0w = AnonymousClass001.A0w(A0t);
            if (AnonymousClass001.A0f(A0w).equals(ReportField.MINIDUMP)) {
                A0p2.put(A0w.getKey(), A0w.getValue());
            } else {
                A0w.getKey();
            }
        }
        if (!JsonReportWriter.writeGzipJsonReport(crashReportData, A0p2, A01)) {
            return false;
        }
        A01.getName();
        return true;
    }

    private void writeToLogBridge(String str, String str2, Throwable th, @Nullable String str3) {
        StackTraceElement stackTraceElement = new Throwable().getStackTrace()[0];
        for (StackTraceElement stackTraceElement2 : th.getStackTrace()) {
            if (stackTraceElement2.getClassName().equals(stackTraceElement.getClassName()) && stackTraceElement2.getMethodName().equals(stackTraceElement.getMethodName())) {
                C0P1.A05(TAG, "Unable to log over log bridge due to exception.", th);
                return;
            }
        }
        LogBridge logBridge = getLogBridge();
        if (logBridge != null) {
            if (str3 != null) {
                str2 = C03K.A0C(str2, LogCatCollector.NEWLINE, str3);
                th = null;
            }
            logBridge.log(str, str2, th);
            return;
        }
        if (str3 != null) {
            C0P1.A0A(str, "%s\n%s", str2, str3);
        } else {
            C0P1.A0D(str, th, "%s", str2);
        }
    }

    public void addExceptionTranslationHook(ExceptionTranslationHook exceptionTranslationHook) {
        exceptionTranslationHook.next = this.mExceptionTranslationHook.getAndSet(exceptionTranslationHook);
    }

    public void addReportSender(ReportSender reportSender) {
        synchronized (this.mReportSenders) {
            this.mReportSenders.add(reportSender);
        }
    }

    public boolean addToAnrInProgressUpdateFile(Map<String, String> map) throws IOException {
        synchronized (this.mAnrFilesInProgress) {
            if (this.mAnrFilesInProgress.isEmpty()) {
                return false;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(C1Ge.A0X(C03K.A05(AnonymousClass001.A0d(this.mAnrFilesInProgress.iterator()), ANR_EXTRA_PROPERTIES_EXTENSION)), true);
            new CrashReportData(map).store(fileOutputStream, (String) null);
            fileOutputStream.close();
            return true;
        }
    }

    public void backfillCrashReportData(CrashReportData crashReportData) {
        String str = crashReportData.get(ReportField.REPORT_ID);
        if (str == null || str.length() == 0) {
            Iterator A0t = AnonymousClass001.A0t(this.mConstantFields);
            while (A0t.hasNext()) {
                Map.Entry A0w = AnonymousClass001.A0w(A0t);
                if (crashReportData.get(A0w.getKey()) == null) {
                    crashReportData.put(A0w.getKey(), A0w.getValue());
                }
            }
        }
        String userId = getUserId();
        String str2 = crashReportData.get(ReportField.UID);
        if (TextUtils.isEmpty(userId) || !TextUtils.isEmpty(str2)) {
            return;
        }
        crashReportData.put(ReportField.UID, userId);
    }

    @ThreadSafe(enableChecks = false)
    public void checkNativeReports() {
        CrashReportType crashReportType = CrashReportType.NATIVE_CRASH_REPORT;
        if (roughlyCountPendingReportsOfType(crashReportType) > 0) {
            checkReportsOfType(crashReportType);
        }
    }

    public ReportsSenderWorker checkReportsOfType(CrashReportType... crashReportTypeArr) {
        ReportsSenderWorker reportsSenderWorker = new ReportsSenderWorker(this, crashReportTypeArr);
        reportsSenderWorker.start();
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(crashReportTypeArr);
        StartupBlockingConfig startupBlockingConfig = this.mConfig.getStartupBlockingConfig();
        if (startupBlockingConfig != null && roughlyCountPendingReportsOfType > startupBlockingConfig.minNumQueuedReportsToBlockStartup) {
            long uptimeMillis = SystemClock.uptimeMillis();
            try {
                try {
                    if (startupBlockingConfig.notifyWhileBlockingStartup) {
                        showBlockingNotification(startupBlockingConfig);
                    }
                    reportsSenderWorker.join(startupBlockingConfig.maxTimeSpentBlockedOnUploadMs);
                    if (startupBlockingConfig.notifyWhileBlockingStartup) {
                        cancelBlockingNotification();
                    }
                } catch (InterruptedException unused) {
                    Log.e(ACRA.LOG_TAG, "interrupted while waiting for error reports to upload");
                }
            } finally {
                StartTimeBlockedRecorder.sDurationStartupBlocked = SystemClock.uptimeMillis() - uptimeMillis;
                StartTimeBlockedRecorder.sTotalCrashesUploaded = roughlyCountPendingReportsOfType;
            }
        }
        return reportsSenderWorker;
    }

    public void deletePartialANRReports() {
        synchronized (ANR_REPORTING_LOCK) {
            purgeDirectory(C17j.A00(this.mContext, 1638712265), REPORTFILE_EXTENSION);
        }
    }

    public SimpleTraceLogger getActivityLogger() {
        return this.mActivityLogger;
    }

    public String getAppStartDateFormat3339() {
        String format3339;
        synchronized (this.mAppStartDate) {
            format3339 = this.mAppStartDate.format3339(false);
        }
        return format3339;
    }

    public long getAppStartTickTimeMs() {
        return this.mAppStartTickTimeMs;
    }

    public String getAppVersionCode() {
        return this.mAppVersionCode;
    }

    public String getAppVersionName() {
        return this.mAppVersionName;
    }

    public String getClientUserId() {
        return this.mClientUserId;
    }

    public Map<String, String> getConstantFields() {
        return this.mConstantFields;
    }

    public Context getContext() {
        return this.mContext;
    }

    public Map<String, String> getCustomFieldsSnapshot() {
        return ProxyCustomDataStore.Holder.CUSTOM_DATA.getSnapshot();
    }

    @Nullable
    public String getEventsLog() {
        return null;
    }

    public Map<String, CustomReportDataSupplier> getLazyCustomFieldsSnapshot() {
        TreeMap treeMap;
        synchronized (this.mInstanceLazyCustomParameters) {
            treeMap = new TreeMap(this.mInstanceLazyCustomParameters);
        }
        return treeMap;
    }

    @Nullable
    public LogBridge getLogBridge() {
        return this.mLogBridge;
    }

    @Nullable
    public String getLogcatOutputIfPidFound(boolean z, @Nullable Integer num) {
        String collectLogCat = LogCatCollector.collectLogCat(this.mContext, this.mConfig, null, null, false, z, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
        if (collectLogCat == null || !(num == null || Pattern.compile(C03K.A0C("^\\d+-\\d+\\s+\\d+:\\d+:\\d+\\.\\d+\\s+", num.toString(), "\\s+\\d+\\s+[A-Z]\\s+(.*?)$"), 8).matcher(collectLogCat).find())) {
            return null;
        }
        return collectLogCat;
    }

    public String getSigquitTracesPath() {
        return C17j.A00(this.mContext, 1638712265).getPath();
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
    }

    @Override // kotlin.C2OY
    public void handleUncaughtException(Thread thread, Throwable th, @Nullable C0NQ c0nq) {
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.ACRA_CRASH_REPORT);
        int maxPendingJavaCrashReports = this.mConfig.getMaxPendingJavaCrashReports(roughlyCountPendingReportsOfType);
        if (maxPendingJavaCrashReports < Integer.MAX_VALUE && roughlyCountPendingReportsOfType >= maxPendingJavaCrashReports) {
            C0P1.A0D(TAG, th, "Maximum pending Java crash threshold reached, Not storing count=%d", AnonymousClass001.A1a(roughlyCountPendingReportsOfType));
            return;
        }
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            try {
                uncaughtExceptionImpl(thread, th, false);
            } finally {
            }
        }
    }

    public void init(AcraReportingConfig acraReportingConfig) {
        if (this.mInitializationComplete) {
            throw AnonymousClass001.A0N("ErrorReporter already initialized");
        }
        this.mContext = acraReportingConfig.getApplicationContext();
        if (this.mContext == null) {
            throw AnonymousClass001.A0L("context must be non-null");
        }
        this.mInstallTime = C1Ge.A0X(this.mContext.getApplicationInfo().sourceDir).lastModified();
        if (this.mInstallTime == 0) {
            C0P1.A02(ACRA.LOG_TAG, "could not retrieve APK mod time");
        }
        this.mConfig = acraReportingConfig;
        if (this.mConfig.getSessionId() != null) {
            putCustomDataInternal(ReportField.SESSION_ID, this.mConfig.getSessionId());
        }
        addCriticalData();
        this.mInitializationComplete = true;
    }

    public void initFallible() {
        int oomReservationOverride = this.mConfig.getOomReservationOverride();
        if (oomReservationOverride <= 0) {
            oomReservationOverride = 65536;
        }
        this.mOomReservation = new byte[oomReservationOverride];
        synchronized (this.mAppStartDate) {
            this.mAppStartDate.setToNow();
            this.mOomReservation[0] = 1;
        }
        populateConstantFields();
        File A01 = AnonymousClass002.A01(C17j.A00(this.mContext, SC.android_acra_reports), PREALLOCATED_REPORTFILE);
        long preallocatedFileSizeOverride = this.mConfig.getPreallocatedFileSizeOverride();
        if (preallocatedFileSizeOverride <= 0) {
            preallocatedFileSizeOverride = DEFAULT_MAX_REPORT_SIZE;
        }
        if (A01.length() < preallocatedFileSizeOverride) {
            try {
                preallocateReportFile(A01, preallocatedFileSizeOverride);
            } catch (Throwable th) {
                tryLogInternalError(th);
                A01 = null;
            }
        }
        this.mPreallocFileName = A01;
    }

    public void prepareANRReport(File file, FileGenerator fileGenerator) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        maybeRemoveAnrReports();
        synchronized (ANR_REPORTING_LOCK) {
            buildCachedCrashReport(CrashReportType.ANR_REPORT, null, file, fileGenerator);
        }
    }

    public int prepareCachedANRReports(int i) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        maybeRemoveAnrReports();
        return checkAndHandleReportsLocked(i, CrashReportType.CACHED_ANR_REPORT, true);
    }

    public int prepareReports(int i, FileGenerator fileGenerator, boolean z, CrashReportType... crashReportTypeArr) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        discardOverlappingReports(crashReportTypeArr);
        int i2 = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            int max = Math.max(0, i - i2);
            i2 += crashReportType.getHandler() != null ? checkAndHandleReportsLocked(max, crashReportType, false) : processCrashAttachmentsLocked(max, crashReportType, fileGenerator, z);
        }
        if (!shouldSkipReport(CrashReportType.NATIVE_CRASH_REPORT)) {
            NativeCrashDumpReporterUtil.cleanupHeapDump(this.mContext);
        }
        return i2;
    }

    public void putLazyCustomDataInternal(String str, CustomReportDataSupplier customReportDataSupplier) {
        synchronized (this.mInstanceLazyCustomParameters) {
            this.mInstanceLazyCustomParameters.put(str, customReportDataSupplier);
        }
    }

    public void registerActivity(String str) {
        if (str != null) {
            this.mActivityLogger.append(str);
        }
    }

    public void removeAllReportSenders() {
        synchronized (this.mReportSenders) {
            this.mReportSenders.clear();
        }
    }

    @Nullable
    public CustomReportDataSupplier removeLazyCustomDataInternal(String str) {
        CustomReportDataSupplier remove;
        if (str == null) {
            return null;
        }
        synchronized (this.mInstanceLazyCustomParameters) {
            remove = this.mInstanceLazyCustomParameters.remove(str);
        }
        return remove;
    }

    public void reportErrorAndTerminate(Thread thread, Throwable th) {
        synchronized (C2OZ.class) {
            C2OZ.A00().uncaughtException(thread, th);
            throw AnonymousClass002.A05("Redex: Unreachable code after no-return invoke");
        }
    }

    public int roughlyCountPendingReportsOfType(CrashReportType... crashReportTypeArr) {
        if (this.mContext == null) {
            C0P1.A01(ACRA.LOG_TAG, "Trying to get ACRA reports but ACRA is not initialized.");
            return 0;
        }
        int i = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            i += crashReportType.getPendingCrashReports(this.mContext).mDescriptors.length;
        }
        return i;
    }

    public void setANRDataProvider(ANRDataProvider aNRDataProvider) {
        this.mANRDataProvider = aNRDataProvider;
    }

    public void setAppStartTickTimeMs(long j) {
        this.mAppStartTickTimeMs = j;
    }

    public void setClientUserId(String str) {
        this.mClientUserId = str;
    }

    public void setCrashReportedObserver(CrashReportedObserver crashReportedObserver) {
        this.mCrashReportedObserver.set(crashReportedObserver);
    }

    public void setExcludedReportObserver(@Nullable ExcludedReportObserver excludedReportObserver) {
        this.mExcludedReportObserver = excludedReportObserver;
    }

    public void setLogBridge(@Nullable LogBridge logBridge) {
        this.mLogBridge = logBridge;
    }

    public void setMaxReportSize(long j) {
        this.mMaxReportSize = j;
    }

    public void setReportProxy(Proxy proxy) {
        synchronized (this.mReportSenders) {
            Iterator<ReportSender> it = this.mReportSenders.iterator();
            while (it.hasNext()) {
                ReportSender next = it.next();
                if (next instanceof FlexibleReportSender) {
                    ((FlexibleReportSender) next).setProxy(proxy);
                }
            }
        }
    }

    public void setReportSender(ReportSender reportSender) {
        synchronized (this.mReportSenders) {
            removeAllReportSenders();
            addReportSender(reportSender);
        }
    }

    public void setUserId(@Nullable String str) {
        this.mUserId = str;
    }

    public void updateGLCwithSystemLibs(Spool.FileBeingConsumed fileBeingConsumed) {
        File crashDumpSysLibPath = getCrashDumpSysLibPath(this.mContext);
        if (!crashDumpSysLibPath.exists()) {
            try {
                crashDumpSysLibPath.createNewFile();
            } catch (IOException e) {
                C0P1.A05(ACRA.LOG_TAG, "Failed to create GLC Lib file", e);
                return;
            }
        }
        try {
            writeLibsToFile(crashDumpSysLibPath, getNewLibs(crashDumpSysLibPath, new MinidumpReader(fileBeingConsumed.file).getModuleList()));
        } catch (IOException e2) {
            C0P1.A05(ACRA.LOG_TAG, "Failed to create GLC Lib file", e2);
        }
    }

    public void writeLibsToFile(File file, @Nullable HashSet<String> hashSet) {
        BufferedWriter bufferedWriter;
        if (hashSet == null || hashSet.isEmpty()) {
            return;
        }
        Closeable closeable = null;
        try {
            try {
                sSystemLibFileLock.writeLock().lock();
                bufferedWriter = new BufferedWriter(new FileWriter(file, true), hashSet.size());
            } catch (Throwable th) {
                th = th;
            }
        } catch (IOException e) {
            e = e;
        }
        try {
            Iterator<String> it = hashSet.iterator();
            while (it.hasNext()) {
                bufferedWriter.write(C03K.A05(AnonymousClass001.A0d(it), LogCatCollector.NEWLINE));
            }
            safeClose(bufferedWriter);
        } catch (IOException e2) {
            e = e2;
            closeable = bufferedWriter;
            C0P1.A05(ACRA.LOG_TAG, "GLC file to write Exception", e);
            safeClose(closeable);
            C1Ge.A1S(sSystemLibFileLock);
        } catch (Throwable th2) {
            th = th2;
            closeable = bufferedWriter;
            safeClose(closeable);
            C1Ge.A1S(sSystemLibFileLock);
            throw th;
        }
        C1Ge.A1S(sSystemLibFileLock);
    }

    public void writeReportToStream(Throwable th, OutputStream outputStream) throws Exception {
        CrashReportData crashReportData = new CrashReportData();
        Writer writer = CrashReportData.getWriter(outputStream);
        String throwableToString = throwableToString(th);
        crashReportData.put(ReportField.REPORT_ID, CrashTimeDataCollectorHelper.generateReportUuid().toString(), writer);
        CrashTimeDataCollector.gatherCrashData(this, this.mConfig, throwableToString, th, crashReportData, writer, null, true, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:27:0x0062 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int checkAndHandleReportsLocked(int r9, com.facebook.acra.ErrorReporter.CrashReportType r10, boolean r11) {
        /*
            r8 = this;
            com.facebook.acra.ErrorReporter$ReportHandler r0 = r10.getHandler()
            if (r0 == 0) goto L7f
            android.content.Context r0 = r8.mContext
            java.lang.String r5 = com.facebook.acra.CrashTimeDataCollector.getProcessNameFromAms(r0)
            android.content.Context r0 = r8.mContext
            com.facebook.acra.Spool$Snapshot r7 = com.facebook.acra.ErrorReporter.CrashReportType.access$1200(r10, r0)
            r4 = 0
            r1 = 0
        L14:
            boolean r0 = r7.hasNext()     // Catch: java.lang.Throwable -> L78
            if (r0 == 0) goto L74
            if (r4 >= r9) goto L74
            com.facebook.acra.Spool$FileBeingConsumed r3 = r7.next()     // Catch: java.lang.Throwable -> L78
            int r6 = r1 + 1
            r0 = 5
            if (r1 < r0) goto L2b
            java.io.File r0 = r3.fileName     // Catch: java.lang.Throwable -> L6d
            deleteFile(r0)     // Catch: java.lang.Throwable -> L6d
            goto L5f
        L2b:
            r1 = 0
            java.io.File r0 = r3.fileName     // Catch: java.io.IOException -> L32 java.lang.Throwable -> L6d
            java.lang.String r1 = r0.getCanonicalPath()     // Catch: java.io.IOException -> L32 java.lang.Throwable -> L6d
        L32:
            com.facebook.acra.ErrorReporter$CrashReportType r0 = com.facebook.acra.ErrorReporter.CrashReportType.CACHED_ANR_REPORT     // Catch: java.lang.Throwable -> L6d
            if (r10 != r0) goto L4f
            java.util.Set<java.lang.String> r2 = r8.mAnrFilesInProgress     // Catch: java.lang.Throwable -> L6d
            monitor-enter(r2)     // Catch: java.lang.Throwable -> L6d
            java.util.Set<java.lang.String> r0 = r8.mAnrFilesInProgress     // Catch: java.lang.Throwable -> L64
            boolean r0 = r0.contains(r1)     // Catch: java.lang.Throwable -> L64
            if (r0 == 0) goto L4c
            if (r11 == 0) goto L45
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L64
            goto L5d
        L45:
            java.util.Set<java.lang.String> r0 = r8.mAnrFilesInProgress     // Catch: java.lang.Throwable -> L64
            r0.remove(r1)     // Catch: java.lang.Throwable -> L64
            r1 = 1
            goto L4d
        L4c:
            r1 = 0
        L4d:
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L64
            goto L50
        L4f:
            r1 = 0
        L50:
            com.facebook.acra.ErrorReporter$ReportHandler r0 = r10.getHandler()     // Catch: java.lang.Throwable -> L6d
            boolean r0 = r0.handleReport(r8, r3, r5, r1)     // Catch: java.lang.Throwable -> L6d
            if (r0 != 0) goto L5b
            goto L67
        L5b:
            int r4 = r4 + 1
        L5d:
            if (r3 == 0) goto L62
        L5f:
            r3.close()     // Catch: java.lang.Throwable -> L78
        L62:
            r1 = r6
            goto L14
        L64:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L64
            throw r0     // Catch: java.lang.Throwable -> L6d
        L67:
            if (r3 == 0) goto L74
            r3.close()     // Catch: java.lang.Throwable -> L78
            goto L74
        L6d:
            r0 = move-exception
            if (r3 == 0) goto L73
            r3.close()     // Catch: java.lang.Throwable -> L73
        L73:
            throw r0     // Catch: java.lang.Throwable -> L78
        L74:
            r7.close()
            return r4
        L78:
            r0 = move-exception
            if (r7 == 0) goto L7e
            r7.close()     // Catch: java.lang.Throwable -> L7e
        L7e:
            throw r0
        L7f:
            java.lang.String r0 = "ErrorReporter::checkAndHandleReportsLocked report type requires a handler"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass001.A0O(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.checkAndHandleReportsLocked(int, com.facebook.acra.ErrorReporter$CrashReportType, boolean):int");
    }

    @Nullable
    private File createBackUpDirectory(CrashReportType crashReportType) {
        File file;
        File file2 = null;
        try {
            file = new File(C17j.A00(this.mContext, crashReportType.directoryConfigId).getParent(), REPORTED_CRASH_DIR);
        } catch (NullPointerException e) {
            e = e;
        }
        try {
            if (file.exists()) {
                return file;
            }
            file.mkdir();
            return file;
        } catch (NullPointerException e2) {
            e = e2;
            file2 = file;
            C0P1.A0D(ACRA.LOG_TAG, e, "Failed to create backup directory %s", REPORTED_CRASH_DIR);
            return file2;
        }
    }

    private String genCrashReportFileName(Class cls, UUID uuid, String str) {
        return C03K.A0F(uuid.toString(), HelpFormatter.DEFAULT_OPT_PREFIX, cls.getSimpleName(), this.mAppVersionCode != null ? C03K.A05(HelpFormatter.DEFAULT_OPT_PREFIX, this.mAppVersionCode) : "", str);
    }

    @SuppressLint({"HardwareIds"})
    private void populateConstantFields() {
        String str;
        String str2;
        int A00 = C0NF.A00();
        this.mAppVersionCode = Integer.toString(C0NF.A01());
        PackageManagerWrapper packageManagerWrapper = new PackageManagerWrapper(this.mContext, ACRA.LOG_TAG);
        PackageInfo packageInfo = packageManagerWrapper.getPackageInfo();
        if (packageInfo == null || packageInfo.versionCode != A00 || (str = packageInfo.versionName) == null) {
            str = "not set";
        }
        this.mAppVersionName = str;
        TreeMap treeMap = new TreeMap();
        if (this.mConfig.shouldReportField(ReportField.ANDROID_ID)) {
            try {
                str2 = sSecureSettingsResolver.getString(this.mContext.getContentResolver(), "android_id");
            } catch (Exception e) {
                C0P1.A04(TAG, "Failed to fetch the constant field ANDROID_ID", e);
                str2 = "unknown";
            }
            treeMap.put(ReportField.ANDROID_ID, str2);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_VERSION_CODE)) {
            treeMap.put(ReportField.APP_VERSION_CODE, this.mAppVersionCode);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_BUILD_NUMBER)) {
            treeMap.put(ReportField.APP_BUILD_NUMBER, String.valueOf(C0NF.A01()));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_VERSION_NAME)) {
            treeMap.put(ReportField.APP_VERSION_NAME, this.mAppVersionName);
        }
        if (this.mConfig.shouldReportField(ReportField.PACKAGE_NAME)) {
            treeMap.put(ReportField.PACKAGE_NAME, this.mContext.getPackageName());
        }
        if (this.mConfig.shouldReportField(ReportField.INSTALLER_NAME)) {
            treeMap.put(ReportField.INSTALLER_NAME, packageManagerWrapper.getInstallerPackageName());
        }
        if (this.mConfig.shouldReportField(ReportField.PHONE_MODEL)) {
            treeMap.put(ReportField.PHONE_MODEL, Build.MODEL);
        }
        if (this.mConfig.shouldReportField(ReportField.DEVICE)) {
            treeMap.put(ReportField.DEVICE, Build.DEVICE);
        }
        if (this.mConfig.shouldReportField(ReportField.ANDROID_VERSION)) {
            treeMap.put(ReportField.ANDROID_VERSION, Build.VERSION.RELEASE);
        }
        if (this.mConfig.shouldReportField(ReportField.OS_VERSION)) {
            treeMap.put(ReportField.OS_VERSION, System.getProperty("os.version"));
        }
        if (this.mConfig.shouldReportField(ReportField.BUILD_HOST)) {
            treeMap.put(ReportField.BUILD_HOST, Build.HOST);
        }
        if (this.mConfig.shouldReportField(ReportField.BRAND)) {
            treeMap.put(ReportField.BRAND, Build.BRAND);
        }
        if (this.mConfig.shouldReportField(ReportField.PRODUCT)) {
            treeMap.put(ReportField.PRODUCT, Build.PRODUCT);
        }
        if (this.mConfig.shouldReportField(ReportField.FILE_PATH)) {
            File filesDir = this.mContext.getFilesDir();
            treeMap.put(ReportField.FILE_PATH, filesDir != null ? filesDir.getAbsolutePath() : "n/a");
        }
        if (this.mConfig.shouldReportField(ReportField.APP_INSTALL_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_INSTALL_TIME, CrashTimeDataCollectorHelper.formatTimestamp(packageInfo.firstInstallTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_INSTALL_EPOCH_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_INSTALL_EPOCH_TIME, String.valueOf(packageInfo.firstInstallTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_UPGRADE_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_UPGRADE_TIME, CrashTimeDataCollectorHelper.formatTimestamp(packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_UPGRADE_EPOCH_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_UPGRADE_EPOCH_TIME, String.valueOf(packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_SINCE_UPGRADE_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_SINCE_UPGRADE_TIME, C1Gd.A0k(System.currentTimeMillis(), packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.PUBLIC_SOURCE_DIR)) {
            treeMap.put(ReportField.PUBLIC_SOURCE_DIR, this.mContext.getApplicationInfo() != null ? this.mContext.getApplicationInfo().publicSourceDir : "null application info");
        }
        if (this.mConfig.shouldReportField(ReportField.IS_RELABELED)) {
            treeMap.put(ReportField.IS_RELABELED, String.valueOf(C0NF.A02()));
        }
        this.mConstantFields = Collections.unmodifiableMap(treeMap);
    }

    @Deprecated
    public static void putCustomData(String str, @Nullable String str2) {
        putCustomDataInternal(str, str2);
    }

    @Nullable
    public static String readFile(File file) {
        if (!file.exists()) {
            return NO_FILE;
        }
        try {
            FileReader fileReader = new FileReader(file);
            try {
                BufferedReader bufferedReader = new BufferedReader(fileReader, 1024);
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine != null) {
                        fileReader.close();
                        return readLine;
                    }
                    bufferedReader.close();
                    fileReader.close();
                    return null;
                } finally {
                    try {
                        bufferedReader.close();
                    } catch (Throwable unused) {
                    }
                }
            } catch (Throwable th) {
                try {
                    fileReader.close();
                } catch (Throwable unused2) {
                }
                throw th;
            }
        } catch (Exception unused3) {
            return null;
        }
    }

    public static SigquitFileHeader readSigquitFileHeader(BufferedInputStream bufferedInputStream) throws IOException {
        String readVersionLine = readVersionLine(bufferedInputStream);
        String str = null;
        String readVersionLine2 = !TextUtils.isEmpty(readVersionLine) ? readVersionLine(bufferedInputStream) : null;
        if (bufferedInputStream.markSupported()) {
            bufferedInputStream.mark(1024);
            byte[] bArr = new byte[1024];
            int read = bufferedInputStream.read(bArr, 0, 1024);
            if (read > 0) {
                Matcher matcher = mSigquitCmdLinePattern.matcher(new String(bArr, 0, read));
                if (matcher.find()) {
                    str = matcher.group(1);
                }
            }
            bufferedInputStream.reset();
        }
        SigquitFileHeader sigquitFileHeader = new SigquitFileHeader();
        sigquitFileHeader.versionCode = readVersionLine;
        sigquitFileHeader.versionName = readVersionLine2;
        sigquitFileHeader.commandLine = str;
        return sigquitFileHeader;
    }

    @Deprecated
    public static void removeCustomData(@Nullable String str) {
        removeCustomDataInternal(str);
    }

    public static void renameOrThrow(File file, File file2) throws IOException {
        if (!file.renameTo(file2)) {
            throw AnonymousClass001.A0J(String.format("rename of %s to %s failed", file, file2));
        }
    }

    public static void trimStackBuffer(StringBuffer stringBuffer, int i) {
        int i2;
        int lastIndexOf;
        int indexOf;
        if (stringBuffer.length() <= i || (lastIndexOf = stringBuffer.lastIndexOf(LogCatCollector.NEWLINE, (i2 = i >> 1))) < 0 || (indexOf = stringBuffer.indexOf(LogCatCollector.NEWLINE, stringBuffer.length() - i2)) < 0) {
            return;
        }
        stringBuffer.replace(lastIndexOf, indexOf, STACK_TRIMMED_MESSAGE);
    }

    public void checkReportsOnApplicationStart() {
        checkNativeReportsOnApplicationStart();
        CrashReportType[] crashReportTypeArr = REPORTS_TO_CHECK_ON_STARTUP;
        if (roughlyCountPendingReportsOfType(crashReportTypeArr) > 0) {
            checkReportsOfType(crashReportTypeArr);
        }
        synchronized (this) {
            this.mFinishedCheckingReports = true;
        }
        startUploadIfReady();
    }

    @Deprecated
    public void putLazyCustomData(String str, CustomReportDataSupplier customReportDataSupplier) {
        putLazyCustomDataInternal(str, customReportDataSupplier);
    }

    @Nullable
    @Deprecated
    public CustomReportDataSupplier removeLazyCustomData(String str) {
        return removeLazyCustomDataInternal(str);
    }

    @Deprecated
    public void uncaughtException(Thread thread, Throwable th) {
        reportErrorAndTerminate(thread, th);
        throw null;
    }

    public class CrashAttachmentException extends Throwable {
        public CrashAttachmentException() {
        }
    }

    public ErrorReporter() {
        this.mReportSenders = AnonymousClass001.A0m();
        this.mOomReservation = null;
        this.mMaxReportSize = DEFAULT_MAX_REPORT_SIZE;
        this.mAnrFilesInProgress = AnonymousClass001.A0q();
        this.mInstanceLazyCustomParameters = AnonymousClass001.A0p();
        this.mPreallocFileName = null;
        this.mActivityLogger = new SimpleTraceLogger(20);
        this.mAppStartDate = new Time();
        this.mExceptionTranslationHook = new AtomicReference<>();
        this.mExcludedReportObserver = null;
        this.mCrashReportedObserver = new AtomicReference<>();
        init();
    }

    /* JADX WARN: Type inference failed for: r0v1, types: [com.facebook.acra.ErrorReporter$2] */
    public static void init() {
        if (C2Ok.A00 != null) {
            C0P1.A02(TAG, "ErrorReportingDiagnosticData.setInstance already set.");
        } else {
            C2Ok.A00 = new Object() { // from class: com.facebook.acra.ErrorReporter.2
                public void putCustomData(String str, String str2) {
                    ErrorReporter.putCustomDataInternal(str, str2);
                }

                public void putLazyCustomData(String str, final Provider<String> provider) {
                    ErrorReporter.getInstance().putLazyCustomDataInternal(str, new CustomReportDataSupplier() { // from class: com.facebook.acra.ErrorReporter.2.1
                        @Override // com.facebook.acra.CustomReportDataSupplier
                        @Nullable
                        public String getCustomData(Throwable th) {
                            return (String) provider.get();
                        }
                    });
                }

                public void removeCustomData(String str) {
                    ErrorReporter.removeCustomDataInternal(str);
                }

                public void removeLazyCustomData(String str) {
                    ErrorReporter.getInstance().removeLazyCustomDataInternal(str);
                }
            };
            synchronized (C2On.class) {
            }
        }
    }

    private CrashReportData loadCrashAttachment(File file, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(file, null, crashReportType, crashReportType.defaultMaxSize, z);
    }

    public static void reportSoftError(Throwable th, String str, String str2, @Nullable String str3, ErrorReporter errorReporter) {
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put(ErrorReportingConstants.SOFT_ERROR_CATEGORY, str);
        crashReportData.put(ErrorReportingConstants.SOFT_ERROR_MESSAGE, str2);
        if (str3 != null) {
            crashReportData.put(ReportField.SESSION_ID, str3);
        }
        errorReporter.handleException(th, crashReportData);
    }

    private void tryLogInternalError(Throwable th) {
        tryLogInternalError(null, th);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th) {
        return handleException(th, (CrashReportData) null);
    }

    public void prepareANRReport(FileGenerator fileGenerator) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        synchronized (ANR_REPORTING_LOCK) {
            prepareReports(Integer.MAX_VALUE, fileGenerator, false, CrashReportType.ANR_REPORT);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:93:0x0096, code lost:
    
        if (r12 <= r0) goto L6;
     */
    /* JADX WARN: Removed duplicated region for block: B:21:0x00a4 A[Catch: IOException -> 0x00ab, TRY_LEAVE, TryCatch #5 {IOException -> 0x00ab, blocks: (B:19:0x0099, B:21:0x00a4), top: B:18:0x0099 }] */
    /* JADX WARN: Removed duplicated region for block: B:24:0x0139 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0165 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0188 A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0157 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x0147  */
    /* JADX WARN: Removed duplicated region for block: B:42:0x0151  */
    /* JADX WARN: Removed duplicated region for block: B:48:0x00b6  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.CrashReportData loadCrashReport(java.io.File r21, @javax.annotation.Nullable java.io.RandomAccessFile r22, com.facebook.acra.ErrorReporter.CrashReportType r23, long r24, boolean r26) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 393
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.loadCrashReport(java.io.File, java.io.RandomAccessFile, com.facebook.acra.ErrorReporter$CrashReportType, long, boolean):com.facebook.acra.CrashReportData");
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable Map<String, String> map) {
        CrashReportData crashReportData;
        if (map != null) {
            crashReportData = new CrashReportData(map);
        } else {
            crashReportData = null;
        }
        return handleException(th, crashReportData);
    }

    public int prepareANRReport(String str, FileGenerator fileGenerator) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        return buildCachedCrashReport(CrashReportType.ANR_REPORT, str, null, fileGenerator);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, null, 1);
    }
}
