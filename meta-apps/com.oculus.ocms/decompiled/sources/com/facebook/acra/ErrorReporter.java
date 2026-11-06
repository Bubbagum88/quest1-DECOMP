package com.facebook.acra;

import android.R;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationManager;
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
import com.oculus.unifiedtelemetry.unifiedlogging.utils.SettingsManager;
import com.squareup.okhttp.internal.DiskLruCache;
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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass008;
import kotlin.C003603n;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0IX;
import kotlin.C0LP;
import kotlin.C0qk;
import kotlin.C1FZ;
import kotlin.C1VB;
import kotlin.C1Wv;
import kotlin.C1X0;
import kotlin.InterfaceC01390Is;
import kotlin.InterfaceC03370bJ;

@DoNotOptimize
/* loaded from: classes2.dex */
public final class ErrorReporter implements C1Wv {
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
    public static final Object UNCAUGHT_EXCEPTION_LOCK = C04790l0.A0i();
    public static final Object ANR_REPORTING_LOCK = C04790l0.A0i();
    public static final ReentrantReadWriteLock sSystemLibFileLock = new ReentrantReadWriteLock();

    @VisibleForTesting
    public static SecureSettingsResolver sSecureSettingsResolver = new DefaultSecureSettingsResolver();
    public static final CrashReportType[] REPORTS_TO_CHECK_ON_STARTUP = {CrashReportType.ACRA_CRASH_REPORT, CrashReportType.NATIVE_CRASH_REPORT};

    public static class AcraReportHandler implements ReportHandler {
        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            File file = fileBeingConsumed.fileName;
            String name = file.getName();
            String str2 = ACRA.LOG_TAG;
            C0LP.A0D(name, str2, "Loading file %s");
            try {
                CrashReportData crashReportDataLoadAcraCrashReport = errorReporter.loadAcraCrashReport(fileBeingConsumed);
                if (crashReportDataLoadAcraCrashReport != null) {
                    crashReportDataLoadAcraCrashReport.put(ReportField.ACRA_REPORT_TYPE, CrashReportType.ACRA_CRASH_REPORT.name());
                    crashReportDataLoadAcraCrashReport.put(ReportField.ACRA_REPORT_FILENAME, name);
                    crashReportDataLoadAcraCrashReport.put(ReportField.UPLOADED_BY_PROCESS, str);
                    C0LP.A0E(name, str2, "Sending file %s");
                    errorReporter.sendCrashReport(crashReportDataLoadAcraCrashReport);
                    ErrorReporter.deleteFile(file);
                }
                return true;
            } catch (ReportSenderException e) {
                C0LP.A0Q(str2, "Failed to send crash report for %s", e, name);
                return false;
            } catch (IOException e2) {
                C0LP.A0Q(str2, "Failed to load crash report for %s", e2, name);
                ErrorReporter.deleteFile(file);
                return false;
            } catch (RuntimeException e3) {
                C0LP.A0N(str2, "Failed to send crash reports", e3);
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
        /* JADX WARN: Code restructure failed: missing block: B:13:0x004e, code lost:
        
            if (r5 == java.lang.Integer.parseInt(r1.group(1))) goto L31;
         */
        /* JADX WARN: Code restructure failed: missing block: B:14:0x0050, code lost:
        
            r25.setLength(0);
         */
        /* JADX WARN: Removed duplicated region for block: B:27:0x00ac A[Catch: all -> 0x00c2, TryCatch #0 {all -> 0x00c2, blocks: (B:5:0x0012, B:6:0x0029, B:10:0x0036, B:12:0x0046, B:14:0x0050, B:15:0x0054, B:18:0x0060, B:19:0x0063, B:21:0x008d, B:24:0x0099, B:26:0x00a5, B:27:0x00ac, B:29:0x00b5), top: B:48:0x0012 }] */
        @androidx.annotation.VisibleForTesting
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public int findANRTraces(java.lang.String r21, long r22, java.lang.String r24, @javax.annotation.Nullable java.lang.StringBuilder r25) throws java.io.IOException {
            /*
                r20 = this;
                r19 = -1
                r11 = r21
                if (r21 == 0) goto Le1
                java.io.FileReader r0 = new java.io.FileReader     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
                r1 = r24
                r0.<init>(r1)     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
                java.io.BufferedReader r10 = new java.io.BufferedReader     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
                r10.<init>(r0)     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
                java.lang.String r0 = "----- pid (\\d+) at (\\d{4}-\\d{2}-\\d{2} \\d{2}:\\d{2}:\\d{2}).* -----"
                java.util.regex.Pattern r9 = java.util.regex.Pattern.compile(r0)     // Catch: java.lang.Throwable -> Lc2
                java.lang.String r0 = "----- end (\\d+) -----"
                java.util.regex.Pattern r8 = java.util.regex.Pattern.compile(r0)     // Catch: java.lang.Throwable -> Lc2
                java.lang.String r0 = "Cmd line: (.*)"
                java.util.regex.Pattern r7 = java.util.regex.Pattern.compile(r0)     // Catch: java.lang.Throwable -> Lc2
                r6 = 0
                r14 = 0
                r5 = -1
                r18 = 0
            L29:
                java.lang.String r12 = r10.readLine()     // Catch: java.lang.Throwable -> Lc2
                if (r12 == 0) goto Lbe
                java.lang.String r4 = "\n"
                r3 = 1
                r13 = r25
                if (r14 == 0) goto L54
                r13.append(r12)     // Catch: java.lang.Throwable -> Lc2
                r13.append(r4)     // Catch: java.lang.Throwable -> Lc2
                java.util.regex.Matcher r1 = r8.matcher(r12)     // Catch: java.lang.Throwable -> Lc2
                boolean r0 = r1.find()     // Catch: java.lang.Throwable -> Lc2
                if (r0 == 0) goto L29
                java.lang.String r0 = r1.group(r3)     // Catch: java.lang.Throwable -> Lc2
                int r0 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> Lc2
                if (r5 == r0) goto Lba
                r13.setLength(r6)     // Catch: java.lang.Throwable -> Lc2
                goto Lba
            L54:
                java.util.regex.Matcher r1 = r9.matcher(r12)     // Catch: java.lang.Throwable -> Lc2
                boolean r0 = r1.find()     // Catch: java.lang.Throwable -> Lc2
                if (r0 == 0) goto L29
                if (r25 == 0) goto L63
                r13.setLength(r6)     // Catch: java.lang.Throwable -> Lc2
            L63:
                java.lang.String r0 = r1.group(r3)     // Catch: java.lang.Throwable -> Lc2
                int r5 = java.lang.Integer.parseInt(r0)     // Catch: java.lang.Throwable -> Lc2
                r0 = 2
                java.lang.String r2 = r1.group(r0)     // Catch: java.lang.Throwable -> Lc2
                java.lang.String r1 = "yyyy-MM-dd HH:mm:ss"
                java.text.SimpleDateFormat r0 = new java.text.SimpleDateFormat     // Catch: java.lang.Throwable -> Lc2
                r0.<init>(r1)     // Catch: java.lang.Throwable -> Lc2
                java.util.Date r0 = r0.parse(r2)     // Catch: java.lang.Throwable -> Lc2
                long r16 = r0.getTime()     // Catch: java.lang.Throwable -> Lc2
                java.lang.String r2 = r10.readLine()     // Catch: java.lang.Throwable -> Lc2
                java.util.regex.Matcher r1 = r7.matcher(r2)     // Catch: java.lang.Throwable -> Lc2
                boolean r0 = r1.find()     // Catch: java.lang.Throwable -> Lc2
                if (r0 == 0) goto L29
                java.lang.String r1 = r1.group(r3)     // Catch: java.lang.Throwable -> Lc2
                boolean r0 = r1.equals(r11)     // Catch: java.lang.Throwable -> Lc2
                if (r0 == 0) goto Lac
                if (r25 == 0) goto Lba
                long r14 = r22 - r16
                long r16 = java.lang.Math.abs(r14)     // Catch: java.lang.Throwable -> Lc2
                r14 = 15000(0x3a98, double:7.411E-320)
                int r0 = (r16 > r14 ? 1 : (r16 == r14 ? 0 : -1))
                if (r0 >= 0) goto Lac
                kotlin.C04780kz.A1R(r12, r4, r2, r13)     // Catch: java.lang.Throwable -> Lc2
                r13.append(r4)     // Catch: java.lang.Throwable -> Lc2
                goto Lb7
            Lac:
                r3 = 0
                java.lang.String r0 = "/"
                boolean r0 = r1.startsWith(r0)     // Catch: java.lang.Throwable -> Lc2
                if (r0 != 0) goto Lb7
                int r18 = r18 + 1
            Lb7:
                r14 = r3
                goto L29
            Lba:
                r10.close()     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
                return r18
            Lbe:
                r10.close()     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
                return r19
            Lc2:
                r0 = move-exception
                r10.close()     // Catch: java.lang.Throwable -> Lc6
            Lc6:
                throw r0     // Catch: java.lang.NumberFormatException -> Lc7 java.io.IOException -> Ld0 java.text.ParseException -> Ld9
            Lc7:
                r2 = move-exception
                java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG
                java.lang.String r0 = "Failed to extract pid from ANR traces."
                kotlin.C0LP.A0N(r1, r0, r2)
                return r19
            Ld0:
                r2 = move-exception
                java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG
                java.lang.String r0 = "Failed to read ANR traces."
                kotlin.C0LP.A0N(r1, r0, r2)
                return r19
            Ld9:
                r2 = move-exception
                java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG
                java.lang.String r0 = "Failed to parse ANR timestamp."
                kotlin.C0LP.A0N(r1, r0, r2)
            Le1:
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
            HashMap mapA0e = AnonymousClass000.A0e();
            int iFindANRTraces = -1;
            if (ACRA.getCachedShouldUploadSystemANRTraces() && (((str2 = crashReportData.get(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES)) == null || str2.equals(SettingsManager.DEFAULT_HW_DEVICE_ID)) && crashReportData2.get(ReportField.SIGQUIT) == null)) {
                String str4 = ACRA.LOG_TAG;
                C0LP.A0I(str4, "Looking for system ANR traces");
                StringBuilder sbA0U = AnonymousClass000.A0U();
                int iFindANRTraces2 = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, sbA0U);
                String string = iFindANRTraces2 > -1 ? sbA0U.toString() : null;
                if (string != null) {
                    C0LP.A0I(str4, "Found and attaching system ANR traces");
                    mapA0e.put(ReportField.SIGQUIT, AttachmentUtil.compressToBase64String(string.getBytes()));
                    str3 = "true";
                } else {
                    str3 = "false";
                }
                mapA0e.put(ErrorReportingConstants.ANR_SYSTEM_TRACES_PRESENT, str3);
                iFindANRTraces = iFindANRTraces2;
                z = true;
            } else {
                z = false;
            }
            if (ACRA.getCachedShouldLogProcessPositionInAnrTraceFile()) {
                if (!z) {
                    iFindANRTraces = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, null);
                }
                mapA0e.put(ErrorReportingConstants.ANR_TRACE_POSITION, String.valueOf(iFindANRTraces));
            }
            mapA0e.put(ReportField.UPLOADED_BY_PROCESS, str);
            if (crashReportData2.get(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG) == null) {
                mapA0e.put(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, ErrorReporter.getCustomData(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG));
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG) == null && (customData2 = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG)) != null) {
                mapA0e.put(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG, customData2);
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_TAG) == null && (customData = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_TAG)) != null) {
                mapA0e.put(ErrorReportingConstants.ANR_SYSTEM_TAG, customData);
            }
            FileOutputStream fileOutputStream = new FileOutputStream(file, true);
            crashReportData2.putAll(mapA0e, CrashReportData.getWriter(fileOutputStream));
            fileOutputStream.close();
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            return true;
        }
    }

    public enum CrashReportType {
        ACRA_CRASH_REPORT(SC.android_acra_reports, ErrorReporter.DEFAULT_MAX_REPORT_SIZE, null, new AcraReportHandler(), null, ErrorReporter.REPORTFILE_EXTENSION),
        NATIVE_CRASH_REPORT(SC.android_acra_minidumps, ErrorReporter.NATIVE_MAX_REPORT_SIZE, ReportField.MINIDUMP, null, null, ErrorReporter.DUMPFILE_EXTENSION),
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
        public final Object mLock = C04790l0.A0i();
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

        public Spool getSpool(Context context) {
            Spool spool;
            synchronized (this.mLock) {
                spool = this.mSpool;
                if (spool == null) {
                    spool = new Spool(C003603n.A00(context, this.directoryConfigId));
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

        @Nullable
        public ReportHandler getHandler() {
            return this.handler;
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

        public ReportsSenderWorker(ErrorReporter errorReporter, CrashReportType... crashReportTypeArr) {
            this(null, null, crashReportTypeArr);
        }

        @Nullable
        private PowerManager.WakeLock acquireWakeLock() {
            if (!new PackageManagerWrapper(ErrorReporter.this.mContext, ACRA.LOG_TAG).hasPermission("android.permission.WAKE_LOCK")) {
                return null;
            }
            PowerManager.WakeLock wakeLockNewWakeLock = ((PowerManager) ErrorReporter.this.mContext.getSystemService("power")).newWakeLock(1, "ACRA wakelock");
            wakeLockNewWakeLock.setReferenceCounted(false);
            wakeLockNewWakeLock.acquire();
            return wakeLockNewWakeLock;
        }

        /* JADX WARN: Removed duplicated region for block: B:26:0x001a A[EXC_TOP_SPLITTER, SYNTHETIC] */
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
            PowerManager.WakeLock wakeLockAcquireWakeLock = acquireWakeLock();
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
            } finally {
                if (wakeLockAcquireWakeLock != null && wakeLockAcquireWakeLock.isHeld()) {
                    wakeLockAcquireWakeLock.release();
                }
            }
        }

