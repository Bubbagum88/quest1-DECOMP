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
import com.facebook.acraconfig.AcraConfig;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.common.build.BuildConstants;
import com.facebook.common.exceptionhandler.CustomStackTracerInterface;
import com.facebook.common.exceptionhandler.ExceptionHandlerManager;
import com.facebook.common.exceptionhandler.ManagedExceptionHandler;
import com.facebook.debug.log.BLog;
import com.facebook.errorreporting.appstate.ErrorReportingDiagnosticData;
import com.facebook.errorreporting.appstate.GlobalErrorReporter;
import com.facebook.errorreporting.common.exception.NonCrashException;
import com.facebook.infer.annotation.ThreadSafe;
import com.facebook.storage.cask.startup.StartupCask;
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
import java.net.SocketTimeoutException;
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
import java.util.regex.Pattern;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import javax.inject.Provider;

@DoNotOptimize
/* loaded from: classes.dex */
public final class ErrorReporter implements ManagedExceptionHandler {
    private static final int ACTION_DISCARD_AND_DONT_SEND = 1;
    private static final int ACTION_SEND = 2;
    private static final String ANR_EXTRA_PROPERTIES_EXTENSION = ".upd";
    public static final String ANR_TRACES_FILE_PATH = "/data/anr/traces.txt";
    public static final String CACHED_REPORTFILE_EXTENSION = ".cachedreport";
    public static final String CRASH_ATTACHMENT_DUMMY_STACKTRACE = "crash attachment";
    public static final String CRASH_DUMP_SYS_LIBS_FILE = "crash_dump_sys_libs";
    public static final long DEFAULT_MAX_REPORT_SIZE = 1572864;
    public static final int DEFAULT_OOM_RESERVATION = 65536;
    public static final String DUMPFILE_EXTENSION = ".dmp";
    private static final String FILE_IAB_OPEN_TIMES = "iab_open_times";
    private static final String FILE_LAST_ACTIVITY = "last_activity_opened";
    private static final int HANDLE_EXCEPTION_NEVER_SEND_IMMEDIATELY = 4;
    private static final int HANDLE_EXCEPTION_SEND_IMMEDIATELY = 1;
    private static final int HANDLE_EXCEPTION_SEND_SYNCHRONOUSLY = 2;
    public static final int MAX_ACRA_REPORTS_ON_DISK = 5;
    public static final int MAX_ANR_TRACES_TIME_DELTA_MS = 15000;
    public static final int MAX_SEND_REPORTS = 5;
    static final int MAX_STACK_LENGTH_FOR_OVERFLOW = 800000;
    private static final int MAX_TRACE_COUNT_LIMIT = 20;
    private static final int MAX_TRANSLATION_HOOK_RUNS = 4;
    private static final int MAX_VERSION_LINE_LENGTH = 20;
    public static final long NATIVE_MAX_REPORT_SIZE = 8388608;
    private static final String NO_FILE = "NO_FILE";
    public static final long NUM_NATIVE_CRASHES_SAVED = 5;
    public static final String PREALLOCATED_REPORTFILE = "reportfile.prealloc";
    public static final String REPORTED_CRASH_DIR = "reported_crashes";
    public static final String REPORTFILE_EXTENSION = ".stacktrace";
    public static final long SIGQUIT_MAX_REPORT_SIZE = 524288;
    private static final int SIGQUIT_PROCESS_NAME_BUFFER_SIZE = 1024;
    static final String STACK_TRIMMED_MESSAGE = "\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxSTACK_FRAMES_TRIMMED_FOR_OVERFLOWxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx";
    public static final String TAG = "ErrorReporter";
    public static final String UNKNOWN_FIELD_VALUE = "unknown";
    private static final String mInternalException = "ACRA_INTERNAL=java.lang.Exception: An exception occurred while trying to collect data about an ACRA internal error\n\tat com.facebook.acra.ErrorReporter.handleException(ErrorReporter.java:810)\n\tat com.facebook.acra.ErrorReporter.handleException(ErrorReporter.java:866)\n\tat com.facebook.acra.ErrorReporter.uncaughtException(ErrorReporter.java:666)\n\tat java.lang.ThreadGroup.uncaughtException(ThreadGroup.java:693)\n\tat java.lang.ThreadGroup.uncaughtException(ThreadGroup.java:690)\n";
    private volatile ANRDataProvider mANRDataProvider;
    private final SimpleTraceLogger mActivityLogger;
    private final Set<String> mAnrFilesInProgress;
    private final Time mAppStartDate;
    private volatile long mAppStartTickTimeMs;
    private volatile String mAppVersionCode;
    private volatile String mAppVersionName;
    private BatchUploader mBatchUploader;
    private volatile String mClientUserId;
    private volatile AcraReportingConfig mConfig;
    private volatile Map<String, String> mConstantFields;
    private volatile Context mContext;
    private final AtomicReference<CrashReportedObserver> mCrashReportedObserver;
    private final AtomicReference<ExceptionTranslationHook> mExceptionTranslationHook;

    @Nullable
    private volatile ExcludedReportObserver mExcludedReportObserver;
    private volatile boolean mFinishedCheckingReports;
    private volatile boolean mInitializationComplete;
    private volatile long mInstallTime;
    private final Map<String, CustomReportDataSupplier> mInstanceLazyCustomParameters;

    @Nullable
    private volatile LogBridge mLogBridge;
    private volatile long mMaxReportSize;

    @Nullable
    private volatile byte[] mOomReservation;

    @GuardedBy("this")
    private int mPendingReportWriters;

    @Nullable
    private volatile File mPreallocFileName;
    private final ArrayList<ReportSender> mReportSenders;
    private volatile boolean mStartedBatchUploader;

    @Nullable
    private volatile String mUserId;
    private static final AtomicInteger mSendAttempts = new AtomicInteger();
    private static final Pattern mSigquitCmdLinePattern = Pattern.compile("^Cmd line: (.*)", 8);
    private static final Object UNCAUGHT_EXCEPTION_LOCK = new Object();
    private static final Object ANR_REPORTING_LOCK = new Object();
    public static final ReentrantReadWriteLock sSystemLibFileLock = new ReentrantReadWriteLock();

    @VisibleForTesting
    static SecureSettingsResolver sSecureSettingsResolver = new DefaultSecureSettingsResolver();
    private static final CrashReportType[] REPORTS_TO_CHECK_ON_STARTUP = {CrashReportType.ACRA_CRASH_REPORT, CrashReportType.NATIVE_CRASH_REPORT};

    public interface CrashReportedObserver {
        void onCrashReported(CrashReportData crashReportData);
    }

    @ThreadSafe
    public interface ExcludedReportObserver {
        void onExclude(CrashReportData crashReportData);
    }