        @Nullable
        public Throwable getException() {
            return this.exception;
        }

        public void routeReportToFile(FileGenerator fileGenerator) {
            this.mGenerator = fileGenerator;
        }

        public ReportsSenderWorker(@Nullable CrashReportData crashReportData, @Nullable Spool.FileBeingProduced fileBeingProduced, @Nullable CrashReportType[] crashReportTypeArr) {
            super("ReportsSenderWorker");
            this.exception = null;
            this.mGenerator = null;
            this.mInMemoryReportToSend = crashReportData;
            this.mReportFileUnderConstruction = fileBeingProduced;
            this.mReportTypesToSend = crashReportTypeArr;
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
            put(ReportField.REPORT_LOAD_THROW, AnonymousClass008.A06("retrieve exception: ", th.getMessage()), crashReportData, writer);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:30:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x007f A[PHI: r4
  0x007f: PHI (r4v3 int) = (r4v2 int), (r4v0 int) binds: [B:31:0x007d, B:14:0x0024] A[DONT_GENERATE, DONT_INLINE]] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int buildCachedCrashReport(com.facebook.acra.ErrorReporter.CrashReportType r12, @javax.annotation.Nullable java.lang.String r13, @javax.annotation.Nullable java.io.File r14, com.facebook.acra.FileGenerator r15) throws java.io.IOException {
        /*
            r11 = this;
            r5 = r11
            r6 = r12
            boolean r0 = r11.shouldSkipReport(r12)
            r4 = 0
            if (r0 != 0) goto L82
            if (r13 != 0) goto L14
            if (r14 != 0) goto L14
            java.lang.String r0 = "stackTrace and traceFile can't be null at the same time"
            java.lang.IllegalArgumentException r0 = kotlin.AnonymousClass000.A0G(r0)
        L13:
            throw r0
        L14:
            r7 = 0
            if (r13 == 0) goto L18
            goto L32
        L18:
            if (r14 == 0) goto L36
            boolean r0 = r11.mustEmbedAttachments(r12)     // Catch: java.lang.Throwable -> L3d
            com.facebook.acra.CrashReportData r7 = r11.loadCrashAttachment(r14, r12, r0)     // Catch: java.lang.Throwable -> L3d
            if (r7 != 0) goto L36
            java.lang.String r2 = com.facebook.acra.ACRA.LOG_TAG     // Catch: java.lang.Throwable -> L3d
            java.lang.String r1 = "Failed to load crash attachment report %s"
            java.lang.Object[] r0 = kotlin.C04790l0.A1R()     // Catch: java.lang.Throwable -> L3d
            r0[r4] = r14     // Catch: java.lang.Throwable -> L3d
            kotlin.C0LP.A0T(r2, r1, r0)     // Catch: java.lang.Throwable -> L3d
            goto L7f
        L32:
            com.facebook.acra.CrashReportData r7 = r11.createCrashReportFromStackTrace(r13, r12)     // Catch: java.lang.Throwable -> L3d
        L36:
            r8 = 0
            r10 = 1
            r9 = r15
            r5.maybeSendCrashReport(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> L3d
            goto L77
        L3d:
            r3 = move-exception
            java.lang.String r0 = "Failed to build cached crash report"
            java.lang.StringBuilder r2 = kotlin.AnonymousClass000.A0Y(r0)     // Catch: java.lang.Throwable -> L6b
            if (r14 == 0) goto L4e
            r0 = 32
            r2.append(r0)     // Catch: java.lang.Throwable -> L6b
            r2.append(r14)     // Catch: java.lang.Throwable -> L6b
        L4e:
            java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG     // Catch: java.lang.Throwable -> L6b
            java.lang.String r0 = r2.toString()     // Catch: java.lang.Throwable -> L6b
            kotlin.C0LP.A0N(r1, r0, r3)     // Catch: java.lang.Throwable -> L6b
            java.lang.String r2 = "ANRValidationError<"
            java.lang.String r1 = kotlin.AnonymousClass000.A0L(r3)     // Catch: java.lang.Throwable -> L6b
            java.lang.String r0 = "::Non-cached>"
            java.lang.String r1 = kotlin.AnonymousClass008.A0C(r2, r1, r0)     // Catch: java.lang.Throwable -> L6b
            java.lang.String r0 = r3.toString()     // Catch: java.lang.Throwable -> L6b
            r11.reportSoftError(r3, r1, r0, r11)     // Catch: java.lang.Throwable -> L6b
            goto L78
        L6b:
            r0 = move-exception
            if (r7 == 0) goto L71
            r11.closeInputStreamFields(r7)
        L71:
            if (r14 == 0) goto L13
            deleteFile(r14)
            throw r0
        L77:
            r4 = 1
        L78:
            if (r7 == 0) goto L7d
            r11.closeInputStreamFields(r7)
        L7d:
            if (r14 == 0) goto L82
        L7f:
            deleteFile(r14)
        L82:
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.buildCachedCrashReport(com.facebook.acra.ErrorReporter$CrashReportType, java.lang.String, java.io.File, com.facebook.acra.FileGenerator):int");
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x0051 A[DONT_GENERATE] */
    /* JADX WARN: Removed duplicated region for block: B:24:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private void checkNativeReportsOnApplicationStart() {
        /*
            r8 = this;
            r7 = 1
            com.facebook.acra.ErrorReporter$CrashReportType[] r0 = new com.facebook.acra.ErrorReporter.CrashReportType[r7]
            com.facebook.acra.ErrorReporter$CrashReportType r6 = com.facebook.acra.ErrorReporter.CrashReportType.NATIVE_CRASH_REPORT
            r5 = 0
            r0[r5] = r6
            int r4 = r8.roughlyCountPendingReportsOfType(r0)
            com.facebook.acra.config.AcraReportingConfig r0 = r8.mConfig
            int r3 = r0.getMaxPendingMiniDumpReports(r4)
            r0 = 2147483647(0x7fffffff, float:NaN)
            if (r3 >= r0) goto L2a
            if (r4 <= r3) goto L2a
            java.lang.Object[] r2 = new java.lang.Object[r7]
            kotlin.AnonymousClass000.A16(r2, r4, r5)
            java.lang.String r1 = "ErrorReporter"
            java.lang.String r0 = "Minidump count above threshold %d"
            kotlin.C0LP.A0V(r1, r0, r2)
            int r0 = r4 - r3
            r8.removeCrashFiles(r6, r0)
        L2a:
            r0 = 5
            if (r4 <= r0) goto L54
            com.facebook.acra.ErrorReporter$CrashReportType[] r1 = new com.facebook.acra.ErrorReporter.CrashReportType[r7]
            r1[r5] = r6
            com.facebook.acra.ErrorReporter$ReportsSenderWorker r0 = new com.facebook.acra.ErrorReporter$ReportsSenderWorker
            r0.<init>(r8, r1)
            java.lang.Object r2 = com.facebook.acra.ErrorReporter.Api9Utils.saveStrictMode()
            com.facebook.acra.ErrorReporter.Api9Utils.disableStrictMode()
            r0.doSend()     // Catch: java.lang.Throwable -> L41
            goto L4f
        L41:
            r1 = move-exception
            java.lang.String r0 = "sending native reports on app launch"
            r8.tryLogInternalError(r0, r1)     // Catch: java.lang.Throwable -> L48
            goto L4f
        L48:
            r0 = move-exception
            if (r2 == 0) goto L4e
            com.facebook.acra.ErrorReporter.Api9Utils.restoreStrictMode(r2)
        L4e:
            throw r0
        L4f:
            if (r2 == 0) goto L54
            com.facebook.acra.ErrorReporter.Api9Utils.restoreStrictMode(r2)
        L54:
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.checkNativeReportsOnApplicationStart():void");
    }

    public static boolean deleteFile(File file) {
        if (file == null) {
            return true;
        }
        boolean zDelete = file.delete();
        if (!zDelete && !file.exists()) {
            zDelete = true;
        }
        String str = ACRA.LOG_TAG;
        C0LP.A0D(file.getName(), str, "Deleting error report: %s");
        if (!zDelete) {
            C0LP.A0V(str, "Could not delete error report: %s", file.getName());
        }
        return zDelete;
    }

    private void discardOverlappingReports(CrashReportType... crashReportTypeArr) {
        for (CrashReportType crashReportType : crashReportTypeArr) {
            if ((crashReportType == CrashReportType.NATIVE_CRASH_REPORT || crashReportType == CrashReportType.ACRA_CRASH_REPORT) && roughlyCountPendingReportsOfType(crashReportType) > 0) {
                purgeDirectory(C003603n.A00(this.mContext, 1638712265), null);
                return;
            }
        }
    }

    private int keepNLatestDumpFiles(@Nullable File file) {
        File[] fileArrListFiles;
        if (file == null || !file.exists() || (fileArrListFiles = file.listFiles()) == null) {
            return 0;
        }
        Arrays.sort(fileArrListFiles, new Comparator<File>() { // from class: com.facebook.acra.ErrorReporter.4
            @Override // java.util.Comparator
            public int compare(File file2, File file3) {
                return Long.valueOf(file3.lastModified()).compareTo(Long.valueOf(file2.lastModified()));
            }
        });
        int i = 0;
        int i2 = 0;
        for (File file2 : fileArrListFiles) {
            i2++;
            if (i2 > 5) {
                file2.delete();
                i++;
            }
        }
        return i;
    }

    private CrashReportData loadCrashAttachment(File file, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(file, null, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private void maybeRemoveAnrReports() {
        CrashReportType crashReportType = CrashReportType.CACHED_ANR_REPORT;
        int iRoughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(crashReportType);
        int maxPendingAnrReports = this.mConfig.getMaxPendingAnrReports(iRoughlyCountPendingReportsOfType);
        if (maxPendingAnrReports >= Integer.MAX_VALUE || iRoughlyCountPendingReportsOfType <= maxPendingAnrReports) {
            return;
        }
        Object[] objArrA1S = C04790l0.A1S();
        AnonymousClass000.A16(objArrA1S, iRoughlyCountPendingReportsOfType, 0);
        AnonymousClass000.A16(objArrA1S, maxPendingAnrReports, 1);
        C0LP.A0V(TAG, "Anr count %d above threshold %d", objArrA1S);
        removeCrashFiles(crashReportType, iRoughlyCountPendingReportsOfType - maxPendingAnrReports);
    }

    private int maybeSendCrashReport(CrashReportType crashReportType, CrashReportData crashReportData, @Nullable Spool.FileBeingConsumed fileBeingConsumed, @Nullable FileGenerator fileGenerator, boolean z) throws Throwable {
        String name;
        boolean z2;
        String str;
        Writer writer = null;
        try {
            if (fileGenerator != null) {
                File fileGenerate = fileGenerator.generate();
                name = fileGenerate.getCanonicalPath();
                if (crashReportType == CrashReportType.ANR_REPORT && z) {
                    synchronized (this.mAnrFilesInProgress) {
                        this.mAnrFilesInProgress.add(name);
                    }
                }
                writer = CrashReportData.getWriter(new FileOutputStream(fileGenerate));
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
                crashReportData2.put(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES, DiskLruCache.VERSION_1, writer);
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
                C0LP.A0N(ACRA.LOG_TAG, "IO Exception", e);
                reportSoftError(e, "ANRValidationError<IOException::Non-cached>", e.toString(), this);
                return 1;
            }
        } catch (Throwable th) {
            if (0 != 0) {
                try {
                    writer.close();
                    throw th;
                } catch (IOException e2) {
                    C0LP.A0N(ACRA.LOG_TAG, "IO Exception", e2);
                    reportSoftError(e2, "ANRValidationError<IOException::Non-cached>", e2.toString(), this);
                    throw th;
                }
            }
            throw th;
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void startUploadIfReady() {
        if (this.mConfig.shouldUseUploadService() && this.mInitializationComplete && this.mBatchUploader != null && this.mFinishedCheckingReports && this.mPendingReportWriters <= 0 && !this.mConfig.shouldOnlyWriteReport() && !this.mStartedBatchUploader) {
            final File[] fileArrListFiles = C003603n.A00(this.mContext, SC.android_traces_upload).listFiles();
            this.mStartedBatchUploader = true;
            new Thread(new Runnable() { // from class: com.facebook.acra.ErrorReporter.5
                @Override // java.lang.Runnable
                public void run() {
                    ErrorReporter.this.mBatchUploader.uploadReports(fileArrListFiles);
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
            C0LP.A0T(ACRA.LOG_TAG, "ACRA caught a %s exception for %s version %s. Building report.", AnonymousClass000.A0L(th), this.mContext.getPackageName(), this.mAppVersionCode);
        } catch (Throwable th3) {
            tryLogInternalError(th3);
        }
        TreeMap treeMap = new TreeMap();
        treeMap.put(ReportField.THROWING_THREAD_NAME, String.valueOf(thread.getName()));
        Throwable thTranslateException = translateException(th, treeMap);
        if (thTranslateException != null) {
            int i = z ? 4 : 3;
            if (!this.mConfig.shouldImmediatelyUpload()) {
                i = 4;
            }
            if (getMostSignificantCause(thTranslateException) instanceof OutOfMemoryError) {
                i &= -2;
            }
            try {
                handleExceptionInternal(thTranslateException, new CrashReportData(treeMap), null, i);
            } catch (Throwable th4) {
                if (z) {
                    throw th4;
                }
                C0LP.A0N(ACRA.LOG_TAG, "error during error reporting: will attempt to report error", th4);
                uncaughtExceptionImpl(thread, th4, true);
            }
        }
    }

    public void amendANRReportWithSigquitData(String str, String str2) throws IOException {
        synchronized (this.mAnrFilesInProgress) {
            if (this.mAnrFilesInProgress.isEmpty()) {
                return;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(C04790l0.A0d(AnonymousClass008.A06(AnonymousClass000.A0T(this.mAnrFilesInProgress.iterator()), ANR_EXTRA_PROPERTIES_EXTENSION)), true);
            CrashReportData crashReportData = new CrashReportData();
            if (str != null) {
                crashReportData.put(CrashReportType.ANR_REPORT.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
            } else {
                File fileA0d = C04790l0.A0d(str2);
                long length = fileA0d.length();
                FileInputStream fileInputStream = new FileInputStream(str2);
                try {
                    BufferedInputStream bufferedInputStream = new BufferedInputStream(fileInputStream);
                    SigquitFileHeader sigquitFileHeader = readSigquitFileHeader(bufferedInputStream);
                    Object obj = sigquitFileHeader.commandLine;
                    if (obj != null) {
                        crashReportData.put(ReportField.PROCESS_NAME, obj);
                    }
                    if (!TextUtils.isEmpty(sigquitFileHeader.versionCode)) {
                        crashReportData.put(ReportField.APP_VERSION_CODE, sigquitFileHeader.versionCode);
                        crashReportData.put(ReportField.APP_VERSION_NAME, sigquitFileHeader.versionName);
                    }
                    slurpAttachment(crashReportData, bufferedInputStream, CrashReportType.ANR_REPORT, length);
                    fileInputStream.close();
                    deleteFile(fileA0d);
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

    @ThreadSafe(enableChecks = false)
    public void checkNativeReports() {
        CrashReportType crashReportType = CrashReportType.NATIVE_CRASH_REPORT;
        if (roughlyCountPendingReportsOfType(crashReportType) > 0) {
            checkReportsOfType(crashReportType);
        }
    }

    @Nullable
    public HashSet<String> getNewLibs(File file, @Nullable HashSet<String> hashSet) throws Throwable {
        Closeable closeable = null;
        if (hashSet != null) {
            try {
                if (!hashSet.isEmpty()) {
                    try {
                        C04790l0.A1J(sSystemLibFileLock);
                        BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                        while (true) {
                            try {
                                String line = bufferedReader.readLine();
                                if (line == null) {
                                    break;
                                }
                                if (hashSet.contains(line)) {
                                    hashSet.remove(line);
                                }
                            } catch (IOException e) {
                                e = e;
                                closeable = bufferedReader;
                                C0LP.A0N(ACRA.LOG_TAG, "GLC getNewLibs IO Exception", e);
                                safeClose(closeable);
                                C04780kz.A1T(sSystemLibFileLock);
                                return hashSet;
                            } catch (Throwable th) {
                                th = th;
                                closeable = bufferedReader;
                                safeClose(closeable);
                                C04780kz.A1T(sSystemLibFileLock);
                                throw th;
                            }
                        }
                        safeClose(bufferedReader);
                    } catch (IOException e2) {
                        e = e2;
                    }
                    C04780kz.A1T(sSystemLibFileLock);
                    return hashSet;
                }
            } catch (Throwable th2) {
                th = th2;
            }
        }
        return null;
    }

    public String getSigquitTracesExtension() {
        return REPORTFILE_EXTENSION;
    }

    public void handleExceptionDelayed(Throwable th, @Nullable CrashReportData crashReportData) throws Throwable {
        handleExceptionInternal(th, crashReportData, null, 0);
    }

    @Override // kotlin.C1Wv
    public void handleUncaughtException(Thread thread, Throwable th, @Nullable InterfaceC01390Is interfaceC01390Is) {
        int iRoughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.ACRA_CRASH_REPORT);
        int maxPendingJavaCrashReports = this.mConfig.getMaxPendingJavaCrashReports(iRoughlyCountPendingReportsOfType);
        if (maxPendingJavaCrashReports < Integer.MAX_VALUE) {
            if (iRoughlyCountPendingReportsOfType >= maxPendingJavaCrashReports) {
                Object[] objArr = new Object[1];
                AnonymousClass000.A16(objArr, iRoughlyCountPendingReportsOfType, 0);
                C0LP.A0Q(TAG, "Maximum pending Java crash threshold reached, Not storing count=%d", th, objArr);
                return;
            }
            C0LP.A0E(Integer.valueOf(iRoughlyCountPendingReportsOfType), TAG, "Current pending Java crash report count = %d");
        }
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            try {
                uncaughtExceptionImpl(thread, th, false);
            } finally {
            }
        }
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
        Iterator itA0g = AnonymousClass000.A0g(CriticalAppData.getAdditionalParamValues(this.mContext));
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            String strA0r = C04790l0.A0r(entryA0h);
            if (!TextUtils.isEmpty(strA0r)) {
                putCustomDataInternal(C04780kz.A0v(entryA0h), strA0r);
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:12:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0025  */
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
            java.io.File r3 = kotlin.C04790l0.A0c(r1, r0)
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
        File fileA0c = C04790l0.A0c(this.mContext.getFilesDir(), FILE_LAST_ACTIVITY);
        if (!fileA0c.exists()) {
            crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, NO_FILE);
            return;
        }
        FileReader fileReader = new FileReader(fileA0c);
        try {
            BufferedReader bufferedReader = new BufferedReader(fileReader, SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            try {
                String line = bufferedReader.readLine();
                if (line != null) {
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, line);
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED_TIME, Long.toString(fileA0c.lastModified()));
                }
                fileA0c.delete();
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
        ((NotificationManager) this.mContext.getSystemService("notification")).cancel(2);
    }

    private void closeInputStreamFields(CrashReportData crashReportData) throws IOException {
        InputStream inputStream;
        Iterator itA0g = AnonymousClass000.A0g(crashReportData.mInputStreamFields);
        while (itA0g.hasNext()) {
            InputStreamField inputStreamField = (InputStreamField) AnonymousClass000.A0h(itA0g).getValue();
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

    @Nullable
    private File createBackUpDirectory(CrashReportType crashReportType) {
        File file;
        try {
            file = new File(C003603n.A00(this.mContext, crashReportType.directoryConfigId).getParent(), REPORTED_CRASH_DIR);
        } catch (NullPointerException e) {
            e = e;
            file = null;
        }
        try {
            if (!file.exists()) {
                file.mkdir();
                return file;
            }
        } catch (NullPointerException e2) {
            e = e2;
            C0LP.A0Q(ACRA.LOG_TAG, "Failed to create backup directory %s", e, AnonymousClass000.A1M(REPORTED_CRASH_DIR));
            return file;
        }
        return file;
    }

    private CrashReportData createCrashReportFromStackTrace(String str, CrashReportType crashReportType) {
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put(ReportField.TIME_OF_CRASH, Long.toString(System.currentTimeMillis()));
        try {
            crashReportData.put(crashReportType.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
        } catch (IOException e) {
            e.printStackTrace();
            crashReportData.put(ReportField.REPORT_LOAD_THROW, AnonymousClass008.A06("throwable: ", e.getMessage()));
            C0LP.A0N(ACRA.LOG_TAG, "Could not load crash report. File will be deleted.", e);
        }
        backfillCrashReportData(crashReportData);
        return crashReportData;
    }

    /* JADX WARN: Removed duplicated region for block: B:6:0x0019  */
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

    @Nullable
    public static String getLogcatFileName(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType) {
        if (crashReportType != CrashReportType.NATIVE_CRASH_REPORT) {
            return null;
        }
        try {
            return new MinidumpReader(fileBeingConsumed.file).getCustomData(ACRA.LOGCAT_FILE_KEY);
        } catch (IOException e) {
            String str = ACRA.LOG_TAG;
            Object[] objArrA1R = C04790l0.A1R();
            objArrA1R[0] = fileBeingConsumed.fileName;
            C0LP.A0Q(str, "Failed to find logcat file %s", e, objArrA1R);
            return null;
        }
    }

    public static Throwable getMostSignificantCause(Throwable th) {
        if (!(th instanceof C1FZ)) {
            while (th.getCause() != null) {
                th = th.getCause();
            }
        }
        return th;
    }

    public static int getSendAttempts() {
        return mSendAttempts.get();
    }

    /* JADX WARN: Code restructure failed: missing block: B:44:0x00b7, code lost:
    
        r1 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:45:0x00b8, code lost:
    
        r10.generatingIoError = r1;
        tryLogInternalError(r1);
     */
    /* JADX WARN: Removed duplicated region for block: B:100:0x01b5 A[Catch: all -> 0x021a, TryCatch #14 {all -> 0x021a, blocks: (B:98:0x01b1, B:100:0x01b5, B:101:0x01be, B:103:0x01c2, B:105:0x01c6, B:107:0x01ce, B:109:0x01d2, B:110:0x01d4, B:126:0x0207, B:97:0x01ac, B:89:0x0187, B:43:0x00b1, B:92:0x0195, B:94:0x019a, B:95:0x019d, B:41:0x00ab, B:56:0x00d7, B:57:0x00db, B:60:0x00f2, B:61:0x00f5, B:63:0x00ff, B:64:0x0106, B:66:0x0110, B:80:0x015a, B:79:0x0155, B:70:0x011f, B:71:0x0127, B:73:0x012d, B:77:0x014c), top: B:162:0x00ab, inners: #7, #10, #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:103:0x01c2 A[Catch: all -> 0x021a, TryCatch #14 {all -> 0x021a, blocks: (B:98:0x01b1, B:100:0x01b5, B:101:0x01be, B:103:0x01c2, B:105:0x01c6, B:107:0x01ce, B:109:0x01d2, B:110:0x01d4, B:126:0x0207, B:97:0x01ac, B:89:0x0187, B:43:0x00b1, B:92:0x0195, B:94:0x019a, B:95:0x019d, B:41:0x00ab, B:56:0x00d7, B:57:0x00db, B:60:0x00f2, B:61:0x00f5, B:63:0x00ff, B:64:0x0106, B:66:0x0110, B:80:0x015a, B:79:0x0155, B:70:0x011f, B:71:0x0127, B:73:0x012d, B:77:0x014c), top: B:162:0x00ab, inners: #7, #10, #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:109:0x01d2 A[Catch: all -> 0x021a, TryCatch #14 {all -> 0x021a, blocks: (B:98:0x01b1, B:100:0x01b5, B:101:0x01be, B:103:0x01c2, B:105:0x01c6, B:107:0x01ce, B:109:0x01d2, B:110:0x01d4, B:126:0x0207, B:97:0x01ac, B:89:0x0187, B:43:0x00b1, B:92:0x0195, B:94:0x019a, B:95:0x019d, B:41:0x00ab, B:56:0x00d7, B:57:0x00db, B:60:0x00f2, B:61:0x00f5, B:63:0x00ff, B:64:0x0106, B:66:0x0110, B:80:0x015a, B:79:0x0155, B:70:0x011f, B:71:0x0127, B:73:0x012d, B:77:0x014c), top: B:162:0x00ab, inners: #7, #10, #11 }] */
    /* JADX WARN: Removed duplicated region for block: B:127:0x020d  */
    /* JADX WARN: Removed duplicated region for block: B:151:0x01d8 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:156:0x0195 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:164:0x00d7 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:166:0x011f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:173:0x0119 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x004d  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x007d  */
    /* JADX WARN: Removed duplicated region for block: B:52:0x00d0  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x00ff A[Catch: all -> 0x0172, TryCatch #11 {all -> 0x0172, blocks: (B:56:0x00d7, B:57:0x00db, B:60:0x00f2, B:61:0x00f5, B:63:0x00ff, B:64:0x0106, B:66:0x0110, B:80:0x015a, B:79:0x0155, B:70:0x011f, B:71:0x0127, B:73:0x012d, B:77:0x014c), top: B:164:0x00d7, outer: #14, inners: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0110 A[Catch: all -> 0x0172, TryCatch #11 {all -> 0x0172, blocks: (B:56:0x00d7, B:57:0x00db, B:60:0x00f2, B:61:0x00f5, B:63:0x00ff, B:64:0x0106, B:66:0x0110, B:80:0x015a, B:79:0x0155, B:70:0x011f, B:71:0x0127, B:73:0x012d, B:77:0x014c), top: B:164:0x00d7, outer: #14, inners: #12 }] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.ErrorReporter.ReportsSenderWorker handleExceptionInternal(java.lang.Throwable r27, com.facebook.acra.CrashReportData r28, @javax.annotation.Nullable java.lang.String r29, int r30) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 560
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.handleExceptionInternal(java.lang.Throwable, com.facebook.acra.CrashReportData, java.lang.String, int):com.facebook.acra.ErrorReporter$ReportsSenderWorker");
    }

    /* JADX INFO: Access modifiers changed from: private */
    public CrashReportData loadAcraCrashReport(Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        return loadCrashReport(fileBeingConsumed, CrashReportType.ACRA_CRASH_REPORT, this.mMaxReportSize, true);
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

    private void preallocateReportFile(File file, long j) throws Throwable {
        Spool.FileBeingProduced fileBeingProducedProduceWithDonorFile = CrashReportType.ACRA_CRASH_REPORT.getSpool(this.mContext).produceWithDonorFile(genCrashReportFileName(ErrorReporter.class, UUID.randomUUID(), REPORTFILE_EXTENSION), null);
        try {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(fileBeingProducedProduceWithDonorFile.fileName);
                try {
                    byte[] bArr = new byte[32768];
                    for (long j2 = 0; j2 < j; j2 += 32768) {
                        fileOutputStream.write(bArr);
                    }
                    fileOutputStream.getFD().sync();
                    fileOutputStream.close();
                    renameOrThrow(fileBeingProducedProduceWithDonorFile.fileName, file);
                    fileBeingProducedProduceWithDonorFile.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (fileBeingProducedProduceWithDonorFile != null) {
                    try {
                        fileBeingProducedProduceWithDonorFile.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } finally {
            fileBeingProducedProduceWithDonorFile.fileName.delete();
        }
    }

    private void processCrashAttachmentAfterSend(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, @Nullable File file, @Nullable String str) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT && file != null && file.exists()) {
            File fileA0c = C04790l0.A0c(file, fileBeingConsumed.fileName.getName());
            fileA0c.delete();
            fileBeingConsumed.fileName.renameTo(fileA0c);
            C0LP.A0B(fileBeingConsumed.fileName.getCanonicalPath(), fileA0c.getCanonicalPath(), ACRA.LOG_TAG, "Backup minidump file from %s to %s");
        } else {
            C0LP.A0D(fileBeingConsumed.fileName.getCanonicalPath(), ACRA.LOG_TAG, "No need to backup. Deleting minidump %s");
            deleteFile(fileBeingConsumed.fileName);
        }
        if (str != null) {
            deleteFile(C04790l0.A0d(str));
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

    /* JADX WARN: Removed duplicated region for block: B:48:0x00df A[Catch: all -> 0x00ed, TRY_ENTER, TRY_LEAVE, TryCatch #10 {all -> 0x00ed, blocks: (B:18:0x0045, B:23:0x006e, B:48:0x00df, B:52:0x00e9, B:53:0x00ec, B:37:0x0085, B:40:0x00ac, B:42:0x00bf, B:44:0x00c5, B:46:0x00cd), top: B:73:0x0045, outer: #2, inners: #3 }] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int processCrashAttachmentsLocked(int r18, com.facebook.acra.ErrorReporter.CrashReportType r19, @javax.annotation.Nullable com.facebook.acra.FileGenerator r20, boolean r21) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 267
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.processCrashAttachmentsLocked(int, com.facebook.acra.ErrorReporter$CrashReportType, com.facebook.acra.FileGenerator, boolean):int");
    }

    public static void purgeDirectory(File file, @Nullable final String str) {
        File[] fileArrListFiles;
        FileFilter fileFilter = str != null ? new FileFilter() { // from class: com.facebook.acra.ErrorReporter.1
            @Override // java.io.FileFilter
            public boolean accept(File file2) {
                return file2.getName().endsWith(str);
            }
        } : null;
        if (file == null || (fileArrListFiles = file.listFiles(fileFilter)) == null) {
            return;
        }
        for (File file2 : fileArrListFiles) {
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
        int i = bufferedInputStream.read();
        char[] cArr = new char[20];
        int i2 = 0;
        while (true) {
            if (i != -1 && i2 < 20 && i != 10) {
                if (!Character.isDigit(i) && i != 46) {
                    bufferedInputStream.reset();
                    i2 = 0;
                    break;
                }
                cArr[i2] = (char) i;
                i = bufferedInputStream.read();
                i2++;
            } else {
                break;
            }
        }
        return new String(cArr, 0, i2);
    }

    @SuppressLint({"CatchGeneralException"})
    private void removeCrashFiles(final CrashReportType crashReportType, int i) {
        if (i > 0) {
            try {
                C0LP.A0E(Integer.valueOf(i), TAG, "removeCrashFiles count=%d");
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
                    C0LP.A0K(TAG, "removeCrashFiles no snapshot");
                    return;
                }
                while (snapshot.hasNext() && i > 0) {
                    Spool.FileBeingConsumed next = snapshot.next();
                    if (next.fileName != null) {
                        String[] strArr = crashReportType.extraFileExtensions;
                        if (strArr != null) {
                            for (String str : strArr) {
                                C04790l0.A0d(AnonymousClass008.A06(next.fileName.getCanonicalPath(), str)).delete();
                            }
                        }
                        if (next.fileName.delete()) {
                            i--;
                        } else {
                            Object[] objArrA1R = C04790l0.A1R();
                            objArrA1R[0] = next.fileName.getAbsolutePath();
                            C0LP.A0V(TAG, "removeCrashFiles Crash file not deleted %s", objArrA1R);
                        }
                    }
                }
            } catch (Throwable th) {
                C0LP.A0N(TAG, "removeCrashFiles", th);
            }
        }
    }

    public static void removeCustomDataInternal(@Nullable String str) {
        ProxyCustomDataStore.Holder.CUSTOM_DATA.removeCustomData(str);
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
        ArrayList arrayList;
        if (this.mConfig.isZeroCrashlogBlocked()) {
            return;
        }
        if (this.mConfig.shouldOnlyWriteReport()) {
            C0LP.A0I(ACRA.LOG_TAG, "Writing report to file");
            writeJsonReport(crashReportData);
            return;
        }
        synchronized (this.mReportSenders) {
            arrayList = new ArrayList(this.mReportSenders);
        }
        if (arrayList.isEmpty()) {
            throw new ReportSenderException("no configured report senders", null);
        }
        Iterator it = arrayList.iterator();
        boolean z = false;
        while (it.hasNext()) {
            ReportSender reportSender = (ReportSender) it.next();
            try {
                reportSender.send(crashReportData);
                z = true;
            } catch (ReportSenderException e) {
                if (z) {
                    C0LP.A0R(ACRA.LOG_TAG, "ReportSender of class %s failed but other senders completed their task. ACRA will not send this report again.", e, AnonymousClass000.A0M(reportSender));
                } else if (!(reportSender instanceof BaseHttpPostSender) || !this.mConfig.shouldUseUploadService() || !writeJsonReport(crashReportData)) {
                    throw e;
                }
            }
        }
    }

    private boolean shouldSkipReport(CrashReportType crashReportType) {
        return C04790l0.A0c(C003603n.A00(this.mContext, crashReportType.directoryConfigId), ".noupload").exists();
    }

    @SuppressLint({"ImprovedNewApi", "CatchGeneralException", "DeprecatedMethod"})
    private void showBlockingNotification(StartupBlockingConfig startupBlockingConfig) {
        try {
            Notification.Builder smallIcon = new Notification.Builder(this.mContext).setContentTitle(this.mContext.getString(startupBlockingConfig.notificationTitle)).setContentText(this.mContext.getString(startupBlockingConfig.notificationText)).setSmallIcon(R.drawable.ic_dialog_alert);
            Api16Utils.applyBigTextStyle(smallIcon, this.mContext.getString(startupBlockingConfig.notificationText));
            ((NotificationManager) this.mContext.getSystemService("notification")).notify(2, smallIcon.getNotification());
        } catch (Throwable th) {
            Log.d(ACRA.LOG_TAG, "error showing notification", th);
        }
    }

    private void slurpAttachment(CrashReportData crashReportData, InputStream inputStream, CrashReportType crashReportType, long j) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            try {
                attachLastActivityInfo(crashReportData);
            } catch (IOException e) {
                C0LP.A0P(TAG, "error attaching activity information", e);
            }
            try {
                attachIabInfo(crashReportData);
            } catch (IOException e2) {
                C0LP.A0P(TAG, "error attaching IAB information", e2);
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

    /* JADX WARN: Code restructure failed: missing block: B:11:0x0026, code lost:
    
        if (r9 == r9) goto L19;
     */
    /* JADX WARN: Code restructure failed: missing block: B:12:0x0028, code lost:
    
        r5 = r5 + 1;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private java.lang.Throwable translateException(java.lang.Throwable r9, java.util.Map<java.lang.String, java.lang.String> r10) {
        /*
            r8 = this;
            java.util.concurrent.atomic.AtomicReference<com.facebook.acra.ExceptionTranslationHook> r0 = r8.mExceptionTranslationHook
            java.lang.Object r7 = r0.get()
            com.facebook.acra.ExceptionTranslationHook r7 = (com.facebook.acra.ExceptionTranslationHook) r7
            r6 = 0
            r5 = 0
        La:
            r4 = r7
        Lb:
            r1 = 1
            if (r4 == 0) goto L26
            if (r9 == 0) goto L2d
            java.lang.String r0 = "translate"
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)     // Catch: java.lang.Throwable -> L17
            throw r0     // Catch: java.lang.Throwable -> L17
        L17:
            r3 = move-exception
            java.lang.String r2 = com.facebook.acra.ACRA.LOG_TAG
            java.lang.Object[] r1 = new java.lang.Object[r1]
            r1[r6] = r4
            java.lang.String r0 = "ignoring error in exception translation hook %s"
            kotlin.C0LP.A0R(r2, r0, r3, r1)
            com.facebook.acra.ExceptionTranslationHook r4 = r4.next
            goto Lb
        L26:
            if (r9 == r9) goto L2d
            int r5 = r5 + 1
            r0 = 4
            if (r5 < r0) goto La
        L2d:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.translateException(java.lang.Throwable, java.util.Map):java.lang.Throwable");
    }

    private void tryLogInternalError(@Nullable String str, Throwable th) {
        if (str == null) {
            str = "???";
        }
        try {
            C0LP.A0Q(ACRA.LOG_TAG, "internal ACRA error: %s: ", th, AnonymousClass000.A1M(str));
        } catch (Throwable unused) {
        }
    }

    private boolean writeJsonReport(CrashReportData crashReportData) {
        String string;
        SecureRandom secureRandom = new SecureRandom();
        String str = ACRA.LOG_TAG;
        C0LP.A0G(str, "Writing report");
        try {
            string = new UUID(secureRandom.nextLong() ^ this.mAppStartTickTimeMs, secureRandom.nextLong() ^ (this.mUserId == null ? 0L : Long.parseLong(this.mUserId))).toString();
        } catch (NumberFormatException unused) {
            string = UUID.randomUUID().toString();
        }
        File fileA0c = C04790l0.A0c(C003603n.A00(this.mContext, SC.android_traces_upload), AnonymousClass008.A06(string, ".gz"));
        HashMap mapA0e = AnonymousClass000.A0e();
        Iterator itA0g = AnonymousClass000.A0g(crashReportData.mInputStreamFields);
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            if (C04780kz.A0v(entryA0h).equals(ReportField.MINIDUMP)) {
                C04780kz.A1S(entryA0h, mapA0e);
            } else {
                C0LP.A0D(entryA0h.getKey(), str, "Ignoring field %s");
            }
        }
        if (!JsonReportWriter.writeGzipJsonReport(crashReportData, mapA0e, fileA0c)) {
            return false;
        }
        C0LP.A0D(fileA0c.getName(), TAG, "Wrote file for uploader %s");
        return true;
    }

    private void writeToLogBridge(String str, String str2, Throwable th, @Nullable String str3) {
        StackTraceElement stackTraceElement = new Throwable().getStackTrace()[0];
        for (StackTraceElement stackTraceElement2 : th.getStackTrace()) {
            if (stackTraceElement2.getClassName().equals(stackTraceElement.getClassName()) && stackTraceElement2.getMethodName().equals(stackTraceElement.getMethodName())) {
                C0LP.A0N(TAG, "Unable to log over log bridge due to exception.", th);
                return;
            }
        }
        LogBridge logBridge = getLogBridge();
        if (logBridge != null) {
            if (str3 != null) {
                str2 = AnonymousClass008.A0C(str2, LogCatCollector.NEWLINE, str3);
                th = null;
            }
            logBridge.log(str, str2, th);
            return;
        }
        if (str3 != null) {
            C0LP.A0T(str, "%s\n%s", AnonymousClass000.A1P(str2, str3, 2));
        } else {
            C0LP.A0Q(str, "%s", th, str2);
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
            FileOutputStream fileOutputStream = new FileOutputStream(C04790l0.A0d(AnonymousClass008.A06(AnonymousClass000.A0T(this.mAnrFilesInProgress.iterator()), ANR_EXTRA_PROPERTIES_EXTENSION)), true);
            new CrashReportData(map).store(fileOutputStream, (String) null);
            fileOutputStream.close();
            return true;
        }
    }

    public void backfillCrashReportData(CrashReportData crashReportData) {
        String str = crashReportData.get(ReportField.REPORT_ID);
        if (str == null || str.length() == 0) {
            Iterator itA0g = AnonymousClass000.A0g(this.mConstantFields);
            while (itA0g.hasNext()) {
                Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
                if (crashReportData.get(entryA0h.getKey()) == null) {
                    crashReportData.put(entryA0h.getKey(), entryA0h.getValue());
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

    public ReportsSenderWorker checkReportsOfType(CrashReportType... crashReportTypeArr) {
        ReportsSenderWorker reportsSenderWorker = new ReportsSenderWorker(this, crashReportTypeArr);
        reportsSenderWorker.start();
        int iRoughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(crashReportTypeArr);
        StartupBlockingConfig startupBlockingConfig = this.mConfig.getStartupBlockingConfig();
        if (startupBlockingConfig != null && iRoughlyCountPendingReportsOfType > startupBlockingConfig.minNumQueuedReportsToBlockStartup) {
            long jUptimeMillis = SystemClock.uptimeMillis();
            try {
                try {
                    String str = ACRA.LOG_TAG;
                    Log.d(str, AnonymousClass008.A0B("blocking for ", "s to upload errors", startupBlockingConfig.maxTimeSpentBlockedOnUploadMs));
                    if (startupBlockingConfig.notifyWhileBlockingStartup) {
                        showBlockingNotification(startupBlockingConfig);
                    }
                    reportsSenderWorker.join(startupBlockingConfig.maxTimeSpentBlockedOnUploadMs);
                    if (startupBlockingConfig.notifyWhileBlockingStartup) {
                        cancelBlockingNotification();
                    }
                    Log.d(str, "done blocking");
                } catch (InterruptedException unused) {
                    Log.e(ACRA.LOG_TAG, "interrupted while waiting for error reports to upload");
                }
            } finally {
                StartTimeBlockedRecorder.sDurationStartupBlocked = SystemClock.uptimeMillis() - jUptimeMillis;
                StartTimeBlockedRecorder.sTotalCrashesUploaded = iRoughlyCountPendingReportsOfType;
            }
        }
        return reportsSenderWorker;
    }

    public void deletePartialANRReports() {
        synchronized (ANR_REPORTING_LOCK) {
            purgeDirectory(C003603n.A00(this.mContext, 1638712265), REPORTFILE_EXTENSION);
        }
    }

    public String getAppStartDateFormat3339() {
        String str;
        synchronized (this.mAppStartDate) {
            str = this.mAppStartDate.format3339(false);
        }
        return str;
    }

    public Map<String, String> getCustomFieldsSnapshot() {
        return ProxyCustomDataStore.Holder.CUSTOM_DATA.getSnapshot();
    }

    public Map<String, CustomReportDataSupplier> getLazyCustomFieldsSnapshot() {
        TreeMap treeMap;
        synchronized (this.mInstanceLazyCustomParameters) {
            treeMap = new TreeMap(this.mInstanceLazyCustomParameters);
        }
        return treeMap;
    }

    @Nullable
    public String getLogcatOutputIfPidFound(boolean z, @Nullable Integer num) throws IOException {
        String strCollectLogCat = LogCatCollector.collectLogCat(this.mContext, this.mConfig, null, null, false, z, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
        if (strCollectLogCat == null || !(num == null || Pattern.compile(AnonymousClass008.A0C("^\\d+-\\d+\\s+\\d+:\\d+:\\d+\\.\\d+\\s+", num.toString(), "\\s+\\d+\\s+[A-Z]\\s+(.*?)$"), 8).matcher(strCollectLogCat).find())) {
            return null;
        }
        return strCollectLogCat;
    }

    public String getSigquitTracesPath() {
        return C003603n.A00(this.mContext, 1638712265).getPath();
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable Map<String, String> map) {
        return handleException(th, map != null ? new CrashReportData(map) : null);
    }

    public void init(AcraReportingConfig acraReportingConfig) {
        if (this.mInitializationComplete) {
            throw AnonymousClass000.A0H("ErrorReporter already initialized");
        }
        this.mContext = acraReportingConfig.getApplicationContext();
        if (this.mContext == null) {
            throw AnonymousClass000.A0F("context must be non-null");
        }
        this.mInstallTime = C04790l0.A0d(this.mContext.getApplicationInfo().sourceDir).lastModified();
        if (this.mInstallTime == 0) {
            C0LP.A0K(ACRA.LOG_TAG, "could not retrieve APK mod time");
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
        File fileA0c = C04790l0.A0c(C003603n.A00(this.mContext, SC.android_acra_reports), PREALLOCATED_REPORTFILE);
        long preallocatedFileSizeOverride = this.mConfig.getPreallocatedFileSizeOverride();
        if (preallocatedFileSizeOverride <= 0) {
            preallocatedFileSizeOverride = DEFAULT_MAX_REPORT_SIZE;
        }
        if (fileA0c.length() < preallocatedFileSizeOverride) {
            try {
                preallocateReportFile(fileA0c, preallocatedFileSizeOverride);
            } catch (Throwable th) {
                tryLogInternalError(th);
                fileA0c = null;
            }
        }
        this.mPreallocFileName = fileA0c;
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
        String str = ACRA.LOG_TAG;
        C0LP.A0G(str, "#prepareReports - start");
        discardOverlappingReports(crashReportTypeArr);
        int iCheckAndHandleReportsLocked = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            int iMax = Math.max(0, i - iCheckAndHandleReportsLocked);
            iCheckAndHandleReportsLocked += crashReportType.getHandler() != null ? checkAndHandleReportsLocked(iMax, crashReportType, false) : processCrashAttachmentsLocked(iMax, crashReportType, fileGenerator, z);
        }
        if (!shouldSkipReport(CrashReportType.NATIVE_CRASH_REPORT)) {
            NativeCrashDumpReporterUtil.cleanupHeapDump(this.mContext);
        }
        C0LP.A0G(str, "#prepareReports - finish");
        return iCheckAndHandleReportsLocked;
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
        CustomReportDataSupplier customReportDataSupplierRemove;
        if (str == null) {
            return null;
        }
        synchronized (this.mInstanceLazyCustomParameters) {
            customReportDataSupplierRemove = this.mInstanceLazyCustomParameters.remove(str);
        }
        return customReportDataSupplierRemove;
    }

    public void reportErrorAndTerminate(Thread thread, Throwable th) {
        synchronized (C1VB.class) {
            C1VB.A00().uncaughtException(thread, th);
            throw C04780kz.A0o("Redex: Unreachable code after no-return invoke");
        }
    }

    public int roughlyCountPendingReportsOfType(CrashReportType... crashReportTypeArr) {
        if (this.mContext == null) {
            C0LP.A0H(ACRA.LOG_TAG, "Trying to get ACRA reports but ACRA is not initialized.");
            return 0;
        }
        int length = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            length += crashReportType.getPendingCrashReports(this.mContext).mDescriptors.length;
        }
        return length;
    }

    public void setCrashReportedObserver(CrashReportedObserver crashReportedObserver) {
        this.mCrashReportedObserver.set(crashReportedObserver);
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

    public void updateGLCwithSystemLibs(Spool.FileBeingConsumed fileBeingConsumed) throws Throwable {
        File crashDumpSysLibPath = getCrashDumpSysLibPath(this.mContext);
        if (!crashDumpSysLibPath.exists()) {
            try {
                crashDumpSysLibPath.createNewFile();
            } catch (IOException e) {
                C0LP.A0N(ACRA.LOG_TAG, "Failed to create GLC Lib file", e);
                return;
            }
        }
        try {
            writeLibsToFile(crashDumpSysLibPath, getNewLibs(crashDumpSysLibPath, new MinidumpReader(fileBeingConsumed.file).getModuleList()));
        } catch (IOException e2) {
            C0LP.A0N(ACRA.LOG_TAG, "Failed to create GLC Lib file", e2);
        }
    }

    public void writeLibsToFile(File file, @Nullable HashSet<String> hashSet) throws Throwable {
        BufferedWriter bufferedWriter;
        if (hashSet == null || hashSet.isEmpty()) {
            return;
        }
        Closeable closeable = null;
        try {
            try {
                C04790l0.A1K(sSystemLibFileLock);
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
                bufferedWriter.write(AnonymousClass008.A06(AnonymousClass000.A0T(it), LogCatCollector.NEWLINE));
            }
            safeClose(bufferedWriter);
        } catch (IOException e2) {
            e = e2;
            closeable = bufferedWriter;
            C0LP.A0N(ACRA.LOG_TAG, "GLC file to write Exception", e);
            safeClose(closeable);
            sSystemLibFileLock.writeLock().unlock();
        } catch (Throwable th2) {
            th = th2;
            closeable = bufferedWriter;
            safeClose(closeable);
            sSystemLibFileLock.writeLock().unlock();
            throw th;
        }
        sSystemLibFileLock.writeLock().unlock();
    }

    public void writeReportToStream(Throwable th, OutputStream outputStream) throws Exception {
        CrashReportData crashReportData = new CrashReportData();
        Writer writer = CrashReportData.getWriter(outputStream);
        String strThrowableToString = throwableToString(th);
        crashReportData.put(ReportField.REPORT_ID, CrashTimeDataCollectorHelper.generateReportUuid().toString(), writer);
        CrashTimeDataCollector.gatherCrashData(this, this.mConfig, strThrowableToString, th, crashReportData, writer, null, true, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:69:0x0062 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int checkAndHandleReportsLocked(int r9, com.facebook.acra.ErrorReporter.CrashReportType r10, boolean r11) throws java.io.IOException {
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
            java.lang.NullPointerException r0 = kotlin.AnonymousClass000.A0I(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.checkAndHandleReportsLocked(int, com.facebook.acra.ErrorReporter$CrashReportType, boolean):int");
    }

    private String genCrashReportFileName(Class cls, UUID uuid, String str) {
        return AnonymousClass008.A0F(uuid.toString(), "-", cls.getSimpleName(), this.mAppVersionCode != null ? AnonymousClass008.A06("-", this.mAppVersionCode) : "", str);
    }

    public static ErrorReporter getInstance() {
        return Holder.ERROR_REPORTER;
    }

    @SuppressLint({"HardwareIds"})
    private void populateConstantFields() {
        String str;
        String string;
        int iA00 = C0IX.A00();
        this.mAppVersionCode = Integer.toString(C0IX.A01());
        PackageManagerWrapper packageManagerWrapper = new PackageManagerWrapper(this.mContext, ACRA.LOG_TAG);
        PackageInfo packageInfo = packageManagerWrapper.getPackageInfo();
        if (packageInfo == null || packageInfo.versionCode != iA00 || (str = packageInfo.versionName) == null) {
            str = "not set";
        }
        this.mAppVersionName = str;
        TreeMap treeMap = new TreeMap();
        if (this.mConfig.shouldReportField(ReportField.ANDROID_ID)) {
            try {
                string = sSecureSettingsResolver.getString(this.mContext.getContentResolver(), "android_id");
            } catch (Exception e) {
                C0LP.A0M(TAG, "Failed to fetch the constant field ANDROID_ID", e);
                string = "unknown";
            }
            treeMap.put(ReportField.ANDROID_ID, string);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_VERSION_CODE)) {
            treeMap.put(ReportField.APP_VERSION_CODE, this.mAppVersionCode);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_BUILD_NUMBER)) {
            treeMap.put(ReportField.APP_BUILD_NUMBER, String.valueOf(C0IX.A01()));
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
            treeMap.put(ReportField.APP_SINCE_UPGRADE_TIME, Long.toString(System.currentTimeMillis() - packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.PUBLIC_SOURCE_DIR)) {
            treeMap.put(ReportField.PUBLIC_SOURCE_DIR, this.mContext.getApplicationInfo() != null ? this.mContext.getApplicationInfo().publicSourceDir : "null application info");
        }
        if (this.mConfig.shouldReportField(ReportField.IS_RELABELED)) {
            treeMap.put(ReportField.IS_RELABELED, String.valueOf(C0IX.A02()));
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
                BufferedReader bufferedReader = new BufferedReader(fileReader, SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
                try {
                    String line = bufferedReader.readLine();
                    if (line != null) {
                        fileReader.close();
                        return line;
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
        String versionLine = readVersionLine(bufferedInputStream);
        String strGroup = null;
        String versionLine2 = !TextUtils.isEmpty(versionLine) ? readVersionLine(bufferedInputStream) : null;
        if (bufferedInputStream.markSupported()) {
            bufferedInputStream.mark(SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            byte[] bArr = new byte[SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
            int i = bufferedInputStream.read(bArr, 0, SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            if (i > 0) {
                Matcher matcher = mSigquitCmdLinePattern.matcher(new String(bArr, 0, i));
                if (matcher.find()) {
                    strGroup = matcher.group(1);
                }
            }
            bufferedInputStream.reset();
        }
        SigquitFileHeader sigquitFileHeader = new SigquitFileHeader();
        sigquitFileHeader.versionCode = versionLine;
        sigquitFileHeader.versionName = versionLine2;
        sigquitFileHeader.commandLine = strGroup;
        return sigquitFileHeader;
    }

    public static void renameOrThrow(File file, File file2) throws IOException {
        if (!file.renameTo(file2)) {
            throw AnonymousClass000.A0D(String.format("rename of %s to %s failed", C04780kz.A1b(file, file2)));
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldReportANRs() {
        return false;
    }

    public static void trimStackBuffer(StringBuffer stringBuffer, int i) {
        int i2;
        int iLastIndexOf;
        int iIndexOf;
        if (stringBuffer.length() <= i || (iLastIndexOf = stringBuffer.lastIndexOf(LogCatCollector.NEWLINE, (i2 = i >> 1))) < 0 || (iIndexOf = stringBuffer.indexOf(LogCatCollector.NEWLINE, stringBuffer.length() - i2)) < 0) {
            return;
        }
        stringBuffer.replace(iLastIndexOf, iIndexOf, STACK_TRIMMED_MESSAGE);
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

    public SimpleTraceLogger getActivityLogger() {
        return this.mActivityLogger;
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

    @Nullable
    public String getEventsLog() {
        return null;
    }

    @Nullable
    public LogBridge getLogBridge() {
        return this.mLogBridge;
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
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

    @Deprecated
    public static void removeCustomData(@Nullable String str) {
        removeCustomDataInternal(str);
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

    public void setExcludedReportObserver(@Nullable ExcludedReportObserver excludedReportObserver) {
        this.mExcludedReportObserver = excludedReportObserver;
    }

    public void setLogBridge(@Nullable LogBridge logBridge) {
        this.mLogBridge = logBridge;
    }

    public void setMaxReportSize(long j) {
        this.mMaxReportSize = j;
    }

    public void setUserId(@Nullable String str) {
        this.mUserId = str;
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x00b4 A[PHI: r10
  0x00b4: PHI (r10v4 java.lang.Object) = 
  (r10v3 java.lang.Object)
  (r10v3 java.lang.Object)
  (r10v3 java.lang.Object)
  (r10v7 java.lang.Object)
  (r10v3 java.lang.Object)
 binds: [B:14:0x006d, B:16:0x0071, B:18:0x0075, B:34:0x00ad, B:31:0x00a2] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:37:0x00b7  */
    /* JADX WARN: Removed duplicated region for block: B:63:0x013f A[PHI: r0 r10
  0x013f: PHI (r0v24 java.lang.Object) = (r0v12 java.lang.Object), (r0v30 java.lang.Object) binds: [B:36:0x00b5, B:32:0x00a4] A[DONT_GENERATE, DONT_INLINE]
  0x013f: PHI (r10v6 java.lang.Object) = (r10v4 java.lang.Object), (r10v8 java.lang.Object) binds: [B:36:0x00b5, B:32:0x00a4] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0043  */
    /* JADX WARN: Removed duplicated region for block: B:70:0x0157  */
    /* JADX WARN: Removed duplicated region for block: B:72:0x015d  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0167  */
    /* JADX WARN: Removed duplicated region for block: B:80:0x017b A[RETURN] */
    /* JADX WARN: Removed duplicated region for block: B:89:0x016d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.CrashReportData loadCrashReport(java.io.File r21, @javax.annotation.Nullable java.io.RandomAccessFile r22, com.facebook.acra.ErrorReporter.CrashReportType r23, long r24, boolean r26) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 392
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.loadCrashReport(java.io.File, java.io.RandomAccessFile, com.facebook.acra.ErrorReporter$CrashReportType, long, boolean):com.facebook.acra.CrashReportData");
    }

    public class CrashAttachmentException extends Throwable {
        public CrashAttachmentException() {
        }
    }

    public ErrorReporter() {
        this.mReportSenders = AnonymousClass000.A0c();
        this.mOomReservation = null;
        this.mMaxReportSize = DEFAULT_MAX_REPORT_SIZE;
        this.mAnrFilesInProgress = C04780kz.A11();
        this.mInstanceLazyCustomParameters = AnonymousClass000.A0e();
        this.mPreallocFileName = null;
        this.mActivityLogger = new SimpleTraceLogger(20);
        this.mAppStartDate = new Time();
        this.mExceptionTranslationHook = new AtomicReference<>();
        this.mExcludedReportObserver = null;
        this.mCrashReportedObserver = new AtomicReference<>();
        init();
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [com.facebook.acra.ErrorReporter$2] */
    public static void init() {
        if (C1X0.A00 != null) {
            C0LP.A0K(TAG, "ErrorReportingDiagnosticData.setInstance already set.");
            return;
        }
        C0LP.A0G(TAG, "Using ErrorReporter for ErrorReportingDiagnosticData");
        C1X0.A00 = new Object() { // from class: com.facebook.acra.ErrorReporter.2
            public void putCustomData(String str, String str2) {
                ErrorReporter.putCustomDataInternal(str, str2);
            }

            public void putLazyCustomData(String str, final InterfaceC03370bJ<String> interfaceC03370bJ) {
                ErrorReporter.getInstance().putLazyCustomDataInternal(str, new CustomReportDataSupplier() { // from class: com.facebook.acra.ErrorReporter.2.1
                    @Override // com.facebook.acra.CustomReportDataSupplier
                    @Nullable
                    public String getCustomData(Throwable th) {
                        return (String) interfaceC03370bJ.get();
                    }
                });
            }

            public void removeLazyCustomData(String str) {
                ErrorReporter.getInstance().removeLazyCustomDataInternal(str);
            }

            public void removeCustomData(String str) {
                ErrorReporter.removeCustomDataInternal(str);
            }
        };
        synchronized (C0qk.class) {
        }
    }

    private CrashReportData loadCrashAttachment(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private CrashReportData loadCrashReport(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, long j, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed.fileName, fileBeingConsumed.file, crashReportType, j, z);
    }

    private void reportSoftError(Throwable th, String str, String str2, ErrorReporter errorReporter) {
        String sessionId;
        if (this.mConfig == null) {
            sessionId = null;
        } else {
            sessionId = this.mConfig.getSessionId();
        }
        reportSoftError(th, str, str2, sessionId, errorReporter);
    }

    private void tryLogInternalError(Throwable th) {
        tryLogInternalError(null, th);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, String str, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, str, 1);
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

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, null, 1);
    }

    public int prepareANRReport(String str, FileGenerator fileGenerator) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        return buildCachedCrashReport(CrashReportType.ANR_REPORT, str, null, fileGenerator);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th) {
        return handleException(th, (CrashReportData) null);
    }
}