    private interface ReportHandler {
        boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z);
    }

    interface SecureSettingsResolver {
        String getString(ContentResolver contentResolver, String str);
    }

    public String getSigquitTracesExtension() {
        return REPORTFILE_EXTENSION;
    }

    static /* synthetic */ int access$808(ErrorReporter errorReporter) {
        int i = errorReporter.mPendingReportWriters;
        errorReporter.mPendingReportWriters = i + 1;
        return i;
    }

    static /* synthetic */ int access$810(ErrorReporter errorReporter) {
        int i = errorReporter.mPendingReportWriters;
        errorReporter.mPendingReportWriters = i - 1;
        return i;
    }

    public synchronized void setBatchUploader(BatchUploader batchUploader) {
        if (this.mConfig != null && this.mConfig.shouldUseUploadService()) {
            this.mBatchUploader = batchUploader;
            startUploadIfReady();
        }
    }

    public long getAppStartTickTimeMs() {
        return this.mAppStartTickTimeMs;
    }

    public void setAppStartTickTimeMs(long j) {
        this.mAppStartTickTimeMs = j;
    }

    Context getContext() {
        return this.mContext;
    }

    Map<String, String> getConstantFields() {
        return this.mConstantFields;
    }

    public String getAppStartDateFormat3339() {
        String str;
        synchronized (this.mAppStartDate) {
            str = this.mAppStartDate.format3339(false);
        }
        return str;
    }

    private void reportSoftError(Throwable th, String str, String str2, ErrorReporter errorReporter) {
        reportSoftError(th, str, str2, this.mConfig == null ? null : this.mConfig.getSessionId(), errorReporter);
    }

    private static void reportSoftError(Throwable th, String str, String str2, @Nullable String str3, ErrorReporter errorReporter) {
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put(ErrorReportingConstants.SOFT_ERROR_CATEGORY, str);
        crashReportData.put(ErrorReportingConstants.SOFT_ERROR_MESSAGE, str2);
        if (str3 != null) {
            crashReportData.put(ReportField.SESSION_ID, str3);
        }
        errorReporter.handleException(th, crashReportData);
    }

    private static class SigquitFileHeader {

        @Nullable
        String commandLine;

        @Nullable
        String versionCode;

        @Nullable
        String versionName;

        private SigquitFileHeader() {
        }
    }

    private static class AcraReportHandler implements ReportHandler {
        private AcraReportHandler() {
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            File file = fileBeingConsumed.fileName;
            String name = file.getName();
            BLog.d(ACRA.LOG_TAG, "Loading file %s", name);
            try {
                CrashReportData crashReportDataLoadAcraCrashReport = errorReporter.loadAcraCrashReport(fileBeingConsumed);
                if (crashReportDataLoadAcraCrashReport != null) {
                    crashReportDataLoadAcraCrashReport.put(ReportField.ACRA_REPORT_TYPE, CrashReportType.ACRA_CRASH_REPORT.name());
                    crashReportDataLoadAcraCrashReport.put(ReportField.ACRA_REPORT_FILENAME, name);
                    crashReportDataLoadAcraCrashReport.put(ReportField.UPLOADED_BY_PROCESS, str);
                    BLog.i(ACRA.LOG_TAG, "Sending file %s", name);
                    errorReporter.sendCrashReport(crashReportDataLoadAcraCrashReport);
                    ErrorReporter.deleteFile(file);
                }
                return true;
            } catch (ReportSenderException e) {
                BLog.e(ACRA.LOG_TAG, e, "Failed to send crash report for %s", name);
                return false;
            } catch (IOException e2) {
                BLog.e(ACRA.LOG_TAG, e2, "Failed to load crash report for %s", name);
                ErrorReporter.deleteFile(file);
                return false;
            } catch (RuntimeException e3) {
                BLog.e(ACRA.LOG_TAG, e3, "Failed to send crash reports");
                ErrorReporter.deleteFile(file);
                return false;
            }
        }
    }

    private static void purgeDirectory(File file, @Nullable final String str) {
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

    @VisibleForTesting
    static class CachedANRReportHandler implements ReportHandler {
        CachedANRReportHandler() {
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) throws IOException {
            if (!errorReporter.shouldReportANRs()) {
                return true;
            }
            File file = fileBeingConsumed.fileName;
            String name = file.getName();
            try {
                File file2 = new File(file.getCanonicalPath() + ErrorReporter.ANR_EXTRA_PROPERTIES_EXTENSION);
                try {
                    InputStream fileInputStream = new FileInputStream(file);
                    try {
                        CrashReportData crashReportData = new CrashReportData();
                        crashReportData.load(fileInputStream);
                        CrashReportData crashReportData2 = new CrashReportData();
                        if (file2.exists()) {
                            fileInputStream = new FileInputStream(file2);
                            try {
                                crashReportData2.load(fileInputStream);
                                fileInputStream.close();
                            } finally {
                            }
                        }
                        addUpdatedProperties(crashReportData, crashReportData2, str, file2);
                        crashReportData.merge((Map<String, String>) crashReportData2, true, (Writer) null);
                        BLog.i(ACRA.LOG_TAG, "Sending file %s", name);
                        if (z) {
                            crashReportData.put(ReportField.SENT_IMMEDIATELY, "true");
                        }
                        errorReporter.sendCrashReport(crashReportData);
                        ErrorReporter.deleteFile(file);
                        ErrorReporter.deleteFile(file2);
                        fileInputStream.close();
                        return true;
                    } finally {
                    }
                } catch (ReportSenderException e) {
                    BLog.e(ACRA.LOG_TAG, e, "Failed to send crash report for %s", name);
                    return false;
                } catch (IOException e2) {
                    BLog.e(ACRA.LOG_TAG, e2, "Failed to load crash report for %s", name);
                    ErrorReporter.deleteFile(file);
                    ErrorReporter.deleteFile(file2);
                    return false;
                } catch (RuntimeException e3) {
                    BLog.e(ACRA.LOG_TAG, e3, "Failed to send crash reports");
                    ErrorReporter.deleteFile(file);
                    ErrorReporter.deleteFile(file2);
                    return false;
                }
            } catch (IOException e4) {
                BLog.e(ACRA.LOG_TAG, e4, "Failed to get full path of crash report for %s", name);
                return false;
            }
        }

        private void addUpdatedProperties(CrashReportData crashReportData, CrashReportData crashReportData2, String str, File file) throws IOException {
            boolean z;
            String customData;
            String customData2;
            String str2;
            HashMap map = new HashMap();
            int iFindANRTraces = -1;
            if (ACRA.getCachedShouldUploadSystemANRTraces() && (((str2 = crashReportData.get(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES)) == null || str2.equals("0")) && crashReportData2.get(ReportField.SIGQUIT) == null)) {
                BLog.i(ACRA.LOG_TAG, "Looking for system ANR traces");
                StringBuilder sb = new StringBuilder();
                int iFindANRTraces2 = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, sb);
                String string = iFindANRTraces2 > -1 ? sb.toString() : null;
                if (string != null) {
                    BLog.i(ACRA.LOG_TAG, "Found and attaching system ANR traces");
                    map.put(ReportField.SIGQUIT, AttachmentUtil.compressToBase64String(string.getBytes()));
                    map.put(ErrorReportingConstants.ANR_SYSTEM_TRACES_PRESENT, "true");
                } else {
                    map.put(ErrorReportingConstants.ANR_SYSTEM_TRACES_PRESENT, "false");
                }
                iFindANRTraces = iFindANRTraces2;
                z = true;
            } else {
                z = false;
            }
            if (ACRA.getCachedShouldLogProcessPositionInAnrTraceFile()) {
                if (!z) {
                    iFindANRTraces = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, null);
                }
                map.put(ErrorReportingConstants.ANR_TRACE_POSITION, String.valueOf(iFindANRTraces));
            }
            map.put(ReportField.UPLOADED_BY_PROCESS, str);
            if (crashReportData2.get(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG) == null) {
                map.put(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, ErrorReporter.getCustomData(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG));
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG) == null && (customData2 = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG)) != null) {
                map.put(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG, customData2);
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_TAG) == null && (customData = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_TAG)) != null) {
                map.put(ErrorReportingConstants.ANR_SYSTEM_TAG, customData);
            }
            FileOutputStream fileOutputStream = new FileOutputStream(file, true);
            crashReportData2.putAll(map, CrashReportData.getWriter(fileOutputStream));
            fileOutputStream.close();
        }

        /* JADX WARN: Code restructure failed: missing block: B:14:0x004d, code lost:
        
            if (r9 == java.lang.Integer.parseInt(r11.group(1))) goto L16;
         */
        /* JADX WARN: Code restructure failed: missing block: B:15:0x004f, code lost:
        
            r24.setLength(r7);
         */
        /* JADX WARN: Code restructure failed: missing block: B:16:0x0052, code lost:
        
            r3.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:17:0x0055, code lost:
        
            return r10;
         */
        @androidx.annotation.VisibleForTesting
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        int findANRTraces(java.lang.String r20, long r21, java.lang.String r23, @javax.annotation.Nullable java.lang.StringBuilder r24) throws java.io.IOException {
            /*
                Method dump skipped, instructions count: 247
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.CachedANRReportHandler.findANRTraces(java.lang.String, long, java.lang.String, java.lang.StringBuilder):int");
        }
    }

    public enum CrashReportType {
        ACRA_CRASH_REPORT(1824693925, ErrorReporter.DEFAULT_MAX_REPORT_SIZE, null, new AcraReportHandler(), null, ErrorReporter.REPORTFILE_EXTENSION),
        NATIVE_CRASH_REPORT(1874789883, ErrorReporter.NATIVE_MAX_REPORT_SIZE, ReportField.MINIDUMP, null, null, ErrorReporter.DUMPFILE_EXTENSION),
        ANR_REPORT(1638712265, ErrorReporter.SIGQUIT_MAX_REPORT_SIZE, ReportField.SIGQUIT, null, null, ErrorReporter.REPORTFILE_EXTENSION),
        CACHED_ANR_REPORT(1638712265, ErrorReporter.SIGQUIT_MAX_REPORT_SIZE, ReportField.SIGQUIT, new CachedANRReportHandler(), new String[]{ErrorReporter.ANR_EXTRA_PROPERTIES_EXTENSION}, ".cachedreport");


        @Nullable
        private final String attachmentField;
        private final long defaultMaxSize;
        private final int directoryConfigId;

        @Nullable
        private final String[] extraFileExtensions;
        private final String[] fileExtensions;

        @Nullable
        private final ReportHandler handler;
        private final Object mLock = new Object();
        private Spool mSpool;

        CrashReportType(int i, long j, @Nullable String str, @Nullable ReportHandler reportHandler, @Nullable String[] strArr, String... strArr2) {
            this.directoryConfigId = i;
            this.defaultMaxSize = j;
            this.attachmentField = str;
            this.handler = reportHandler;
            this.extraFileExtensions = strArr;
            this.fileExtensions = strArr2;
        }

        public Spool getSpool(Context context) {
            Spool spool;
            synchronized (this.mLock) {
                if (this.mSpool == null) {
                    this.mSpool = new Spool(StartupCask.get(context, this.directoryConfigId));
                }
                spool = this.mSpool;
            }
            return spool;
        }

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
    }

    /* JADX INFO: Access modifiers changed from: package-private */
    public final class ReportsSenderWorker extends Thread {

        @Nullable
        private Throwable exception;

        @Nullable
        private FileGenerator mGenerator;

        @Nullable
        private final CrashReportData mInMemoryReportToSend;

        @Nullable
        private final Spool.FileBeingProduced mReportFileUnderConstruction;

        @Nullable
        private final CrashReportType[] mReportTypesToSend;

        public ReportsSenderWorker(ErrorReporter errorReporter, @Nullable CrashReportData crashReportData, Spool.FileBeingProduced fileBeingProduced) {
            this(crashReportData, fileBeingProduced, null);
        }

        public ReportsSenderWorker(ErrorReporter errorReporter, CrashReportType... crashReportTypeArr) {
            this(null, null, crashReportTypeArr);
        }

        private ReportsSenderWorker(@Nullable CrashReportData crashReportData, @Nullable Spool.FileBeingProduced fileBeingProduced, @Nullable CrashReportType[] crashReportTypeArr) {
            super("ReportsSenderWorker");
            this.exception = null;
            this.mGenerator = null;
            this.mInMemoryReportToSend = crashReportData;
            this.mReportFileUnderConstruction = fileBeingProduced;
            this.mReportTypesToSend = crashReportTypeArr;
        }

        public void routeReportToFile(FileGenerator fileGenerator) {
            this.mGenerator = fileGenerator;
        }

        void doSend() throws Throwable {
            PowerManager.WakeLock wakeLockAcquireWakeLock;
            ErrorReporter.mSendAttempts.getAndIncrement();
            try {
                wakeLockAcquireWakeLock = acquireWakeLock();
                try {
                    if (this.mInMemoryReportToSend == null) {
                        ErrorReporter.this.prepareReports(Integer.MAX_VALUE, this.mGenerator, true, this.mReportTypesToSend);
                    } else {
                        CrashReportData crashReportData = this.mInMemoryReportToSend;
                        crashReportData.put(ReportField.UPLOADED_BY_PROCESS, CrashTimeDataCollector.getProcessNameFromAms(ErrorReporter.this.mContext));
                        ErrorReporter.this.sendCrashReport(crashReportData);
                        if (this.mReportFileUnderConstruction != null) {
                            this.mReportFileUnderConstruction.fileName.delete();
                        }
                    }
                    if (wakeLockAcquireWakeLock == null || !wakeLockAcquireWakeLock.isHeld()) {
                        return;
                    }
                    wakeLockAcquireWakeLock.release();
                } catch (Throwable th) {
                    th = th;
                    if (wakeLockAcquireWakeLock != null && wakeLockAcquireWakeLock.isHeld()) {
                        wakeLockAcquireWakeLock.release();
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                th = th2;
                wakeLockAcquireWakeLock = null;
            }
        }

        /* JADX WARN: Removed duplicated region for block: B:32:0x001b A[EXC_TOP_SPLITTER, SYNTHETIC] */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public void run() {
            /*
                r3 = this;
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this
                monitor-enter(r0)
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this     // Catch: java.lang.Throwable -> L33
                com.facebook.acra.ErrorReporter.access$808(r1)     // Catch: java.lang.Throwable -> L33
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L33
                r3.doSend()     // Catch: java.lang.Throwable -> L14
            Lc:
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.Spool$FileBeingProduced r1 = r3.mReportFileUnderConstruction
                com.facebook.acra.ErrorReporter.access$900(r0, r1)
                goto L18
            L14:
                r0 = move-exception
                r3.exception = r0     // Catch: java.lang.Throwable -> L2a
                goto Lc
            L18:
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this
                monitor-enter(r0)
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this     // Catch: java.lang.Throwable -> L27
                com.facebook.acra.ErrorReporter.access$810(r1)     // Catch: java.lang.Throwable -> L27
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L27
                com.facebook.acra.ErrorReporter r0 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.ErrorReporter.access$1000(r0)
                return
            L27:
                r1 = move-exception
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L27
                throw r1
            L2a:
                r0 = move-exception
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.Spool$FileBeingProduced r2 = r3.mReportFileUnderConstruction
                com.facebook.acra.ErrorReporter.access$900(r1, r2)
                throw r0
            L33:
                r1 = move-exception
                monitor-exit(r0)     // Catch: java.lang.Throwable -> L33
                goto L37
            L36:
                throw r1
            L37:
                goto L36
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.ReportsSenderWorker.run():void");
        }

        @Nullable
        public Throwable getException() {
            return this.exception;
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
    }

    private static class Holder {
        public static final ErrorReporter ERROR_REPORTER = new ErrorReporter();

        private Holder() {
        }
    }

    private ErrorReporter() {
        this.mReportSenders = new ArrayList<>();
        this.mOomReservation = null;
        this.mMaxReportSize = DEFAULT_MAX_REPORT_SIZE;
        this.mAnrFilesInProgress = new HashSet();
        this.mInstanceLazyCustomParameters = new HashMap();
        this.mPreallocFileName = null;
        this.mActivityLogger = new SimpleTraceLogger(20);
        this.mAppStartDate = new Time();
        this.mExceptionTranslationHook = new AtomicReference<>();
        this.mExcludedReportObserver = null;
        this.mCrashReportedObserver = new AtomicReference<>();
        init();
    }

    public static void init() {
        if (ErrorReportingDiagnosticData.getInstance() != null) {
            BLog.w(TAG, "ErrorReportingDiagnosticData.setInstance already set.");
            return;
        }
        BLog.d(TAG, "Using ErrorReporter for ErrorReportingDiagnosticData");
        ErrorReportingDiagnosticData.setInstance(new ErrorReportingDiagnosticData.ICustomData() { // from class: com.facebook.acra.ErrorReporter.2
            public void putCustomData(String str, String str2) {
                ErrorReporter.putCustomDataInternal(str, str2);
            }

            public void removeCustomData(String str) {
                ErrorReporter.removeCustomDataInternal(str);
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

            public void removeLazyCustomData(String str) {
                ErrorReporter.getInstance().removeLazyCustomDataInternal(str);
            }
        });
        GlobalErrorReporter.setInstance(new GlobalErrorReporter.IReporter() { // from class: com.facebook.acra.ErrorReporter.3
            public void writeReportToStream(@Nullable Throwable th, OutputStream outputStream) throws Exception {
                ErrorReporter.getInstance().writeReportToStream(th, outputStream);
            }

            @Nullable
            public void handleException(Throwable th) {
                ErrorReporter.getInstance().handleException(th);
            }
        });
    }

    public void addExceptionTranslationHook(ExceptionTranslationHook exceptionTranslationHook) {
        exceptionTranslationHook.next = this.mExceptionTranslationHook.getAndSet(exceptionTranslationHook);
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
    }

    public String getClientUserId() {
        return this.mClientUserId;
    }

    public void setUserId(@Nullable String str) {
        this.mUserId = str;
    }

    public void setClientUserId(String str) {
        this.mClientUserId = str;
    }

    public String getAppVersionCode() {
        return this.mAppVersionCode;
    }

    public String getAppVersionName() {
        return this.mAppVersionName;
    }

    public String getSigquitTracesPath() {
        return StartupCask.get(this.mContext, 1638712265).getPath();
    }

    SimpleTraceLogger getActivityLogger() {
        return this.mActivityLogger;
    }

    public static int getSendAttempts() {
        return mSendAttempts.get();
    }

    public boolean addToAnrInProgressUpdateFile(Map<String, String> map) throws IOException {
        synchronized (this.mAnrFilesInProgress) {
            if (this.mAnrFilesInProgress.isEmpty()) {
                return false;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(new File(this.mAnrFilesInProgress.iterator().next() + ANR_EXTRA_PROPERTIES_EXTENSION), true);
            new CrashReportData(map).store(fileOutputStream, (String) null);
            fileOutputStream.close();
            return true;
        }
    }

    @Deprecated
    public static void putCustomData(String str, @Nullable String str2) {
        putCustomDataInternal(str, str2);
    }

    public static void putCustomDataInternal(String str, @Nullable String str2) {
        ProxyCustomDataStore.getInstance().setCustomData(str, str2, new Object[0]);
    }

    @Deprecated
    public static void removeCustomData(@Nullable String str) {
        removeCustomDataInternal(str);
    }

    public static void removeCustomDataInternal(@Nullable String str) {
        ProxyCustomDataStore.getInstance().removeCustomData(str);
    }

    @Nullable
    public static String getCustomData(String str) {
        return ProxyCustomDataStore.getInstance().getCustomData(str);
    }

    public static boolean containsKeyInCustomData(String str) {
        return ProxyCustomDataStore.getInstance().containsKey(str);
    }

    @Deprecated
    public void putLazyCustomData(String str, CustomReportDataSupplier customReportDataSupplier) {
        putLazyCustomDataInternal(str, customReportDataSupplier);
    }

    public void putLazyCustomDataInternal(String str, CustomReportDataSupplier customReportDataSupplier) {
        synchronized (this.mInstanceLazyCustomParameters) {
            this.mInstanceLazyCustomParameters.put(str, customReportDataSupplier);
        }
    }

    public void setExcludedReportObserver(@Nullable ExcludedReportObserver excludedReportObserver) {
        this.mExcludedReportObserver = excludedReportObserver;
    }

    @Nullable
    @Deprecated
    public CustomReportDataSupplier removeLazyCustomData(String str) {
        return removeLazyCustomDataInternal(str);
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

    Map<String, String> getCustomFieldsSnapshot() {
        return ProxyCustomDataStore.getInstance().getSnapshot();
    }

    Map<String, CustomReportDataSupplier> getLazyCustomFieldsSnapshot() {
        TreeMap treeMap;
        synchronized (this.mInstanceLazyCustomParameters) {
            treeMap = new TreeMap(this.mInstanceLazyCustomParameters);
        }
        return treeMap;
    }

    public static ErrorReporter getInstance() {
        return Holder.ERROR_REPORTER;
    }

    public void init(AcraReportingConfig acraReportingConfig) {
        if (this.mInitializationComplete) {
            throw new IllegalStateException("ErrorReporter already initialized");
        }
        this.mContext = acraReportingConfig.getApplicationContext();
        if (this.mContext == null) {
            throw new AssertionError("context must be non-null");
        }
        this.mInstallTime = new File(this.mContext.getApplicationInfo().sourceDir).lastModified();
        if (this.mInstallTime == 0) {
            BLog.w(ACRA.LOG_TAG, "could not retrieve APK mod time");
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
            oomReservationOverride = DEFAULT_OOM_RESERVATION;
        }
        this.mOomReservation = new byte[oomReservationOverride];
        synchronized (this.mAppStartDate) {
            this.mAppStartDate.setToNow();
            this.mOomReservation[0] = 1;
        }
        populateConstantFields();
        File file = new File(StartupCask.get(this.mContext, 1824693925), PREALLOCATED_REPORTFILE);
        long preallocatedFileSizeOverride = this.mConfig.getPreallocatedFileSizeOverride();
        if (preallocatedFileSizeOverride <= 0) {
            preallocatedFileSizeOverride = DEFAULT_MAX_REPORT_SIZE;
        }
        if (file.length() < preallocatedFileSizeOverride) {
            try {
                preallocateReportFile(file, preallocatedFileSizeOverride);
            } catch (Throwable th) {
                tryLogInternalError(th);
                file = null;
            }
        }
        this.mPreallocFileName = file;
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
        for (Map.Entry<String, String> entry : CriticalAppData.getAdditionalParamValues(this.mContext).entrySet()) {
            String value = entry.getValue();
            if (!TextUtils.isEmpty(value)) {
                putCustomDataInternal(entry.getKey(), value);
            }
        }
    }

    @SuppressLint({"HardwareIds"})
    private void populateConstantFields() {
        String string;
        int aPKVersionCode = BuildConstants.getAPKVersionCode();
        this.mAppVersionCode = Integer.toString(BuildConstants.getBuildID());
        PackageManagerWrapper packageManagerWrapper = new PackageManagerWrapper(this.mContext, ACRA.LOG_TAG);
        PackageInfo packageInfo = packageManagerWrapper.getPackageInfo();
        if (packageInfo != null && aPKVersionCode == 1) {
            this.mAppVersionCode = Integer.toString(packageInfo.versionCode);
        }
        if (packageInfo != null && ((packageInfo.versionCode == aPKVersionCode || aPKVersionCode == 1) && packageInfo.versionName != null)) {
            this.mAppVersionName = packageInfo.versionName;
        } else {
            this.mAppVersionName = "not set";
        }
        TreeMap treeMap = new TreeMap();
        if (this.mConfig.shouldReportField(ReportField.ANDROID_ID)) {
            try {
                string = sSecureSettingsResolver.getString(this.mContext.getContentResolver(), "android_id");
            } catch (Exception e) {
                BLog.e(TAG, "Failed to fetch the constant field ANDROID_ID", e);
                string = "unknown";
            }
            treeMap.put(ReportField.ANDROID_ID, string);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_VERSION_CODE)) {
            treeMap.put(ReportField.APP_VERSION_CODE, this.mAppVersionCode);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_BUILD_NUMBER)) {
            treeMap.put(ReportField.APP_BUILD_NUMBER, String.valueOf(BuildConstants.getBuildID()));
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
            treeMap.put(ReportField.APP_INSTALL_TIME, CrashTimeDataCollectorHelper.formatAppInstallTime(packageInfo.firstInstallTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_INSTALL_EPOCH_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_INSTALL_EPOCH_TIME, String.valueOf(packageInfo.firstInstallTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_UPGRADE_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_UPGRADE_TIME, CrashTimeDataCollectorHelper.formatAppUpgradeTime(packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_UPGRADE_EPOCH_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_UPGRADE_EPOCH_TIME, String.valueOf(packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.APP_SINCE_UPGRADE_TIME) && packageInfo != null) {
            treeMap.put(ReportField.APP_SINCE_UPGRADE_TIME, Long.toString(System.currentTimeMillis() - packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField(ReportField.PUBLIC_SOURCE_DIR)) {
            if (this.mContext.getApplicationInfo() != null) {
                treeMap.put(ReportField.PUBLIC_SOURCE_DIR, this.mContext.getApplicationInfo().publicSourceDir);
            } else {
                treeMap.put(ReportField.PUBLIC_SOURCE_DIR, "null application info");
            }
        }
        if (this.mConfig.shouldReportField(ReportField.IS_RELABELED)) {
            treeMap.put(ReportField.IS_RELABELED, String.valueOf(BuildConstants.isRelabeled()));
        }
        this.mConstantFields = Collections.unmodifiableMap(treeMap);
    }

    private void preallocateReportFile(File file, long j) throws IOException {
        Spool.FileBeingProduced fileBeingProducedProduce = CrashReportType.ACRA_CRASH_REPORT.getSpool(this.mContext).produce(genCrashReportFileName(ErrorReporter.class, UUID.randomUUID(), REPORTFILE_EXTENSION));
        try {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(fileBeingProducedProduce.fileName);
                try {
                    byte[] bArr = new byte[32768];
                    for (long length = 0; length < j; length += bArr.length) {
                        fileOutputStream.write(bArr);
                    }
                    fileOutputStream.getFD().sync();
                    fileOutputStream.close();
                    renameOrThrow(fileBeingProducedProduce.fileName, file);
                    fileBeingProducedProduce.close();
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                if (fileBeingProducedProduce != null) {
                    try {
                        fileBeingProducedProduce.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th2;
            }
        } finally {
            fileBeingProducedProduce.fileName.delete();
        }
    }

    private static void renameOrThrow(File file, File file2) throws IOException {
        if (!file.renameTo(file2)) {
            throw new IOException(String.format("rename of %s to %s failed", file, file2));
        }
    }

    @Nullable
    private Throwable translateException(Throwable th, Map<String, String> map) {
        Throwable thTranslate;
        ExceptionTranslationHook exceptionTranslationHook = this.mExceptionTranslationHook.get();
        int i = 0;
        while (true) {
            thTranslate = th;
            for (ExceptionTranslationHook exceptionTranslationHook2 = exceptionTranslationHook; exceptionTranslationHook2 != null && thTranslate != null; exceptionTranslationHook2 = exceptionTranslationHook2.next) {
                try {
                    thTranslate = exceptionTranslationHook2.translate(thTranslate, map);
                } catch (Throwable th2) {
                    BLog.w(ACRA.LOG_TAG, th2, "ignoring error in exception translation hook %s", exceptionTranslationHook2);
                }
            }
            if (thTranslate == th || (i = i + 1) >= 4) {
                break;
            }
            th = thTranslate;
        }
        return thTranslate;
    }

    private void uncaughtExceptionImpl(Thread thread, Throwable th, boolean z) throws Throwable {
        this.mOomReservation = null;
        discardOverlappingReports(CrashReportType.ACRA_CRASH_REPORT);
        try {
            if (Build.VERSION.SDK_INT >= 9) {
                Api9Utils.disableStrictMode();
            }
        } catch (Throwable th2) {
            tryLogInternalError(th2);
        }
        try {
            BLog.e(ACRA.LOG_TAG, "ACRA caught a %s exception for %s version %s. Building report.", th.getClass().getSimpleName(), this.mContext.getPackageName(), this.mAppVersionCode);
        } catch (Throwable th3) {
            tryLogInternalError(th3);
        }
        TreeMap treeMap = new TreeMap();
        treeMap.put(ReportField.THROWING_THREAD_NAME, String.valueOf(thread.getName()));
        Throwable thTranslateException = translateException(th, treeMap);
        if (thTranslateException == null) {
            return;
        }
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
            BLog.e(ACRA.LOG_TAG, th4, "error during error reporting: will attempt to report error");
            uncaughtExceptionImpl(thread, th4, true);
        }
    }

    private void tryLogInternalError(Throwable th) {
        tryLogInternalError(null, th);
    }

    private void tryLogInternalError(@Nullable String str, Throwable th) {
        if (str == null) {
            str = "???";
        }
        try {
            BLog.e(ACRA.LOG_TAG, th, "internal ACRA error: %s: ", str);
        } catch (Throwable unused) {
        }
    }

    public void reportErrorAndTerminate(Thread thread, Throwable th) {
        ExceptionHandlerManager.handleThrowableAndTerminate(thread, th);
    }

    @Deprecated
    public void uncaughtException(Thread thread, Throwable th) {
        reportErrorAndTerminate(thread, th);
    }

    @Override // com.facebook.common.exceptionhandler.ManagedExceptionHandler
    public void handleUncaughtException(Thread thread, Throwable th, @Nullable CustomStackTracerInterface.CustomStackTrace customStackTrace) {
        int iRoughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.ACRA_CRASH_REPORT);
        int maxPendingJavaCrashReports = this.mConfig.getMaxPendingJavaCrashReports(iRoughlyCountPendingReportsOfType);
        if (maxPendingJavaCrashReports < Integer.MAX_VALUE) {
            if (iRoughlyCountPendingReportsOfType >= maxPendingJavaCrashReports) {
                BLog.e(TAG, th, "Maximum pending Java crash threshold reached, Not storing count=%d", Integer.valueOf(iRoughlyCountPendingReportsOfType));
                return;
            }
            BLog.i(TAG, "Current pending Java crash report count = %d", Integer.valueOf(iRoughlyCountPendingReportsOfType));
        }
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            try {
                uncaughtExceptionImpl(thread, th, false);
            } finally {
            }
        }
    }

    static void trimStackBuffer(StringBuffer stringBuffer, int i) {
        int i2;
        int iLastIndexOf;
        int iIndexOf;
        if (stringBuffer.length() > i && (iLastIndexOf = stringBuffer.lastIndexOf("\n", (i2 = i / 2))) >= 0 && (iIndexOf = stringBuffer.indexOf("\n", stringBuffer.length() - i2)) >= 0) {
            stringBuffer.replace(iLastIndexOf, iIndexOf, STACK_TRIMMED_MESSAGE);
        }
    }

    static String throwableToString(Throwable th) {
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

    static void put(String str, String str2, CrashReportData crashReportData, @Nullable Writer writer) {
        if (crashReportData.generatingIoError != null) {
            writer = null;
        }
        try {
            crashReportData.put(str, str2, writer);
        } catch (IOException e) {
            crashReportData.generatingIoError = e;
        }
    }

    public void writeReportToStream(Throwable th, OutputStream outputStream) throws Exception {
        CrashReportData crashReportData = new CrashReportData();
        Writer writer = CrashReportData.getWriter(outputStream);
        String strThrowableToString = throwableToString(th);
        crashReportData.put(ReportField.REPORT_ID, CrashTimeDataCollectorHelper.generateReportUuid().toString(), writer);
        CrashTimeDataCollector.gatherCrashData(this, this.mConfig, strThrowableToString, th, crashReportData, writer, null, true, false);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th) {
        return handleException(th, (CrashReportData) null);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, null, 1);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable Map<String, String> map) {
        return handleException(th, map != null ? new CrashReportData(map) : null);
    }

    public void handleExceptionDelayed(Throwable th, @Nullable CrashReportData crashReportData) throws Throwable {
        handleExceptionInternal(th, crashReportData, null, 0);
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

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:113:0x01d4 A[Catch: all -> 0x020c, TryCatch #15 {all -> 0x020c, blocks: (B:110:0x01c6, B:111:0x01ce, B:113:0x01d4, B:115:0x01e8, B:117:0x01fc), top: B:235:0x01c6, outer: #21 }] */
    /* JADX WARN: Removed duplicated region for block: B:153:0x026c  */
    /* JADX WARN: Removed duplicated region for block: B:156:0x0274 A[Catch: all -> 0x02e4, TryCatch #1 {all -> 0x02e4, blocks: (B:154:0x0270, B:156:0x0274, B:157:0x027f, B:159:0x0283, B:161:0x0287, B:186:0x02d1, B:152:0x0266), top: B:208:0x0266 }] */
    /* JADX WARN: Removed duplicated region for block: B:159:0x0283 A[Catch: all -> 0x02e4, TryCatch #1 {all -> 0x02e4, blocks: (B:154:0x0270, B:156:0x0274, B:157:0x027f, B:159:0x0283, B:161:0x0287, B:186:0x02d1, B:152:0x0266), top: B:208:0x0266 }] */
    /* JADX WARN: Removed duplicated region for block: B:165:0x0293  */
    /* JADX WARN: Removed duplicated region for block: B:188:0x02d7  */
    /* JADX WARN: Removed duplicated region for block: B:206:0x0242 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:216:0x00e0 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:228:0x00fa A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:241:0x0299 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:249:0x0110 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:251:0x0158 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:255:0x0161 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00b6  */
    /* JADX WARN: Removed duplicated region for block: B:55:0x00db  */
    /* JADX WARN: Removed duplicated region for block: B:64:0x00f7  */
    /* JADX WARN: Removed duplicated region for block: B:74:0x010d  */
    /* JADX WARN: Removed duplicated region for block: B:83:0x013a A[Catch: all -> 0x0217, TryCatch #22 {all -> 0x0217, blocks: (B:76:0x0110, B:77:0x0114, B:80:0x012b, B:81:0x0130, B:83:0x013a, B:84:0x0143, B:86:0x014d, B:104:0x01a5, B:103:0x01a0, B:92:0x0161, B:93:0x0169, B:95:0x016f, B:100:0x0195), top: B:249:0x0110, inners: #25 }] */
    /* JADX WARN: Removed duplicated region for block: B:86:0x014d A[Catch: all -> 0x0217, TRY_LEAVE, TryCatch #22 {all -> 0x0217, blocks: (B:76:0x0110, B:77:0x0114, B:80:0x012b, B:81:0x0130, B:83:0x013a, B:84:0x0143, B:86:0x014d, B:104:0x01a5, B:103:0x01a0, B:92:0x0161, B:93:0x0169, B:95:0x016f, B:100:0x0195), top: B:249:0x0110, inners: #25 }] */
    /* JADX WARN: Removed duplicated region for block: B:90:0x015e  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.ErrorReporter.ReportsSenderWorker handleExceptionInternal(java.lang.Throwable r24, com.facebook.acra.CrashReportData r25, @javax.annotation.Nullable java.lang.String r26, int r27) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 770
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.handleExceptionInternal(java.lang.Throwable, com.facebook.acra.CrashReportData, java.lang.String, int):com.facebook.acra.ErrorReporter$ReportsSenderWorker");
    }

    private static boolean objectsEqual(@Nullable Object obj, @Nullable Object obj2) {
        return obj == obj2 || (obj != null && obj.equals(obj2));
    }

    public void setCrashReportedObserver(CrashReportedObserver crashReportedObserver) {
        this.mCrashReportedObserver.set(crashReportedObserver);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, String str, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, str, 1);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void sendCrashReport(CrashReportData crashReportData) throws ReportSenderException {
        ArrayList arrayList;
        if (this.mConfig.isZeroCrashlogBlocked()) {
            return;
        }
        if (this.mConfig.shouldOnlyWriteReport()) {
            BLog.i(ACRA.LOG_TAG, "Writing report to file");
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
                if (!z) {
                    if ((reportSender instanceof BaseHttpPostSender) && this.mConfig.shouldUseUploadService()) {
                        if (!writeJsonReport(crashReportData)) {
                            throw e;
                        }
                    } else {
                        throw e;
                    }
                } else {
                    BLog.w(ACRA.LOG_TAG, e, "ReportSender of class %s failed but other senders completed their task. ACRA will not send this report again.", reportSender.getClass().getName());
                }
            }
        }
    }

    private boolean writeJsonReport(CrashReportData crashReportData) {
        String string;
        SecureRandom secureRandom = new SecureRandom();
        BLog.d(ACRA.LOG_TAG, "Writing report");
        try {
            string = new UUID(secureRandom.nextLong() ^ this.mAppStartTickTimeMs, secureRandom.nextLong() ^ (this.mUserId == null ? 0L : Long.parseLong(this.mUserId))).toString();
        } catch (NumberFormatException unused) {
            string = UUID.randomUUID().toString();
        }
        File file = new File(StartupCask.get(this.mContext, 2043855738), string + ".gz");
        HashMap map = new HashMap();
        for (Map.Entry<String, InputStreamField> entry : crashReportData.getInputStreamFields().entrySet()) {
            if (!entry.getKey().equals(ReportField.MINIDUMP)) {
                BLog.d(ACRA.LOG_TAG, "Ignoring field %s", entry.getKey());
            } else {
                map.put(entry.getKey(), entry.getValue());
            }
        }
        if (!JsonReportWriter.writeGzipJsonReport(crashReportData, map, file)) {
            return false;
        }
        BLog.d(TAG, "Wrote file for uploader %s", file.getName());
        return true;
    }

    private boolean mustEmbedAttachments(CrashReportType crashReportType) {
        if (crashReportType != CrashReportType.NATIVE_CRASH_REPORT) {
            return true;
        }
        Iterator<ReportSender> it = this.mReportSenders.iterator();
        while (it.hasNext()) {
            if (!it.next().supportsMultipart()) {
                return true;
            }
        }
        return false;
    }

    private String genCrashReportFileName(Class cls, UUID uuid, String str) {
        String str2;
        StringBuilder sb = new StringBuilder();
        sb.append(uuid.toString());
        sb.append("-");
        sb.append(cls.getSimpleName());
        if (this.mAppVersionCode != null) {
            str2 = "-" + this.mAppVersionCode;
        } else {
            str2 = "";
        }
        sb.append(str2);
        sb.append(str);
        return sb.toString();
    }

    private void discardOverlappingReports(CrashReportType... crashReportTypeArr) {
        for (CrashReportType crashReportType : crashReportTypeArr) {
            if ((crashReportType == CrashReportType.NATIVE_CRASH_REPORT || crashReportType == CrashReportType.ACRA_CRASH_REPORT) && roughlyCountPendingReportsOfType(crashReportType) > 0) {
                purgeDirectory(StartupCask.get(this.mContext, 1638712265), null);
                return;
            }
        }
    }

    public void deletePartialANRReports() {
        synchronized (ANR_REPORTING_LOCK) {
            purgeDirectory(StartupCask.get(this.mContext, 1638712265), REPORTFILE_EXTENSION);
        }
    }

    public void prepareANRReport(File file, FileGenerator fileGenerator) throws IOException {
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        maybeRemoveAnrReports();
        synchronized (ANR_REPORTING_LOCK) {
            buildCachedCrashReport(CrashReportType.ANR_REPORT, null, file, fileGenerator);
        }
    }

    public void prepareANRReport(FileGenerator fileGenerator) {
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        synchronized (ANR_REPORTING_LOCK) {
            prepareReports(Integer.MAX_VALUE, fileGenerator, false, CrashReportType.ANR_REPORT);
        }
    }

    public void amendANRReportWithSigquitData(String str, String str2) throws IOException {
        synchronized (this.mAnrFilesInProgress) {
            if (this.mAnrFilesInProgress.isEmpty()) {
                return;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(new File(this.mAnrFilesInProgress.iterator().next() + ANR_EXTRA_PROPERTIES_EXTENSION), true);
            CrashReportData crashReportData = new CrashReportData();
            if (str != null) {
                crashReportData.put(CrashReportType.ANR_REPORT.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
            } else {
                File file = new File(str2);
                long length = file.length();
                FileInputStream fileInputStream = new FileInputStream(str2);
                try {
                    BufferedInputStream bufferedInputStream = new BufferedInputStream(fileInputStream);
                    SigquitFileHeader sigquitFileHeader = readSigquitFileHeader(bufferedInputStream);
                    if (sigquitFileHeader.commandLine != null) {
                        crashReportData.put(ReportField.PROCESS_NAME, sigquitFileHeader.commandLine);
                    }
                    if (!TextUtils.isEmpty(sigquitFileHeader.versionCode)) {
                        crashReportData.put(ReportField.APP_VERSION_CODE, sigquitFileHeader.versionCode);
                        crashReportData.put(ReportField.APP_VERSION_NAME, sigquitFileHeader.versionName);
                    }
                    slurpAttachment(crashReportData, bufferedInputStream, CrashReportType.ANR_REPORT, length);
                    fileInputStream.close();
                    deleteFile(file);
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

    public int prepareReports(int i, FileGenerator fileGenerator, boolean z, CrashReportType... crashReportTypeArr) throws IOException {
        int iProcessCrashAttachmentsLocked;
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        BLog.d(ACRA.LOG_TAG, "#prepareReports - start");
        discardOverlappingReports(crashReportTypeArr);
        int i2 = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            int iMax = Math.max(0, i - i2);
            if (crashReportType.getHandler() != null) {
                iProcessCrashAttachmentsLocked = checkAndHandleReportsLocked(iMax, crashReportType, false);
            } else {
                iProcessCrashAttachmentsLocked = processCrashAttachmentsLocked(iMax, crashReportType, fileGenerator, z);
            }
            i2 += iProcessCrashAttachmentsLocked;
        }
        if (!shouldSkipReport(CrashReportType.NATIVE_CRASH_REPORT)) {
            NativeCrashDumpReporterUtil.cleanupHeapDump(this.mContext);
        }
        BLog.d(ACRA.LOG_TAG, "#prepareReports - finish");
        return i2;
    }

    public int prepareANRReport(String str, FileGenerator fileGenerator) {
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        return buildCachedCrashReport(CrashReportType.ANR_REPORT, str, null, fileGenerator);
    }

    public int prepareCachedANRReports(int i) throws IOException {
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        maybeRemoveAnrReports();
        return checkAndHandleReportsLocked(i, CrashReportType.CACHED_ANR_REPORT, true);
    }

    @Nullable
    public String getLogcatOutputIfPidFound(boolean z, @Nullable Integer num) throws IOException {
        String strCollectLogCat = LogCatCollector.collectLogCat(this.mContext, this.mConfig, null, null, false, z, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
        if (strCollectLogCat == null) {
            return null;
        }
        if (num == null) {
            return strCollectLogCat;
        }
        if (Pattern.compile("^\\d+-\\d+\\s+\\d+:\\d+:\\d+\\.\\d+\\s+" + num.toString() + "\\s+\\d+\\s+[A-Z]\\s+(.*?)$", 8).matcher(strCollectLogCat).find()) {
            return strCollectLogCat;
        }
        return null;
    }

    @Nullable
    public String getEventsLog() {
        if (Build.VERSION.SDK_INT >= 19) {
            return null;
        }
        return LogCatCollector.collectLogCat(this.mContext, this.mConfig, "events", null, false, true, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
    }

    private int checkAndHandleReportsLocked(int i, CrashReportType crashReportType, boolean z) throws IOException {
        boolean z2;
        if (crashReportType.getHandler() == null) {
            throw new NullPointerException("ErrorReporter::checkAndHandleReportsLocked report type requires a handler");
        }
        String processNameFromAms = CrashTimeDataCollector.getProcessNameFromAms(this.mContext);
        Spool.Snapshot pendingCrashReports = crashReportType.getPendingCrashReports(this.mContext);
        int i2 = 0;
        int i3 = 0;
        while (true) {
            try {
                if (!pendingCrashReports.hasNext() || i2 >= i) {
                    break;
                }
                Spool.FileBeingConsumed next = pendingCrashReports.next();
                int i4 = i3 + 1;
                if (i3 >= 5) {
                    try {
                        deleteFile(next.fileName);
                    } catch (Throwable th) {
                        if (next != null) {
                            try {
                                next.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } else {
                    String canonicalPath = null;
                    try {
                        canonicalPath = next.fileName.getCanonicalPath();
                    } catch (IOException unused2) {
                    }
                    if (crashReportType == CrashReportType.CACHED_ANR_REPORT) {
                        synchronized (this.mAnrFilesInProgress) {
                            if (!this.mAnrFilesInProgress.contains(canonicalPath)) {
                                z2 = false;
                            } else if (!z) {
                                this.mAnrFilesInProgress.remove(canonicalPath);
                                z2 = true;
                            } else if (next == null) {
                                i3 = i4;
                            }
                        }
                    } else {
                        z2 = false;
                    }
                    if (crashReportType.getHandler().handleReport(this, next, processNameFromAms, z2)) {
                        i2++;
                        if (next != null) {
                        }
                        i3 = i4;
                    } else if (next != null) {
                        next.close();
                    }
                }
                next.close();
                i3 = i4;
            } catch (Throwable th2) {
                if (pendingCrashReports != null) {
                    try {
                        pendingCrashReports.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        }
        pendingCrashReports.close();
        return i2;
    }

    private class CrashAttachmentException extends Throwable {
        private CrashAttachmentException() {
        }
    }

    private static final class FifoSpoolComparator implements Comparator<Spool.Descriptor> {
        private FifoSpoolComparator() {
        }

        @Override // java.util.Comparator
        public int compare(Spool.Descriptor descriptor, Spool.Descriptor descriptor2) {
            if (descriptor.lastModifiedTime == descriptor2.lastModifiedTime) {
                return 0;
            }
            return descriptor.lastModifiedTime < descriptor2.lastModifiedTime ? -1 : 1;
        }
    }

    private void buildAttachmentWrapperCrashReport(CrashReportData crashReportData, CrashReportType crashReportType, @Nullable Spool.FileBeingConsumed fileBeingConsumed, @Nullable Writer writer, boolean z) {
        try {
            crashReportData.put(ReportField.ACRA_REPORT_TYPE, crashReportType.name(), writer);
            CrashTimeDataCollector.gatherCrashData(this, this.mConfig, CRASH_ATTACHMENT_DUMMY_STACKTRACE, new CrashAttachmentException(), crashReportData, writer, crashReportType == CrashReportType.NATIVE_CRASH_REPORT ? fileBeingConsumed : null, z, false);
        } catch (Throwable th) {
            put(ReportField.REPORT_LOAD_THROW, "retrieve exception: " + th.getMessage(), crashReportData, writer);
        }
    }

    private boolean shouldSkipReport(CrashReportType crashReportType) {
        return new File(StartupCask.get(this.mContext, crashReportType.directoryConfigId), ".noupload").exists();
    }

    @Nullable
    private File createBackUpDirectory(CrashReportType crashReportType) {
        File file;
        try {
            file = new File(StartupCask.get(this.mContext, crashReportType.directoryConfigId).getParent(), REPORTED_CRASH_DIR);
        } catch (NullPointerException e) {
            e = e;
            file = null;
        }
        try {
            if (!file.exists()) {
                file.mkdir();
            }
        } catch (NullPointerException e2) {
            e = e2;
            BLog.e(ACRA.LOG_TAG, e, "Failed to create backup directory %s", REPORTED_CRASH_DIR);
            return file;
        }
        return file;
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

    /* JADX WARN: Multi-variable type inference failed */
    public void writeLibsToFile(File file, @Nullable HashSet<String> hashSet) throws Throwable {
        BufferedWriter bufferedWriter;
        if (hashSet == null || hashSet.isEmpty()) {
            return;
        }
        Closeable closeable = null;
        BufferedWriter bufferedWriter2 = null;
        Closeable closeable2 = null;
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
                String next = it.next();
                StringBuilder sb = new StringBuilder();
                sb.append(next);
                sb.append("\n");
                bufferedWriter.write(sb.toString());
                bufferedWriter2 = sb;
            }
            safeClose(bufferedWriter);
            closeable = bufferedWriter2;
        } catch (IOException e2) {
            e = e2;
            closeable2 = bufferedWriter;
            BLog.e(ACRA.LOG_TAG, e, "GLC file to write Exception");
            safeClose(closeable2);
            closeable = closeable2;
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

    @Nullable
    public HashSet<String> getNewLibs(File file, @Nullable HashSet<String> hashSet) throws Throwable {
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
                        BLog.e(ACRA.LOG_TAG, e, "GLC getNewLibs IO Exception");
                        safeClose(closeable);
                        sSystemLibFileLock.readLock().unlock();
                        return hashSet;
                    } catch (Throwable th) {
                        th = th;
                        closeable = bufferedReader;
                        safeClose(closeable);
                        sSystemLibFileLock.readLock().unlock();
                        throw th;
                    }
                }
                safeClose(bufferedReader);
            } catch (IOException e2) {
                e = e2;
            }
            sSystemLibFileLock.readLock().unlock();
            return hashSet;
        } catch (Throwable th2) {
            th = th2;
        }
    }

    public static File getCrashDumpSysLibPath(Context context) {
        return context.getFileStreamPath(CRASH_DUMP_SYS_LIBS_FILE);
    }

    public void updateGLCwithSystemLibs(Spool.FileBeingConsumed fileBeingConsumed) throws Throwable {
        File crashDumpSysLibPath = getCrashDumpSysLibPath(this.mContext);
        if (!crashDumpSysLibPath.exists()) {
            try {
                crashDumpSysLibPath.createNewFile();
            } catch (IOException e) {
                BLog.e(ACRA.LOG_TAG, e, "Failed to create GLC Lib file");
                return;
            }
        }
        try {
            writeLibsToFile(crashDumpSysLibPath, getNewLibs(crashDumpSysLibPath, new MinidumpReader(fileBeingConsumed.file).getModuleList()));
        } catch (IOException e2) {
            BLog.e(ACRA.LOG_TAG, e2, "Failed to create GLC Lib file");
        }
    }

    private int processCrashAttachmentsLocked(int i, CrashReportType crashReportType, @Nullable FileGenerator fileGenerator, boolean z) throws IOException {
        int i2;
        CrashReportData crashReportData;
        BLog.d(ACRA.LOG_TAG, "#processCrashAttachmentsLocked - start");
        CrashReportData crashReportData2 = null;
        if (shouldSkipReport(crashReportType)) {
            return 0;
        }
        File fileCreateBackUpDirectory = (crashReportType == CrashReportType.NATIVE_CRASH_REPORT && AcraConfig.shouldDeviceStoreReports(this.mContext)) ? createBackUpDirectory(crashReportType) : null;
        Spool.Snapshot pendingCrashReports = crashReportType.getPendingCrashReports(this.mContext);
        int i3 = 0;
        int i4 = 0;
        int iMaybeSendCrashReport = 0;
        while (pendingCrashReports.hasNext() && i4 < i) {
            try {
                Spool.FileBeingConsumed next = pendingCrashReports.next();
                int i5 = i3 + 1;
                if (i3 >= 5) {
                    try {
                        deleteFile(next.fileName);
                    } catch (Throwable th) {
                        if (next != null) {
                            try {
                                next.close();
                            } catch (Throwable unused) {
                            }
                        }
                        throw th;
                    }
                } else {
                    try {
                        try {
                            boolean zMustEmbedAttachments = mustEmbedAttachments(crashReportType);
                            CrashReportData crashReportDataLoadCrashAttachment = loadCrashAttachment(next, crashReportType, zMustEmbedAttachments);
                            if (crashReportDataLoadCrashAttachment == null) {
                                if (crashReportDataLoadCrashAttachment != null) {
                                    closeInputStreamFields(crashReportDataLoadCrashAttachment);
                                }
                                if (next != null) {
                                }
                                i3 = i5;
                            } else {
                                try {
                                    processCrashAttachmentBeforeSend(next, crashReportType, crashReportDataLoadCrashAttachment, zMustEmbedAttachments);
                                    String logcatFileName = getLogcatFileName(next, crashReportType);
                                    updateGLCwithSystemLibs(next);
                                    crashReportData = crashReportDataLoadCrashAttachment;
                                    i2 = 1;
                                    try {
                                        iMaybeSendCrashReport += maybeSendCrashReport(crashReportType, crashReportDataLoadCrashAttachment, next, fileGenerator, z);
                                        processCrashAttachmentAfterSend(next, crashReportType, fileCreateBackUpDirectory, logcatFileName);
                                        i4++;
                                        closeInputStreamFields(crashReportData);
                                        if (next != null) {
                                            next.close();
                                        }
                                        i3 = i5;
                                        crashReportData2 = null;
                                    } catch (ReportSenderException e) {
                                        e = e;
                                        String str = ACRA.LOG_TAG;
                                        Object[] objArr = new Object[i2];
                                        objArr[0] = next.fileName;
                                        BLog.e(str, e, "Failed to send crash attachment report %s", objArr);
                                        if (this.mConfig.shouldSkipReportOnSocketTimeout() && e.getCause() != null && (e.getCause() instanceof SocketTimeoutException)) {
                                            String str2 = ACRA.LOG_TAG;
                                            Object[] objArr2 = new Object[i2];
                                            objArr2[0] = next.fileName;
                                            BLog.e(str2, e, "Timeout while sending, deleting report %s", objArr2);
                                            deleteFile(next.fileName);
                                        }
                                        if (crashReportData != null) {
                                            closeInputStreamFields(crashReportData);
                                        }
                                        next.close();
                                        pendingCrashReports.close();
                                        keepNLatestDumpFiles(fileCreateBackUpDirectory);
                                        BLog.d(ACRA.LOG_TAG, "#processCrashAttachmentsLocked - finish, sent: %d", Integer.valueOf(i4));
                                        return iMaybeSendCrashReport;
                                    } catch (Throwable th2) {
                                        th = th2;
                                        String str3 = ACRA.LOG_TAG;
                                        Object[] objArr3 = new Object[i2];
                                        objArr3[0] = next.fileName;
                                        BLog.e(str3, th, "Failed on crash attachment file %s", objArr3);
                                        reportSoftError(th, "ANRValidationError<" + th.getClass().getSimpleName() + "::Non-cached>", th.toString(), this);
                                        deleteFile(next.fileName);
                                        if (crashReportData != null) {
                                            closeInputStreamFields(crashReportData);
                                        }
                                        next.close();
                                        pendingCrashReports.close();
                                        keepNLatestDumpFiles(fileCreateBackUpDirectory);
                                        BLog.d(ACRA.LOG_TAG, "#processCrashAttachmentsLocked - finish, sent: %d", Integer.valueOf(i4));
                                        return iMaybeSendCrashReport;
                                    }
                                } catch (ReportSenderException e2) {
                                    e = e2;
                                    crashReportData = crashReportDataLoadCrashAttachment;
                                    i2 = 1;
                                } catch (Throwable th3) {
                                    th = th3;
                                    crashReportData = crashReportDataLoadCrashAttachment;
                                    i2 = 1;
                                }
                            }
                        } catch (Throwable th4) {
                            if (crashReportData2 != null) {
                                closeInputStreamFields(crashReportData2);
                            }
                            throw th4;
                        }
                    } catch (ReportSenderException e3) {
                        e = e3;
                        i2 = 1;
                        crashReportData = null;
                    } catch (Throwable th5) {
                        th = th5;
                        i2 = 1;
                        crashReportData = null;
                    }
                }
                next.close();
                i3 = i5;
            } catch (Throwable th6) {
                if (pendingCrashReports != null) {
                    try {
                        pendingCrashReports.close();
                    } catch (Throwable unused2) {
                    }
                }
                throw th6;
            }
        }
        pendingCrashReports.close();
        keepNLatestDumpFiles(fileCreateBackUpDirectory);
        BLog.d(ACRA.LOG_TAG, "#processCrashAttachmentsLocked - finish, sent: %d", Integer.valueOf(i4));
        return iMaybeSendCrashReport;
    }

    @Nullable
    private static String getLogcatFileName(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType) {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            try {
                return new MinidumpReader(fileBeingConsumed.file).getCustomData(ACRA.LOGCAT_FILE_KEY);
            } catch (IOException e) {
                BLog.e(ACRA.LOG_TAG, e, "Failed to find logcat file %s", fileBeingConsumed.fileName);
            }
        }
        return null;
    }

    private void processCrashAttachmentBeforeSend(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, CrashReportData crashReportData, boolean z) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            if (!z) {
                NativeCrashDumpReporterUtil.processHeapDump(this.mContext, crashReportData, fileBeingConsumed, this.mConfig);
            }
            foregroundNativeCrashDetect(fileBeingConsumed);
            MinidumpReader minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            String customData = minidumpReader.getCustomData(ACRA.SESSION_ID_KEY);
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

    private void processCrashAttachmentAfterSend(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, @Nullable File file, @Nullable String str) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT && file != null && file.exists()) {
            File file2 = new File(file, fileBeingConsumed.fileName.getName());
            file2.delete();
            fileBeingConsumed.fileName.renameTo(file2);
            BLog.d(ACRA.LOG_TAG, "Backup minidump file from %s to %s", fileBeingConsumed.fileName.getCanonicalPath(), file2.getCanonicalPath());
        } else {
            BLog.d(ACRA.LOG_TAG, "No need to backup. Deleting minidump %s", fileBeingConsumed.fileName.getCanonicalPath());
            deleteFile(fileBeingConsumed.fileName);
        }
        if (str != null) {
            deleteFile(new File(str));
        }
    }

    private int buildCachedCrashReport(CrashReportType crashReportType, @Nullable String str, @Nullable File file, FileGenerator fileGenerator) throws IOException {
        int iMaybeSendCrashReport = 0;
        if (shouldSkipReport(crashReportType)) {
            return 0;
        }
        if (str == null && file == null) {
            throw new IllegalArgumentException("stackTrace and traceFile can't be null at the same time");
        }
        CrashReportData crashReportDataLoadCrashAttachment = null;
        try {
            if (str != null) {
                crashReportDataLoadCrashAttachment = createCrashReportFromStackTrace(str, crashReportType);
            } else if (file != null && (crashReportDataLoadCrashAttachment = loadCrashAttachment(file, crashReportType, mustEmbedAttachments(crashReportType))) == null) {
                BLog.e(ACRA.LOG_TAG, "Failed to load crash attachment report %s", file);
                if (crashReportDataLoadCrashAttachment != null) {
                    closeInputStreamFields(crashReportDataLoadCrashAttachment);
                }
                deleteFile(file);
                return 0;
            }
            iMaybeSendCrashReport = 0 + maybeSendCrashReport(crashReportType, crashReportDataLoadCrashAttachment, null, fileGenerator, true);
        } catch (Throwable th) {
            try {
                StringBuilder sb = new StringBuilder("Failed to build cached crash report");
                if (file != null) {
                    sb.append(' ');
                    sb.append(file);
                }
                BLog.e(ACRA.LOG_TAG, th, sb.toString());
                reportSoftError(th, "ANRValidationError<" + th.getClass().getSimpleName() + "::Non-cached>", th.toString(), this);
                if (0 != 0) {
                    closeInputStreamFields(null);
                }
                if (file != null) {
                }
            } finally {
                if (0 != 0) {
                    closeInputStreamFields(null);
                }
                if (file != null) {
                    deleteFile(file);
                }
            }
        }
        return iMaybeSendCrashReport;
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
            if (crashReportType.attachmentField != null) {
                crashReportData2.put(crashReportType.attachmentField, crashReportData.get(crashReportType.attachmentField), writer);
            }
            if (crashReportType != CrashReportType.ANR_REPORT || (str = crashReportData.get(ReportField.PROCESS_NAME)) == null) {
                z2 = true;
            } else {
                crashReportData2.put(ReportField.PROCESS_NAME, str, writer);
                z2 = false;
            }
            buildAttachmentWrapperCrashReport(crashReportData2, crashReportType, fileBeingConsumed, writer, z2);
            if (crashReportType == CrashReportType.ANR_REPORT && !z) {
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
            }
            return 1;
        } finally {
            if (0 != 0) {
                try {
                    writer.close();
                } catch (IOException e) {
                    BLog.e(ACRA.LOG_TAG, e, "IO Exception");
                    reportSoftError(e, "ANRValidationError<IOException::Non-cached>", e.toString(), this);
                }
            }
        }
    }

    private void closeInputStreamFields(CrashReportData crashReportData) throws IOException {
        Iterator<Map.Entry<String, InputStreamField>> it = crashReportData.getInputStreamFields().entrySet().iterator();
        while (it.hasNext()) {
            InputStreamField value = it.next().getValue();
            if (value != null && value.getInputStream() != null) {
                try {
                    value.getInputStream().close();
                } catch (IOException unused) {
                }
            }
        }
    }

    private void foregroundNativeCrashDetect(Spool.FileBeingConsumed fileBeingConsumed) {
        try {
            MinidumpReader minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            String customData = minidumpReader.getCustomData("APP_STARTED_IN_BACKGROUND");
            boolean z = customData != null && customData.equals("false");
            String string = minidumpReader.getString(MinidumpReader.MD_FB_APP_STATE_LOG);
            if ((string == null || string.indexOf("Resumed") == -1) && (!z || string == null || string.indexOf("\"activities\":[]") == -1)) {
                return;
            }
            this.mContext.getSharedPreferences("FacebookApplication", 0).edit().putLong("crash_foreground_timestamp", fileBeingConsumed.fileName.lastModified()).commit();
        } catch (Exception e) {
            writeToLogBridge(ACRA.LOG_TAG, "Error writing into the SharedPreferences", e, null);
        }
    }

    public void setANRDataProvider(ANRDataProvider aNRDataProvider) {
        this.mANRDataProvider = aNRDataProvider;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldReportANRs() {
        ANRDataProvider aNRDataProvider = this.mANRDataProvider;
        return aNRDataProvider != null && aNRDataProvider.shouldANRDetectorRun();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public CrashReportData loadAcraCrashReport(Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        return loadCrashReport(fileBeingConsumed, CrashReportType.ACRA_CRASH_REPORT, this.mMaxReportSize, true);
    }

    private CrashReportData loadCrashAttachment(File file, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(file, null, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private CrashReportData loadCrashAttachment(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private void attachLastActivityInfo(CrashReportData crashReportData) throws IOException {
        File file = new File(this.mContext.getFilesDir(), FILE_LAST_ACTIVITY);
        if (!file.exists()) {
            crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, NO_FILE);
            return;
        }
        FileReader fileReader = new FileReader(file);
        try {
            BufferedReader bufferedReader = new BufferedReader(fileReader, SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            try {
                String line = bufferedReader.readLine();
                if (line != null) {
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, line);
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED_TIME, Long.toString(file.lastModified()));
                }
                file.delete();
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

    private void attachIabInfo(CrashReportData crashReportData) throws IOException {
        File file = new File(this.mContext.getFilesDir(), FILE_IAB_OPEN_TIMES);
        String file2 = readFile(file);
        if (NO_FILE.equals(file2)) {
            crashReportData.put(ReportField.IAB_OPEN_TIMES, "0");
        } else if (file2 != null) {
            crashReportData.put(ReportField.IAB_OPEN_TIMES, file2);
        }
        if (file.exists()) {
            file.delete();
        }
    }

    private void slurpAttachment(CrashReportData crashReportData, InputStream inputStream, CrashReportType crashReportType, long j) throws IOException {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            try {
                attachLastActivityInfo(crashReportData);
            } catch (IOException e) {
                BLog.w(TAG, e, "error attaching activity information");
            }
            try {
                attachIabInfo(crashReportData);
            } catch (IOException e2) {
                BLog.w(TAG, e2, "error attaching IAB information");
            }
        }
        crashReportData.put(crashReportType.attachmentField, AttachmentUtil.loadAttachment(inputStream, (int) j));
        crashReportData.put(ReportField.ATTACHMENT_ORIGINAL_SIZE, String.valueOf(j));
    }

    /* JADX WARN: Removed duplicated region for block: B:34:0x00a9 A[PHI: r2
  0x00a9: PHI (r2v10 java.lang.Object) = 
  (r2v9 java.lang.Object)
  (r2v9 java.lang.Object)
  (r2v9 java.lang.Object)
  (r2v19 java.lang.Object)
  (r2v9 java.lang.Object)
 binds: [B:24:0x0087, B:25:0x0089, B:27:0x008d, B:33:0x00a2, B:29:0x0098] A[DONT_GENERATE, DONT_INLINE]] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x00ac  */
    /* JADX WARN: Removed duplicated region for block: B:56:0x00f1  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.CrashReportData loadCrashReport(java.io.File r18, @javax.annotation.Nullable java.io.RandomAccessFile r19, com.facebook.acra.ErrorReporter.CrashReportType r20, long r21, boolean r23) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 419
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.loadCrashReport(java.io.File, java.io.RandomAccessFile, com.facebook.acra.ErrorReporter$CrashReportType, long, boolean):com.facebook.acra.CrashReportData");
    }

    /* JADX WARN: Removed duplicated region for block: B:13:0x003c  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.acra.ErrorReporter.SigquitFileHeader readSigquitFileHeader(java.io.BufferedInputStream r7) throws java.io.IOException {
        /*
            java.lang.String r0 = readVersionLine(r7)
            boolean r1 = android.text.TextUtils.isEmpty(r0)
            r2 = 0
            if (r1 != 0) goto L10
            java.lang.String r1 = readVersionLine(r7)
            goto L11
        L10:
            r1 = r2
        L11:
            boolean r3 = r7.markSupported()
            if (r3 == 0) goto L41
            r3 = 1024(0x400, float:1.435E-42)
            r7.mark(r3)
            byte[] r4 = new byte[r3]
            r5 = 0
            int r3 = r7.read(r4, r5, r3)
            if (r3 <= 0) goto L3c
            java.lang.String r6 = new java.lang.String
            r6.<init>(r4, r5, r3)
            java.util.regex.Pattern r3 = com.facebook.acra.ErrorReporter.mSigquitCmdLinePattern
            java.util.regex.Matcher r3 = r3.matcher(r6)
            boolean r4 = r3.find()
            if (r4 == 0) goto L3c
            r4 = 1
            java.lang.String r3 = r3.group(r4)
            goto L3d
        L3c:
            r3 = r2
        L3d:
            r7.reset()
            goto L42
        L41:
            r3 = r2
        L42:
            com.facebook.acra.ErrorReporter$SigquitFileHeader r7 = new com.facebook.acra.ErrorReporter$SigquitFileHeader
            r7.<init>()
            r7.versionCode = r0
            r7.versionName = r1
            r7.commandLine = r3
            return r7
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.readSigquitFileHeader(java.io.BufferedInputStream):com.facebook.acra.ErrorReporter$SigquitFileHeader");
    }

    private CrashReportData loadCrashReport(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, long j, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed.fileName, fileBeingConsumed.file, crashReportType, j, z);
    }

    private static String readVersionLine(BufferedInputStream bufferedInputStream) throws IOException {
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

    private CrashReportData createCrashReportFromStackTrace(String str, CrashReportType crashReportType) {
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put(ReportField.TIME_OF_CRASH, Long.toString(System.currentTimeMillis()));
        try {
            crashReportData.put(crashReportType.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
        } catch (IOException e) {
            e.printStackTrace();
            crashReportData.put(ReportField.REPORT_LOAD_THROW, "throwable: " + e.getMessage());
            BLog.e(ACRA.LOG_TAG, e, "Could not load crash report. File will be deleted.");
        }
        backfillCrashReportData(crashReportData);
        return crashReportData;
    }

    @Nullable
    private static String readFile(File file) {
        if (!file.exists()) {
            return NO_FILE;
        }
        try {
            FileReader fileReader = new FileReader(file);
            try {
                BufferedReader bufferedReader = new BufferedReader(fileReader, SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
                try {
                    String line = bufferedReader.readLine();
                    if (line == null) {
                        bufferedReader.close();
                        fileReader.close();
                        return null;
                    }
                    fileReader.close();
                    return line;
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

    void backfillCrashReportData(CrashReportData crashReportData) {
        String str = crashReportData.get(ReportField.REPORT_ID);
        if (str == null || str.length() == 0) {
            for (Map.Entry<String, String> entry : this.mConstantFields.entrySet()) {
                if (crashReportData.get(entry.getKey()) == null) {
                    crashReportData.put(entry.getKey(), entry.getValue());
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

    /* JADX INFO: Access modifiers changed from: private */
    public static boolean deleteFile(File file) {
        if (file == null) {
            return true;
        }
        boolean zDelete = file.delete();
        if (!zDelete && !file.exists()) {
            zDelete = true;
        }
        BLog.d(ACRA.LOG_TAG, "Deleting error report: %s", file.getName());
        if (!zDelete) {
            BLog.w(ACRA.LOG_TAG, "Could not delete error report: %s", file.getName());
        }
        return zDelete;
    }

    public void checkReportsOnApplicationStart() throws IOException {
        checkNativeReportsOnApplicationStart();
        if (roughlyCountPendingReportsOfType(REPORTS_TO_CHECK_ON_STARTUP) > 0) {
            checkReportsOfType(REPORTS_TO_CHECK_ON_STARTUP);
        }
        synchronized (this) {
            this.mFinishedCheckingReports = true;
        }
        startUploadIfReady();
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void startUploadIfReady() {
        if (this.mConfig.shouldUseUploadService() && this.mInitializationComplete && this.mBatchUploader != null && this.mFinishedCheckingReports && this.mPendingReportWriters <= 0 && !this.mConfig.shouldOnlyWriteReport() && !this.mStartedBatchUploader) {
            final File[] fileArrListFiles = StartupCask.get(this.mContext, 2043855738).listFiles();
            this.mStartedBatchUploader = true;
            new Thread(new Runnable() { // from class: com.facebook.acra.ErrorReporter.5
                @Override // java.lang.Runnable
                public void run() {
                    ErrorReporter.this.mBatchUploader.uploadReports(fileArrListFiles);
                }
            }).start();
        }
    }

    @ThreadSafe
    public void checkNativeReports() {
        if (roughlyCountPendingReportsOfType(CrashReportType.NATIVE_CRASH_REPORT) > 0) {
            checkReportsOfType(CrashReportType.NATIVE_CRASH_REPORT);
        }
    }

    private void checkNativeReportsOnApplicationStart() throws IOException {
        int iRoughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.NATIVE_CRASH_REPORT);
        int maxPendingMiniDumpReports = this.mConfig.getMaxPendingMiniDumpReports(iRoughlyCountPendingReportsOfType);
        if (maxPendingMiniDumpReports < Integer.MAX_VALUE && iRoughlyCountPendingReportsOfType > maxPendingMiniDumpReports) {
            BLog.w(TAG, "Minidump count above threshold %d", Integer.valueOf(iRoughlyCountPendingReportsOfType));
            removeCrashFiles(CrashReportType.NATIVE_CRASH_REPORT, iRoughlyCountPendingReportsOfType - maxPendingMiniDumpReports);
        }
        if (iRoughlyCountPendingReportsOfType > 5) {
            ReportsSenderWorker reportsSenderWorker = new ReportsSenderWorker(this, CrashReportType.NATIVE_CRASH_REPORT);
            Object objSaveStrictMode = null;
            if (Build.VERSION.SDK_INT >= 9) {
                objSaveStrictMode = Api9Utils.saveStrictMode();
                Api9Utils.disableStrictMode();
            }
            try {
                reportsSenderWorker.doSend();
            } catch (Throwable th) {
                try {
                    tryLogInternalError("sending native reports on app launch", th);
                    if (objSaveStrictMode == null) {
                    }
                } finally {
                    if (objSaveStrictMode != null) {
                        Api9Utils.restoreStrictMode(objSaveStrictMode);
                    }
                }
            }
        }
    }

    public int roughlyCountPendingReportsOfType(CrashReportType... crashReportTypeArr) {
        if (this.mContext == null) {
            BLog.e(ACRA.LOG_TAG, "Trying to get ACRA reports but ACRA is not initialized.");
            return 0;
        }
        int estimate = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            estimate += crashReportType.getPendingCrashReports(this.mContext).getEstimate();
        }
        return estimate;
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
                    Log.d(ACRA.LOG_TAG, "blocking for " + startupBlockingConfig.maxTimeSpentBlockedOnUploadMs + "s to upload errors");
                    if (startupBlockingConfig.notifyWhileBlockingStartup) {
                        showBlockingNotification(startupBlockingConfig);
                    }
                    reportsSenderWorker.join(startupBlockingConfig.maxTimeSpentBlockedOnUploadMs);
                    if (startupBlockingConfig.notifyWhileBlockingStartup) {
                        cancelBlockingNotification();
                    }
                    Log.d(ACRA.LOG_TAG, "done blocking");
                } catch (InterruptedException unused) {
                    Log.e(ACRA.LOG_TAG, "interrupted while waiting for error reports to upload");
                }
            } finally {
                StartTimeBlockedRecorder.setDurationStartupBlocked(SystemClock.uptimeMillis() - jUptimeMillis);
                StartTimeBlockedRecorder.setTotalCrashesUploaded(iRoughlyCountPendingReportsOfType);
            }
        }
        return reportsSenderWorker;
    }

    @SuppressLint({"ImprovedNewApi", "CatchGeneralException", "DeprecatedMethod"})
    private void showBlockingNotification(StartupBlockingConfig startupBlockingConfig) {
        try {
            Notification.Builder smallIcon = new Notification.Builder(this.mContext).setContentTitle(this.mContext.getString(startupBlockingConfig.notificationTitle)).setContentText(this.mContext.getString(startupBlockingConfig.notificationText)).setSmallIcon(R.drawable.ic_dialog_alert);
            if (Build.VERSION.SDK_INT >= 16) {
                Api16Utils.applyBigTextStyle(smallIcon, this.mContext.getString(startupBlockingConfig.notificationText));
            }
            ((NotificationManager) this.mContext.getSystemService("notification")).notify(2, smallIcon.getNotification());
        } catch (Throwable th) {
            Log.d(ACRA.LOG_TAG, "error showing notification", th);
        }
    }

    @DoNotOptimize
    private static final class Api16Utils {
        private Api16Utils() {
        }

        @TargetApi(16)
        static void applyBigTextStyle(Notification.Builder builder, String str) {
            builder.setStyle(new Notification.BigTextStyle().bigText(str));
        }
    }

    private void cancelBlockingNotification() {
        ((NotificationManager) this.mContext.getSystemService("notification")).cancel(2);
    }

    public void addReportSender(ReportSender reportSender) {
        synchronized (this.mReportSenders) {
            this.mReportSenders.add(reportSender);
        }
    }

    public void removeAllReportSenders() {
        synchronized (this.mReportSenders) {
            this.mReportSenders.clear();
        }
    }

    public void setMaxReportSize(long j) {
        this.mMaxReportSize = j;
    }

    public void setReportSender(ReportSender reportSender) {
        synchronized (this.mReportSenders) {
            removeAllReportSenders();
            addReportSender(reportSender);
        }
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

    public void registerActivity(String str) {
        if (str != null) {
            this.mActivityLogger.append(str);
        }
    }

    static Throwable getMostSignificantCause(Throwable th) {
        if (th instanceof NonCrashException) {
            return th;
        }
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
    }

    @Nullable
    public LogBridge getLogBridge() {
        return this.mLogBridge;
    }

    public void setLogBridge(@Nullable LogBridge logBridge) {
        this.mLogBridge = logBridge;
    }

    private void writeToLogBridge(String str, String str2, Throwable th, @Nullable String str3) {
        StackTraceElement stackTraceElement = new Throwable().getStackTrace()[0];
        for (StackTraceElement stackTraceElement2 : th.getStackTrace()) {
            if (stackTraceElement2.getClassName().equals(stackTraceElement.getClassName()) && stackTraceElement2.getMethodName().equals(stackTraceElement.getMethodName())) {
                BLog.e(TAG, th, "Unable to log over log bridge due to exception.");
                return;
            }
        }
        LogBridge logBridge = getLogBridge();
        if (logBridge == null) {
            if (str3 != null) {
                BLog.e(str, "%s\n%s", str2, str3);
                return;
            } else {
                BLog.e(str, th, "%s", str2);
                return;
            }
        }
        if (str3 != null) {
            logBridge.log(str, str2 + "\n" + str3, null);
            return;
        }
        logBridge.log(str, str2, th);
    }

    @SuppressLint({"CatchGeneralException"})
    private void removeCrashFiles(final CrashReportType crashReportType, int i) throws IOException {
        if (i <= 0) {
            return;
        }
        try {
            BLog.i(TAG, "removeCrashFiles count=%d", Integer.valueOf(i));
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
                BLog.w(TAG, "removeCrashFiles no snapshot");
                return;
            }
            while (snapshot.hasNext() && i > 0) {
                Spool.FileBeingConsumed next = snapshot.next();
                if (next.fileName != null) {
                    if (crashReportType.extraFileExtensions != null) {
                        for (String str : crashReportType.extraFileExtensions) {
                            new File(next.fileName.getCanonicalPath() + str).delete();
                        }
                    }
                    if (next.fileName.delete()) {
                        i--;
                    } else {
                        BLog.w(TAG, "removeCrashFiles Crash file not deleted %s", next.fileName.getAbsolutePath());
                    }
                }
            }
        } catch (Throwable th) {
            BLog.e(TAG, th, "removeCrashFiles");
        }
    }

    private void maybeRemoveAnrReports() throws IOException {
        int iRoughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.CACHED_ANR_REPORT);
        int maxPendingAnrReports = this.mConfig.getMaxPendingAnrReports(iRoughlyCountPendingReportsOfType);
        if (maxPendingAnrReports >= Integer.MAX_VALUE || iRoughlyCountPendingReportsOfType <= maxPendingAnrReports) {
            return;
        }
        BLog.w(TAG, "Anr count %d above threshold %d", Integer.valueOf(iRoughlyCountPendingReportsOfType), Integer.valueOf(maxPendingAnrReports));
        removeCrashFiles(CrashReportType.CACHED_ANR_REPORT, iRoughlyCountPendingReportsOfType - maxPendingAnrReports);
    }

    @TargetApi(9)
    @DoNotOptimize
    private static final class Api9Utils {
        private Api9Utils() {
        }

        static Object saveStrictMode() {
            return StrictMode.getThreadPolicy();
        }

        static void restoreStrictMode(Object obj) {
            StrictMode.setThreadPolicy((StrictMode.ThreadPolicy) obj);
        }

        static void disableStrictMode() {
            StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder().permitAll().build());
        }
    }

    static class DefaultSecureSettingsResolver implements SecureSettingsResolver {
        DefaultSecureSettingsResolver() {
        }

        @Override // com.facebook.acra.ErrorReporter.SecureSettingsResolver
        public String getString(ContentResolver contentResolver, String str) {
            return Settings.Secure.getString(contentResolver, str);
        }
    }
}
