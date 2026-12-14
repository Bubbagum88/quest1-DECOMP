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
import com.facebook.common.exceptionhandler.CustomStackTracerInterface;
import com.facebook.common.exceptionhandler.ExceptionHandlerManager;
import com.facebook.common.exceptionhandler.ManagedExceptionHandler;
import com.facebook.debug.log.BLog;
import com.facebook.errorreporting.appstate.ErrorReportingDiagnosticData;
import com.facebook.errorreporting.appstate.GlobalErrorReporter;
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

@DoNotOptimize
/* loaded from: classes.dex */
public final class ErrorReporter implements ManagedExceptionHandler {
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
    public static final Object UNCAUGHT_EXCEPTION_LOCK = new Object();
    public static final Object ANR_REPORTING_LOCK = new Object();
    public static final ReentrantReadWriteLock sSystemLibFileLock = new ReentrantReadWriteLock();

    @VisibleForTesting
    public static SecureSettingsResolver sSecureSettingsResolver = new DefaultSecureSettingsResolver();
    public static final CrashReportType[] REPORTS_TO_CHECK_ON_STARTUP = {CrashReportType.ACRA_CRASH_REPORT, CrashReportType.NATIVE_CRASH_REPORT};

    public interface CrashReportedObserver {
        void onCrashReported(CrashReportData crashReportData);
    }

    @ThreadSafe
    public interface ExcludedReportObserver {
        void onExclude(CrashReportData crashReportData);
    }

    public static class Holder {
        public static final ErrorReporter ERROR_REPORTER = new ErrorReporter();
    }

    public interface ReportHandler {
        boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z);
    }

    public interface SecureSettingsResolver {
        String getString(ContentResolver contentResolver, String str);
    }

    public String getSigquitTracesExtension() {
        return REPORTFILE_EXTENSION;
    }

    public static class AcraReportHandler implements ReportHandler {
        public AcraReportHandler() {
        }

        public /* synthetic */ AcraReportHandler(AnonymousClass1 anonymousClass1) {
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            File file = fileBeingConsumed.fileName;
            String name = file.getName();
            BLog.d(ACRA.LOG_TAG, "Loading file %s", name);
            try {
                CrashReportData loadAcraCrashReport = errorReporter.loadAcraCrashReport(fileBeingConsumed);
                if (loadAcraCrashReport != null) {
                    loadAcraCrashReport.put(ReportField.ACRA_REPORT_TYPE, CrashReportType.ACRA_CRASH_REPORT.name());
                    loadAcraCrashReport.put(ReportField.ACRA_REPORT_FILENAME, name);
                    loadAcraCrashReport.put(ReportField.UPLOADED_BY_PROCESS, str);
                    BLog.i(ACRA.LOG_TAG, "Sending file %s", name);
                    errorReporter.sendCrashReport(loadAcraCrashReport);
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
        private void addUpdatedProperties(CrashReportData crashReportData, CrashReportData crashReportData2, String str, File file) throws IOException {
            boolean z;
            String customData;
            String customData2;
            String str2;
            HashMap hashMap = new HashMap();
            int i = -1;
            if (ACRA.getCachedShouldUploadSystemANRTraces() && (((str2 = crashReportData.get(ErrorReportingConstants.ANR_WITH_SIGQUIT_TRACES)) == null || str2.equals("0")) && crashReportData2.get(ReportField.SIGQUIT) == null)) {
                String str3 = ACRA.LOG_TAG;
                BLog.i(str3, "Looking for system ANR traces");
                StringBuilder sb = new StringBuilder();
                int findANRTraces = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, sb);
                String sb2 = findANRTraces > -1 ? sb.toString() : null;
                if (sb2 != null) {
                    BLog.i(str3, "Found and attaching system ANR traces");
                    hashMap.put(ReportField.SIGQUIT, AttachmentUtil.compressToBase64String(sb2.getBytes()));
                    hashMap.put(ErrorReportingConstants.ANR_SYSTEM_TRACES_PRESENT, "true");
                } else {
                    hashMap.put(ErrorReportingConstants.ANR_SYSTEM_TRACES_PRESENT, "false");
                }
                i = findANRTraces;
                z = true;
            } else {
                z = false;
            }
            if (ACRA.getCachedShouldLogProcessPositionInAnrTraceFile()) {
                if (!z) {
                    i = findANRTraces(crashReportData.getProperty(ReportField.PROCESS_NAME), Long.parseLong(crashReportData.getProperty(ReportField.TIME_OF_CRASH)), ErrorReporter.ANR_TRACES_FILE_PATH, null);
                }
                hashMap.put(ErrorReportingConstants.ANR_TRACE_POSITION, String.valueOf(i));
            }
            hashMap.put(ReportField.UPLOADED_BY_PROCESS, str);
            if (crashReportData2.get(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG) == null) {
                hashMap.put(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG, ErrorReporter.getCustomData(ErrorReportingConstants.ANR_RECOVERY_DELAY_TAG));
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG) == null && (customData2 = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG)) != null) {
                hashMap.put(ErrorReportingConstants.ANR_SYSTEM_ERROR_MSG, customData2);
            }
            if (crashReportData2.get(ErrorReportingConstants.ANR_SYSTEM_TAG) == null && (customData = ErrorReporter.getCustomData(ErrorReportingConstants.ANR_SYSTEM_TAG)) != null) {
                hashMap.put(ErrorReportingConstants.ANR_SYSTEM_TAG, customData);
            }
            FileOutputStream fileOutputStream = new FileOutputStream(file, true);
            crashReportData2.putAll(hashMap, CrashReportData.getWriter(fileOutputStream));
            fileOutputStream.close();
        }

        /* JADX WARN: Code restructure failed: missing block: B:17:0x004f, code lost:
        
            if (r6 == java.lang.Integer.parseInt(r1.group(1))) goto L38;
         */
        /* JADX WARN: Code restructure failed: missing block: B:18:0x0051, code lost:
        
            r24.setLength(r2);
         */
        /* JADX WARN: Code restructure failed: missing block: B:20:0x00cb, code lost:
        
            r10.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:21:0x00ce, code lost:
        
            return r17;
         */
        @androidx.annotation.VisibleForTesting
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public int findANRTraces(java.lang.String r20, long r21, java.lang.String r23, @javax.annotation.Nullable java.lang.StringBuilder r24) {
            /*
                Method dump skipped, instructions count: 248
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.CachedANRReportHandler.findANRTraces(java.lang.String, long, java.lang.String, java.lang.StringBuilder):int");
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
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
    }

    public class CrashAttachmentException extends Throwable {
        public CrashAttachmentException() {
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
        public final Object mLock = new Object();
        public Spool mSpool;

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
                    spool = new Spool(StartupCask.get(context, this.directoryConfigId));
                    this.mSpool = spool;
                }
            }
            return spool;
        }
    }

    public static class DefaultSecureSettingsResolver implements SecureSettingsResolver {
        @Override // com.facebook.acra.ErrorReporter.SecureSettingsResolver
        public String getString(ContentResolver contentResolver, String str) {
            return Settings.Secure.getString(contentResolver, str);
        }
    }

    public static final class FifoSpoolComparator implements Comparator<Spool.Descriptor> {
        public FifoSpoolComparator() {
        }

        public /* synthetic */ FifoSpoolComparator(AnonymousClass1 anonymousClass1) {
        }

        @Override // java.util.Comparator
        public int compare(Spool.Descriptor descriptor, Spool.Descriptor descriptor2) {
            long j = descriptor.lastModifiedTime;
            long j2 = descriptor2.lastModifiedTime;
            if (j == j2) {
                return 0;
            }
            return j < j2 ? -1 : 1;
        }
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

        public ReportsSenderWorker(ErrorReporter errorReporter, @Nullable CrashReportData crashReportData, Spool.FileBeingProduced fileBeingProduced) {
            this(crashReportData, fileBeingProduced, null);
        }

        public ReportsSenderWorker(@Nullable CrashReportData crashReportData, @Nullable Spool.FileBeingProduced fileBeingProduced, @Nullable CrashReportType[] crashReportTypeArr) {
            super("ReportsSenderWorker");
            this.exception = null;
            this.mGenerator = null;
            this.mInMemoryReportToSend = crashReportData;
            this.mReportFileUnderConstruction = fileBeingProduced;
            this.mReportTypesToSend = crashReportTypeArr;
        }

        public ReportsSenderWorker(ErrorReporter errorReporter, CrashReportType... crashReportTypeArr) {
            this(null, null, crashReportTypeArr);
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

        public void doSend() throws ReportSenderException {
            PowerManager.WakeLock wakeLock;
            ErrorReporter.mSendAttempts.getAndIncrement();
            try {
                wakeLock = acquireWakeLock();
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
                    if (wakeLock == null || !wakeLock.isHeld()) {
                        return;
                    }
                    wakeLock.release();
                } catch (Throwable th) {
                    th = th;
                    if (wakeLock != null && wakeLock.isHeld()) {
                        wakeLock.release();
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                th = th2;
                wakeLock = null;
            }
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
    }

    public static class SigquitFileHeader {

        @Nullable
        public String commandLine;

        @Nullable
        public String versionCode;

        @Nullable
        public String versionName;

        public SigquitFileHeader() {
        }

        public /* synthetic */ SigquitFileHeader(AnonymousClass1 anonymousClass1) {
        }
    }

    public ErrorReporter() {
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
            this.mUserId = userId;
        }
        if (clientUserId.length() > 0) {
            this.mClientUserId = clientUserId;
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
            FileOutputStream fileOutputStream = new FileOutputStream(new File(this.mAnrFilesInProgress.iterator().next() + ANR_EXTRA_PROPERTIES_EXTENSION), true);
            new CrashReportData(map).store(fileOutputStream, (String) null);
            fileOutputStream.close();
            return true;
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

    private void attachIabInfo(CrashReportData crashReportData) throws IOException {
        File file = new File(this.mContext.getFilesDir(), FILE_IAB_OPEN_TIMES);
        String readFile = readFile(file);
        if (NO_FILE.equals(readFile)) {
            crashReportData.put(ReportField.IAB_OPEN_TIMES, "0");
        } else if (readFile != null) {
            crashReportData.put(ReportField.IAB_OPEN_TIMES, readFile);
        }
        if (file.exists()) {
            file.delete();
        }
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
                String readLine = bufferedReader.readLine();
                if (readLine != null) {
                    crashReportData.put(ReportField.LAST_ACTIVITY_LOGGED, readLine);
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

    public void backfillCrashReportData(CrashReportData crashReportData) {
        String str = (String) crashReportData.get(ReportField.REPORT_ID);
        if (str == null || str.length() == 0) {
            for (Map.Entry<String, String> entry : this.mConstantFields.entrySet()) {
                if (crashReportData.get(entry.getKey()) == null) {
                    crashReportData.put((String) entry.getKey(), (String) entry.getValue());
                }
            }
        }
        String str2 = this.mUserId;
        String str3 = (String) crashReportData.get(ReportField.UID);
        if (TextUtils.isEmpty(str2) || !TextUtils.isEmpty(str3)) {
            return;
        }
        crashReportData.put(ReportField.UID, str2);
    }

    private void buildAttachmentWrapperCrashReport(CrashReportData crashReportData, CrashReportType crashReportType, @Nullable Spool.FileBeingConsumed fileBeingConsumed, @Nullable Writer writer, boolean z) {
        Spool.FileBeingConsumed fileBeingConsumed2 = fileBeingConsumed;
        try {
            crashReportData.put(ReportField.ACRA_REPORT_TYPE, crashReportType.name(), writer);
            AcraReportingConfig acraReportingConfig = this.mConfig;
            CrashAttachmentException crashAttachmentException = new CrashAttachmentException();
            if (crashReportType != CrashReportType.NATIVE_CRASH_REPORT) {
                fileBeingConsumed2 = null;
            }
            CrashTimeDataCollector.gatherCrashData(this, acraReportingConfig, CRASH_ATTACHMENT_DUMMY_STACKTRACE, crashAttachmentException, crashReportData, writer, fileBeingConsumed2, z, false);
        } catch (Throwable th) {
            put(ReportField.REPORT_LOAD_THROW, "retrieve exception: " + th.getMessage(), crashReportData, writer);
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x004c, code lost:
    
        if (r14 != null) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0099, code lost:
    
        return r4;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int buildCachedCrashReport(com.facebook.acra.ErrorReporter.CrashReportType r12, @javax.annotation.Nullable java.lang.String r13, @javax.annotation.Nullable java.io.File r14, com.facebook.acra.FileGenerator r15) {
        /*
            r11 = this;
            r6 = r12
            boolean r0 = r11.shouldSkipReport(r12)
            r4 = 0
            if (r0 == 0) goto L9
            return r4
        L9:
            if (r13 != 0) goto L15
            if (r14 != 0) goto L15
            java.lang.String r0 = "stackTrace and traceFile can't be null at the same time"
            java.lang.IllegalArgumentException r1 = new java.lang.IllegalArgumentException
            r1.<init>(r0)
            throw r1
        L15:
            r7 = 0
            if (r13 == 0) goto L1d
            com.facebook.acra.CrashReportData r7 = r11.createCrashReportFromStackTrace(r13, r12)     // Catch: java.lang.Throwable -> L4f
            goto L3e
        L1d:
            if (r14 == 0) goto L3e
            boolean r0 = r11.mustEmbedAttachments(r12)     // Catch: java.lang.Throwable -> L4f
            com.facebook.acra.CrashReportData r7 = r11.loadCrashAttachment(r14, r12, r0)     // Catch: java.lang.Throwable -> L4f
            if (r7 != 0) goto L3e
            java.lang.String r2 = com.facebook.acra.ACRA.LOG_TAG     // Catch: java.lang.Throwable -> L4f
            java.lang.String r1 = "Failed to load crash attachment report %s"
            r0 = 1
            java.lang.Object[] r0 = new java.lang.Object[r0]     // Catch: java.lang.Throwable -> L4f
            r0[r4] = r14     // Catch: java.lang.Throwable -> L4f
            com.facebook.debug.log.BLog.e(r2, r1, r0)     // Catch: java.lang.Throwable -> L4f
            if (r7 == 0) goto L3a
            r11.closeInputStreamFields(r7)
        L3a:
            deleteFile(r14)
            return r4
        L3e:
            r8 = 0
            r10 = 1
            r5 = r11
            r9 = r15
            int r0 = r5.maybeSendCrashReport(r6, r7, r8, r9, r10)     // Catch: java.lang.Throwable -> L4f
            int r4 = r4 + r0
            if (r7 == 0) goto L4c
            r11.closeInputStreamFields(r7)
        L4c:
            if (r14 == 0) goto L99
            goto L96
        L4f:
            r3 = move-exception
            java.lang.String r0 = "Failed to build cached crash report"
            java.lang.StringBuilder r2 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L9a
            r2.<init>(r0)     // Catch: java.lang.Throwable -> L9a
            if (r14 == 0) goto L61
            r0 = 32
            r2.append(r0)     // Catch: java.lang.Throwable -> L9a
            r2.append(r14)     // Catch: java.lang.Throwable -> L9a
        L61:
            java.lang.String r1 = com.facebook.acra.ACRA.LOG_TAG     // Catch: java.lang.Throwable -> L9a
            java.lang.String r0 = r2.toString()     // Catch: java.lang.Throwable -> L9a
            com.facebook.debug.log.BLog.e(r1, r3, r0)     // Catch: java.lang.Throwable -> L9a
            java.lang.StringBuilder r1 = new java.lang.StringBuilder     // Catch: java.lang.Throwable -> L9a
            r1.<init>()     // Catch: java.lang.Throwable -> L9a
            java.lang.String r0 = "ANRValidationError<"
            r1.append(r0)     // Catch: java.lang.Throwable -> L9a
            java.lang.Class r0 = r3.getClass()     // Catch: java.lang.Throwable -> L9a
            java.lang.String r0 = r0.getSimpleName()     // Catch: java.lang.Throwable -> L9a
            r1.append(r0)     // Catch: java.lang.Throwable -> L9a
            java.lang.String r0 = "::Non-cached>"
            r1.append(r0)     // Catch: java.lang.Throwable -> L9a
            java.lang.String r1 = r1.toString()     // Catch: java.lang.Throwable -> L9a
            java.lang.String r0 = r3.toString()     // Catch: java.lang.Throwable -> L9a
            r11.reportSoftError(r3, r1, r0, r11)     // Catch: java.lang.Throwable -> L9a
            if (r7 == 0) goto L94
            r11.closeInputStreamFields(r7)
        L94:
            if (r14 == 0) goto L99
        L96:
            deleteFile(r14)
        L99:
            return r4
        L9a:
            r0 = move-exception
            if (r7 == 0) goto La0
            r11.closeInputStreamFields(r7)
        La0:
            if (r14 == 0) goto La5
            deleteFile(r14)
        La5:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.buildCachedCrashReport(com.facebook.acra.ErrorReporter$CrashReportType, java.lang.String, java.io.File, com.facebook.acra.FileGenerator):int");
    }

    private void cancelBlockingNotification() {
        ((NotificationManager) this.mContext.getSystemService("notification")).cancel(2);
    }

    private int checkAndHandleReportsLocked(int i, CrashReportType crashReportType, boolean z) {
        boolean z2;
        if (crashReportType.getHandler() != null) {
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
                            next.close();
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
                        String str = null;
                        try {
                            str = next.fileName.getCanonicalPath();
                        } catch (IOException unused2) {
                        }
                        if (crashReportType == CrashReportType.CACHED_ANR_REPORT) {
                            synchronized (this.mAnrFilesInProgress) {
                                if (!this.mAnrFilesInProgress.contains(str)) {
                                    z2 = false;
                                } else if (!z) {
                                    this.mAnrFilesInProgress.remove(str);
                                    z2 = true;
                                } else if (next != null) {
                                }
                            }
                            next.close();
                        } else {
                            z2 = false;
                        }
                        if (crashReportType.getHandler().handleReport(this, next, processNameFromAms, z2)) {
                            i2++;
                            if (next == null) {
                            }
                            next.close();
                        } else if (next != null) {
                            next.close();
                        }
                    }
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
        throw new NullPointerException("ErrorReporter::checkAndHandleReportsLocked report type requires a handler");
    }

    @ThreadSafe
    public void checkNativeReports() {
        if (roughlyCountPendingReportsOfType(CrashReportType.NATIVE_CRASH_REPORT) > 0) {
            checkReportsOfType(CrashReportType.NATIVE_CRASH_REPORT);
        }
    }

    private void checkNativeReportsOnApplicationStart() {
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.NATIVE_CRASH_REPORT);
        int maxPendingMiniDumpReports = this.mConfig.getMaxPendingMiniDumpReports(roughlyCountPendingReportsOfType);
        if (maxPendingMiniDumpReports < Integer.MAX_VALUE && roughlyCountPendingReportsOfType > maxPendingMiniDumpReports) {
            BLog.w(TAG, "Minidump count above threshold %d", Integer.valueOf(roughlyCountPendingReportsOfType));
            removeCrashFiles(CrashReportType.NATIVE_CRASH_REPORT, roughlyCountPendingReportsOfType - maxPendingMiniDumpReports);
        }
        if (roughlyCountPendingReportsOfType > 5) {
            ReportsSenderWorker reportsSenderWorker = new ReportsSenderWorker(this, CrashReportType.NATIVE_CRASH_REPORT);
            StrictMode.ThreadPolicy threadPolicy = null;
            if (Build.VERSION.SDK_INT >= 9) {
                threadPolicy = StrictMode.getThreadPolicy();
                Api9Utils.disableStrictMode();
            }
            try {
                reportsSenderWorker.doSend();
            } catch (Throwable th) {
                try {
                    tryLogInternalError("sending native reports on app launch", th);
                    if (threadPolicy == null) {
                        return;
                    }
                } finally {
                    if (threadPolicy != null) {
                        Api9Utils.restoreStrictMode(threadPolicy);
                    }
                }
            }
            if (threadPolicy != null) {
            }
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
                    String str = ACRA.LOG_TAG;
                    Log.d(str, "blocking for " + startupBlockingConfig.maxTimeSpentBlockedOnUploadMs + "s to upload errors");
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
                StartTimeBlockedRecorder.sDurationStartupBlocked = SystemClock.uptimeMillis() - uptimeMillis;
                StartTimeBlockedRecorder.sTotalCrashesUploaded = roughlyCountPendingReportsOfType;
            }
        }
        return reportsSenderWorker;
    }

    public void checkReportsOnApplicationStart() {
        checkNativeReportsOnApplicationStart();
        if (roughlyCountPendingReportsOfType(REPORTS_TO_CHECK_ON_STARTUP) > 0) {
            checkReportsOfType(REPORTS_TO_CHECK_ON_STARTUP);
        }
        synchronized (this) {
            this.mFinishedCheckingReports = true;
        }
        startUploadIfReady();
    }

    private void closeInputStreamFields(CrashReportData crashReportData) {
        InputStream inputStream;
        Iterator<Map.Entry<String, InputStreamField>> it = crashReportData.mInputStreamFields.entrySet().iterator();
        while (it.hasNext()) {
            InputStreamField value = it.next().getValue();
            if (value != null && (inputStream = value.mInputStream) != null) {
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
            file = new File(StartupCask.get(this.mContext, crashReportType.directoryConfigId).getParent(), REPORTED_CRASH_DIR);
            try {
                if (!file.exists()) {
                    file.mkdir();
                    return file;
                }
            } catch (NullPointerException e) {
                e = e;
                BLog.e(ACRA.LOG_TAG, e, "Failed to create backup directory %s", REPORTED_CRASH_DIR);
                return file;
            }
        } catch (NullPointerException e2) {
            e = e2;
            file = null;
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
            crashReportData.put(ReportField.REPORT_LOAD_THROW, "throwable: " + e.getMessage());
            BLog.e(ACRA.LOG_TAG, e, "Could not load crash report. File will be deleted.");
        }
        backfillCrashReportData(crashReportData);
        return crashReportData;
    }

    public static boolean deleteFile(File file) {
        if (file == null) {
            return true;
        }
        boolean delete = file.delete();
        if (!delete && !file.exists()) {
            delete = true;
        }
        BLog.d(ACRA.LOG_TAG, "Deleting error report: %s", file.getName());
        if (!delete) {
            BLog.w(ACRA.LOG_TAG, "Could not delete error report: %s", file.getName());
        }
        return delete;
    }

    public void deletePartialANRReports() {
        synchronized (ANR_REPORTING_LOCK) {
            purgeDirectory(StartupCask.get(this.mContext, 1638712265), REPORTFILE_EXTENSION);
        }
    }

    private void discardOverlappingReports(CrashReportType... crashReportTypeArr) {
        for (CrashReportType crashReportType : crashReportTypeArr) {
            if ((crashReportType == CrashReportType.NATIVE_CRASH_REPORT || crashReportType == CrashReportType.ACRA_CRASH_REPORT) && roughlyCountPendingReportsOfType(crashReportType) > 0) {
                purgeDirectory(StartupCask.get(this.mContext, 1638712265), null);
                return;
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

    public static File getCrashDumpSysLibPath(Context context) {
        return context.getFileStreamPath(CRASH_DUMP_SYS_LIBS_FILE);
    }

    @Nullable
    public static String getCustomData(String str) {
        return ProxyCustomDataStore.Holder.CUSTOM_DATA.getCustomData(str);
    }

    public Map<String, String> getCustomFieldsSnapshot() {
        return ProxyCustomDataStore.Holder.CUSTOM_DATA.getSnapshot();
    }

    @Nullable
    public String getEventsLog() {
        if (Build.VERSION.SDK_INT >= 19) {
            return null;
        }
        return LogCatCollector.collectLogCat(this.mContext, this.mConfig, "events", null, false, true, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
    }

    public static ErrorReporter getInstance() {
        return Holder.ERROR_REPORTER;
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
    public static String getLogcatFileName(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType) {
        if (crashReportType != CrashReportType.NATIVE_CRASH_REPORT) {
            return null;
        }
        try {
            return new MinidumpReader(fileBeingConsumed.file).getCustomData(ACRA.LOGCAT_FILE_KEY);
        } catch (IOException e) {
            BLog.e(ACRA.LOG_TAG, e, "Failed to find logcat file %s", fileBeingConsumed.fileName);
            return null;
        }
    }

    @Nullable
    public String getLogcatOutputIfPidFound(boolean z, @Nullable Integer num) {
        String collectLogCat = LogCatCollector.collectLogCat(this.mContext, this.mConfig, null, null, false, z, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
        if (collectLogCat != null) {
            if (num == null) {
                return collectLogCat;
            }
            if (Pattern.compile("^\\d+-\\d+\\s+\\d+:\\d+:\\d+\\.\\d+\\s+" + num.toString() + "\\s+\\d+\\s+[A-Z]\\s+(.*?)$", 8).matcher(collectLogCat).find()) {
                return collectLogCat;
            }
        }
        return null;
    }

    public static Throwable getMostSignificantCause(Throwable th) {
        if (0 != 0) {
            return th;
        }
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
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

    public static int getSendAttempts() {
        return mSendAttempts.get();
    }

    public String getSigquitTracesPath() {
        return StartupCask.get(this.mContext, 1638712265).getPath();
    }

    @Nullable
    public String getUserId() {
        return this.mUserId;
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
    public ReportsSenderWorker handleException(Throwable th, String str, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, str, 1);
    }

    @Nullable
    public ReportsSenderWorker handleException(Throwable th, @Nullable Map<String, String> map) {
        return handleException(th, map != null ? new CrashReportData(map) : null);
    }

    public void handleExceptionDelayed(Throwable th, @Nullable CrashReportData crashReportData) {
        handleExceptionInternal(th, crashReportData, null, 0);
    }

    /* JADX WARN: Can't wrap try/catch for region: R(30:34|(29:210|211|(3:38|(3:40|41|43)|208)(1:209)|(26:197|198|(2:189|190)|(2:187|188)|51|(1:54)|55|(1:57)|58|(1:60)|(2:183|184)|(4:164|165|(4:168|(3:170|171|173)(1:178)|174|166)|179)|63|64|65|(4:69|70|(4:73|(3:78|79|80)|81|71)|84)|(5:130|131|(2:139|140)|133|134)|89|(1:91)|92|(1:98)|(1:100)|101|(4:106|107|108|(2:110|(1:114))(3:115|116|117))(1:103)|104|105)|48|(0)|(0)|51|(1:54)|55|(0)|58|(0)|(0)|(0)|63|64|65|(5:67|69|70|(1:71)|84)|(0)|89|(0)|92|(3:94|96|98)|(0)|101|(0)(0)|104|105)|36|(0)(0)|(0)|48|(0)|(0)|51|(0)|55|(0)|58|(0)|(0)|(0)|63|64|65|(0)|(0)|89|(0)|92|(0)|(0)|101|(0)(0)|104|105) */
    /* JADX WARN: Code restructure failed: missing block: B:145:0x01e6, code lost:
    
        r5 = th;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:100:0x024b A[Catch: all -> 0x0293, TryCatch #19 {all -> 0x0293, blocks: (B:138:0x0224, B:89:0x022a, B:91:0x022e, B:92:0x0237, B:94:0x023b, B:96:0x023f, B:98:0x0247, B:100:0x024b, B:101:0x024d, B:122:0x0280), top: B:137:0x0224 }] */
    /* JADX WARN: Removed duplicated region for block: B:103:0x0286  */
    /* JADX WARN: Removed duplicated region for block: B:106:0x0251 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:130:0x0208 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:164:0x013d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:183:0x0137 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:187:0x00f5 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:189:0x00e4 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:197:0x00cf A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:209:0x00ca  */
    /* JADX WARN: Removed duplicated region for block: B:38:0x00a9  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x010e A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x011d A[Catch: all -> 0x01e8, TryCatch #5 {all -> 0x01e8, blocks: (B:188:0x00f5, B:51:0x00f9, B:54:0x0110, B:55:0x0113, B:57:0x011d, B:58:0x0124, B:60:0x012e, B:63:0x0180, B:182:0x017b, B:165:0x013d, B:166:0x0145, B:168:0x014b, B:176:0x0170), top: B:187:0x00f5, inners: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:60:0x012e A[Catch: all -> 0x01e8, TryCatch #5 {all -> 0x01e8, blocks: (B:188:0x00f5, B:51:0x00f9, B:54:0x0110, B:55:0x0113, B:57:0x011d, B:58:0x0124, B:60:0x012e, B:63:0x0180, B:182:0x017b, B:165:0x013d, B:166:0x0145, B:168:0x014b, B:176:0x0170), top: B:187:0x00f5, inners: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x0195 A[Catch: all -> 0x01e6, TryCatch #4 {all -> 0x01e6, blocks: (B:65:0x0184, B:67:0x0195, B:87:0x01e0, B:70:0x0199, B:71:0x01a1, B:73:0x01a7, B:76:0x01bb, B:79:0x01cf), top: B:64:0x0184, inners: #25 }] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01a7 A[Catch: all -> 0x01df, TryCatch #25 {all -> 0x01df, blocks: (B:70:0x0199, B:71:0x01a1, B:73:0x01a7, B:76:0x01bb, B:79:0x01cf), top: B:69:0x0199, outer: #4 }] */
    /* JADX WARN: Removed duplicated region for block: B:91:0x022e A[Catch: all -> 0x0293, TryCatch #19 {all -> 0x0293, blocks: (B:138:0x0224, B:89:0x022a, B:91:0x022e, B:92:0x0237, B:94:0x023b, B:96:0x023f, B:98:0x0247, B:100:0x024b, B:101:0x024d, B:122:0x0280), top: B:137:0x0224 }] */
    /* JADX WARN: Removed duplicated region for block: B:94:0x023b A[Catch: all -> 0x0293, TryCatch #19 {all -> 0x0293, blocks: (B:138:0x0224, B:89:0x022a, B:91:0x022e, B:92:0x0237, B:94:0x023b, B:96:0x023f, B:98:0x0247, B:100:0x024b, B:101:0x024d, B:122:0x0280), top: B:137:0x0224 }] */
    /* JADX WARN: Type inference failed for: r24v0, types: [com.facebook.acra.ErrorReporter] */
    /* JADX WARN: Type inference failed for: r2v0 */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.io.Closeable] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r2v3, types: [java.io.Writer] */
    /* JADX WARN: Type inference failed for: r2v4, types: [java.io.Closeable, java.io.Writer] */
    /* JADX WARN: Type inference failed for: r2v5 */
    /* JADX WARN: Type inference failed for: r2v6 */
    /* JADX WARN: Type inference failed for: r2v7 */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.ErrorReporter.ReportsSenderWorker handleExceptionInternal(java.lang.Throwable r25, com.facebook.acra.CrashReportData r26, @javax.annotation.Nullable java.lang.String r27, int r28) {
        /*
            Method dump skipped, instructions count: 680
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.handleExceptionInternal(java.lang.Throwable, com.facebook.acra.CrashReportData, java.lang.String, int):com.facebook.acra.ErrorReporter$ReportsSenderWorker");
    }

    @Override // com.facebook.common.exceptionhandler.ManagedExceptionHandler
    public void handleUncaughtException(Thread thread, Throwable th, @Nullable CustomStackTracerInterface.CustomStackTrace customStackTrace) {
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.ACRA_CRASH_REPORT);
        int maxPendingJavaCrashReports = this.mConfig.getMaxPendingJavaCrashReports(roughlyCountPendingReportsOfType);
        if (maxPendingJavaCrashReports < Integer.MAX_VALUE) {
            if (roughlyCountPendingReportsOfType >= maxPendingJavaCrashReports) {
                BLog.e(TAG, th, "Maximum pending Java crash threshold reached, Not storing count=%d", Integer.valueOf(roughlyCountPendingReportsOfType));
                return;
            }
            BLog.i(TAG, "Current pending Java crash report count = %d", Integer.valueOf(roughlyCountPendingReportsOfType));
        }
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            try {
                uncaughtExceptionImpl(thread, th, false);
            } finally {
            }
        }
    }

    /* JADX WARN: Type inference failed for: r0v2, types: [com.facebook.acra.ErrorReporter$2] */
    /* JADX WARN: Type inference failed for: r0v3, types: [com.facebook.acra.ErrorReporter$3] */
    public static void init() {
        if (ErrorReportingDiagnosticData.sInstance != null) {
            BLog.w(TAG, "ErrorReportingDiagnosticData.setInstance already set.");
            return;
        }
        BLog.d(TAG, "Using ErrorReporter for ErrorReportingDiagnosticData");
        ErrorReportingDiagnosticData.sInstance = new Object() { // from class: com.facebook.acra.ErrorReporter.2
            public void putCustomData(String str, String str2) {
                ErrorReporter.putCustomDataInternal(str, str2);
            }

            public void putLazyCustomData(String str, final Provider<String> provider) {
                Holder.ERROR_REPORTER.putLazyCustomDataInternal(str, new CustomReportDataSupplier() { // from class: com.facebook.acra.ErrorReporter.2.1
                    @Override // com.facebook.acra.CustomReportDataSupplier
                    @Nullable
                    public String getCustomData(Throwable th) {
                        throw new NullPointerException("get");
                    }
                });
            }

            public void removeCustomData(String str) {
                ErrorReporter.removeCustomDataInternal(str);
            }

            public void removeLazyCustomData(String str) {
                Holder.ERROR_REPORTER.removeLazyCustomDataInternal(str);
            }
        };
        GlobalErrorReporter.setInstance(new Object() { // from class: com.facebook.acra.ErrorReporter.3
            @Nullable
            public void handleException(Throwable th) {
                Holder.ERROR_REPORTER.handleException(th);
            }

            public void writeReportToStream(@Nullable Throwable th, OutputStream outputStream) throws Exception {
                Holder.ERROR_REPORTER.writeReportToStream(th, outputStream);
            }
        });
    }

    public void init(AcraReportingConfig acraReportingConfig) {
        if (!this.mInitializationComplete) {
            this.mContext = acraReportingConfig.getApplicationContext();
            if (this.mContext != null) {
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
                return;
            }
            throw new AssertionError("context must be non-null");
        }
        throw new IllegalStateException("ErrorReporter already initialized");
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
        File file = new File(StartupCask.get(this.mContext, SC.android_acra_reports), PREALLOCATED_REPORTFILE);
        long preallocatedFileSizeOverride = this.mConfig.getPreallocatedFileSizeOverride();
        if (preallocatedFileSizeOverride <= 0) {
            preallocatedFileSizeOverride = DEFAULT_MAX_REPORT_SIZE;
        }
        if (file.length() < preallocatedFileSizeOverride) {
            try {
                preallocateReportFile(file, preallocatedFileSizeOverride);
            } catch (Throwable th) {
                tryLogInternalError(null, th);
                file = null;
            }
        }
        this.mPreallocFileName = file;
    }

    private int keepNLatestDumpFiles(@Nullable File file) {
        File[] listFiles;
        if (file == null || !file.exists() || (listFiles = file.listFiles()) == null) {
            return 0;
        }
        Arrays.sort(listFiles, new Comparator<File>() { // from class: com.facebook.acra.ErrorReporter.4
            @Override // java.util.Comparator
            public int compare(File file2, File file3) {
                return Long.valueOf(file3.lastModified()).compareTo(Long.valueOf(file2.lastModified()));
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

    /* JADX INFO: Access modifiers changed from: private */
    public CrashReportData loadAcraCrashReport(Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        return loadCrashReport(fileBeingConsumed, CrashReportType.ACRA_CRASH_REPORT, this.mMaxReportSize, true);
    }

    private CrashReportData loadCrashAttachment(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private CrashReportData loadCrashAttachment(File file, CrashReportType crashReportType, boolean z) throws IOException {
        return loadCrashReport(file, null, crashReportType, crashReportType.defaultMaxSize, z);
    }

    private CrashReportData loadCrashReport(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, long j, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed.fileName, fileBeingConsumed.file, crashReportType, j, z);
    }

    /* JADX WARN: Removed duplicated region for block: B:21:0x00a6 A[Catch: IOException -> 0x00ad, TRY_LEAVE, TryCatch #6 {IOException -> 0x00ad, blocks: (B:19:0x009b, B:21:0x00a6), top: B:18:0x009b }] */
    /* JADX WARN: Removed duplicated region for block: B:23:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:44:0x00f6  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.CrashReportData loadCrashReport(java.io.File r22, @javax.annotation.Nullable java.io.RandomAccessFile r23, com.facebook.acra.ErrorReporter.CrashReportType r24, long r25, boolean r27) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 403
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.loadCrashReport(java.io.File, java.io.RandomAccessFile, com.facebook.acra.ErrorReporter$CrashReportType, long, boolean):com.facebook.acra.CrashReportData");
    }

    private void maybeRemoveAnrReports() {
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.CACHED_ANR_REPORT);
        int maxPendingAnrReports = this.mConfig.getMaxPendingAnrReports(roughlyCountPendingReportsOfType);
        if (maxPendingAnrReports >= Integer.MAX_VALUE || roughlyCountPendingReportsOfType <= maxPendingAnrReports) {
            return;
        }
        BLog.w(TAG, "Anr count %d above threshold %d", Integer.valueOf(roughlyCountPendingReportsOfType), Integer.valueOf(maxPendingAnrReports));
        removeCrashFiles(CrashReportType.CACHED_ANR_REPORT, roughlyCountPendingReportsOfType - maxPendingAnrReports);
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
            if (writer != null) {
                try {
                    writer.close();
                    return 1;
                } catch (IOException e) {
                    BLog.e(ACRA.LOG_TAG, e, "IO Exception");
                    reportSoftError(e, "ANRValidationError<IOException::Non-cached>", e.toString(), this);
                }
            }
            return 1;
        } catch (Throwable th) {
            if (0 != 0) {
                try {
                    writer.close();
                    throw th;
                } catch (IOException e2) {
                    BLog.e(ACRA.LOG_TAG, e2, "IO Exception");
                    reportSoftError(e2, "ANRValidationError<IOException::Non-cached>", e2.toString(), this);
                    throw th;
                }
            }
            throw th;
        }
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

    public static boolean objectsEqual(@Nullable Object obj, @Nullable Object obj2) {
        if (obj != obj2) {
            return obj != null && obj.equals(obj2);
        }
        return true;
    }

    @SuppressLint({"HardwareIds"})
    private void populateConstantFields() {
        String str;
        String str2;
        String str3;
        this.mAppVersionCode = Integer.toString(454884045);
        PackageManagerWrapper packageManagerWrapper = new PackageManagerWrapper(this.mContext, ACRA.LOG_TAG);
        PackageInfo packageInfo = packageManagerWrapper.getPackageInfo();
        if (packageInfo != null && 454884045 == 1) {
            this.mAppVersionCode = Integer.toString(packageInfo.versionCode);
        }
        if (packageInfo != null && ((packageInfo.versionCode == 454884045 || 454884045 == 1) && (str3 = packageInfo.versionName) != null)) {
            this.mAppVersionName = str3;
        } else {
            this.mAppVersionName = "not set";
        }
        TreeMap treeMap = new TreeMap();
        if (this.mConfig.shouldReportField(ReportField.ANDROID_ID)) {
            try {
                str = sSecureSettingsResolver.getString(this.mContext.getContentResolver(), "android_id");
            } catch (Exception e) {
                BLog.e(TAG, "Failed to fetch the constant field ANDROID_ID", e);
                str = "unknown";
            }
            treeMap.put(ReportField.ANDROID_ID, str);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_VERSION_CODE)) {
            treeMap.put(ReportField.APP_VERSION_CODE, this.mAppVersionCode);
        }
        if (this.mConfig.shouldReportField(ReportField.APP_BUILD_NUMBER)) {
            treeMap.put(ReportField.APP_BUILD_NUMBER, String.valueOf(454884045));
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
            if (filesDir != null) {
                str2 = filesDir.getAbsolutePath();
            } else {
                str2 = "n/a";
            }
            treeMap.put(ReportField.FILE_PATH, str2);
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
            if (this.mContext.getApplicationInfo() != null) {
                treeMap.put(ReportField.PUBLIC_SOURCE_DIR, this.mContext.getApplicationInfo().publicSourceDir);
            } else {
                treeMap.put(ReportField.PUBLIC_SOURCE_DIR, "null application info");
            }
        }
        if (this.mConfig.shouldReportField(ReportField.IS_RELABELED)) {
            treeMap.put(ReportField.IS_RELABELED, String.valueOf(false));
        }
        this.mConstantFields = Collections.unmodifiableMap(treeMap);
    }

    private void preallocateReportFile(File file, long j) throws IOException {
        Spool.FileBeingProduced produceWithDonorFile = CrashReportType.ACRA_CRASH_REPORT.getSpool(this.mContext).produceWithDonorFile(genCrashReportFileName(ErrorReporter.class, UUID.randomUUID(), REPORTFILE_EXTENSION), null);
        try {
            try {
                FileOutputStream fileOutputStream = new FileOutputStream(produceWithDonorFile.fileName);
                try {
                    byte[] bArr = new byte[32768];
                    for (long j2 = 0; j2 < j; j2 += 32768) {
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

    public int prepareANRReport(String str, FileGenerator fileGenerator) {
        Object obj = UNCAUGHT_EXCEPTION_LOCK;
        synchronized (obj) {
            obj.notify();
        }
        return buildCachedCrashReport(CrashReportType.ANR_REPORT, str, null, fileGenerator);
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
        BLog.d(ACRA.LOG_TAG, "#prepareReports - start");
        discardOverlappingReports(crashReportTypeArr);
        int i2 = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            int max = Math.max(0, i - i2);
            i2 += crashReportType.getHandler() != null ? checkAndHandleReportsLocked(max, crashReportType, false) : processCrashAttachmentsLocked(max, crashReportType, fileGenerator, z);
        }
        if (!shouldSkipReport(CrashReportType.NATIVE_CRASH_REPORT)) {
            NativeCrashDumpReporterUtil.cleanupHeapDump(this.mContext);
        }
        BLog.d(ACRA.LOG_TAG, "#prepareReports - finish");
        return i2;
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

    /* JADX WARN: Code restructure failed: missing block: B:63:0x005a, code lost:
    
        if (r6 != null) goto L24;
     */
    /* JADX WARN: Finally extract failed */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int processCrashAttachmentsLocked(int r21, com.facebook.acra.ErrorReporter.CrashReportType r22, @javax.annotation.Nullable com.facebook.acra.FileGenerator r23, boolean r24) {
        /*
            Method dump skipped, instructions count: 320
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.processCrashAttachmentsLocked(int, com.facebook.acra.ErrorReporter$CrashReportType, com.facebook.acra.FileGenerator, boolean):int");
    }

    public static void purgeDirectory(File file, @Nullable final String str) {
        FileFilter fileFilter;
        File[] listFiles;
        if (str != null) {
            fileFilter = new FileFilter() { // from class: com.facebook.acra.ErrorReporter.1
                @Override // java.io.FileFilter
                public boolean accept(File file2) {
                    return file2.getName().endsWith(str);
                }
            };
        } else {
            fileFilter = null;
        }
        if (file != null && (listFiles = file.listFiles(fileFilter)) != null) {
            for (File file2 : listFiles) {
                if (file2.isDirectory()) {
                    purgeDirectory(file2, str);
                }
                deleteFile(file2);
            }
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

    @Deprecated
    public static void putCustomData(String str, @Nullable String str2) {
        putCustomDataInternal(str, str2);
    }

    public static void putCustomDataInternal(String str, @Nullable String str2) {
        ProxyCustomDataStore.Holder.CUSTOM_DATA.setCustomData(str, str2, new Object[0]);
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
        String str;
        String readVersionLine = readVersionLine(bufferedInputStream);
        String str2 = null;
        if (!TextUtils.isEmpty(readVersionLine)) {
            str = readVersionLine(bufferedInputStream);
        } else {
            str = null;
        }
        if (bufferedInputStream.markSupported()) {
            bufferedInputStream.mark(SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            byte[] bArr = new byte[SIGQUIT_PROCESS_NAME_BUFFER_SIZE];
            int read = bufferedInputStream.read(bArr, 0, SIGQUIT_PROCESS_NAME_BUFFER_SIZE);
            if (read > 0) {
                Matcher matcher = mSigquitCmdLinePattern.matcher(new String(bArr, 0, read));
                if (matcher.find()) {
                    str2 = matcher.group(1);
                }
            }
            bufferedInputStream.reset();
        }
        SigquitFileHeader sigquitFileHeader = new SigquitFileHeader();
        sigquitFileHeader.versionCode = readVersionLine;
        sigquitFileHeader.versionName = str;
        sigquitFileHeader.commandLine = str2;
        return sigquitFileHeader;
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

    @SuppressLint({"CatchGeneralException"})
    private void removeCrashFiles(final CrashReportType crashReportType, int i) {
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
                    String[] strArr = crashReportType.extraFileExtensions;
                    if (strArr != null) {
                        for (String str : strArr) {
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

    @Deprecated
    public static void removeCustomData(@Nullable String str) {
        removeCustomDataInternal(str);
    }

    public static void removeCustomDataInternal(@Nullable String str) {
        ProxyCustomDataStore.Holder.CUSTOM_DATA.removeCustomData(str);
    }

    @Nullable
    @Deprecated
    public CustomReportDataSupplier removeLazyCustomData(String str) {
        return removeLazyCustomDataInternal(str);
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

    public static void renameOrThrow(File file, File file2) throws IOException {
        if (!file.renameTo(file2)) {
            throw new IOException(String.format("rename of %s to %s failed", file, file2));
        }
    }

    public void reportErrorAndTerminate(Thread thread, Throwable th) {
        ExceptionHandlerManager.handleThrowableAndTerminate(thread, th);
    }

    private void reportSoftError(Throwable th, String str, String str2, ErrorReporter errorReporter) {
        reportSoftError(th, str, str2, this.mConfig == null ? null : this.mConfig.getSessionId(), errorReporter);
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

    public int roughlyCountPendingReportsOfType(CrashReportType... crashReportTypeArr) {
        if (this.mContext == null) {
            BLog.e(ACRA.LOG_TAG, "Trying to get ACRA reports but ACRA is not initialized.");
            return 0;
        }
        int i = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            i += crashReportType.getPendingCrashReports(this.mContext).mDescriptors.length;
        }
        return i;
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
            BLog.i(ACRA.LOG_TAG, "Writing report to file");
            writeJsonReport(crashReportData);
            return;
        }
        synchronized (this.mReportSenders) {
            arrayList = new ArrayList(this.mReportSenders);
        }
        if (!arrayList.isEmpty()) {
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
            return;
        }
        throw new ReportSenderException("no configured report senders", null);
    }

    public void setANRDataProvider(ANRDataProvider aNRDataProvider) {
        this.mANRDataProvider = aNRDataProvider;
    }

    public void setAppStartTickTimeMs(long j) {
        this.mAppStartTickTimeMs = j;
    }

    public synchronized void setBatchUploader(BatchUploader batchUploader) {
        if (this.mConfig == null || !this.mConfig.shouldUseUploadService()) {
            return;
        }
        this.mBatchUploader = batchUploader;
        startUploadIfReady();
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

    /* JADX INFO: Access modifiers changed from: private */
    public boolean shouldReportANRs() {
        return (this.mANRDataProvider == null || 0 == 0) ? false : true;
    }

    private boolean shouldSkipReport(CrashReportType crashReportType) {
        return new File(StartupCask.get(this.mContext, crashReportType.directoryConfigId), ".noupload").exists();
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

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void startUploadIfReady() {
        if (!this.mConfig.shouldUseUploadService() || !this.mInitializationComplete || this.mBatchUploader == null || !this.mFinishedCheckingReports || this.mPendingReportWriters > 0 || this.mConfig.shouldOnlyWriteReport() || this.mStartedBatchUploader) {
            return;
        }
        final File[] listFiles = StartupCask.get(this.mContext, SC.android_traces_upload).listFiles();
        this.mStartedBatchUploader = true;
        new Thread(new Runnable() { // from class: com.facebook.acra.ErrorReporter.5
            @Override // java.lang.Runnable
            public void run() {
                ErrorReporter.this.mBatchUploader.uploadReports(listFiles);
            }
        }).start();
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

    @Nullable
    private Throwable translateException(Throwable th, Map<String, String> map) {
        ExceptionTranslationHook exceptionTranslationHook = this.mExceptionTranslationHook.get();
        int i = 0;
        do {
            for (ExceptionTranslationHook exceptionTranslationHook2 = exceptionTranslationHook; exceptionTranslationHook2 != null && th != null; exceptionTranslationHook2 = exceptionTranslationHook2.next) {
                try {
                    exceptionTranslationHook2.translate(th, map);
                    throw new RuntimeException("Redex: Unreachable code after no-return invoke");
                } catch (Throwable th2) {
                    BLog.w(ACRA.LOG_TAG, th2, "ignoring error in exception translation hook %s", exceptionTranslationHook2);
                }
            }
            if (th == th) {
                break;
            }
            i++;
        } while (i < 4);
        return th;
    }

    public static void trimStackBuffer(StringBuffer stringBuffer, int i) {
        int i2;
        int lastIndexOf;
        int indexOf;
        if (stringBuffer.length() > i && (lastIndexOf = stringBuffer.lastIndexOf(LogCatCollector.NEWLINE, (i2 = i / 2))) >= 0 && (indexOf = stringBuffer.indexOf(LogCatCollector.NEWLINE, stringBuffer.length() - i2)) >= 0) {
            stringBuffer.replace(lastIndexOf, indexOf, STACK_TRIMMED_MESSAGE);
        }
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

    private void tryLogInternalError(Throwable th) {
        tryLogInternalError(null, th);
    }

    @Deprecated
    public void uncaughtException(Thread thread, Throwable th) {
        ExceptionHandlerManager.handleThrowableAndTerminate(thread, th);
    }

    private void uncaughtExceptionImpl(Thread thread, Throwable th, boolean z) throws Throwable {
        this.mOomReservation = null;
        discardOverlappingReports(CrashReportType.ACRA_CRASH_REPORT);
        try {
            if (Build.VERSION.SDK_INT >= 9) {
                Api9Utils.disableStrictMode();
            }
        } catch (Throwable th2) {
            tryLogInternalError(null, th2);
        }
        try {
            BLog.e(ACRA.LOG_TAG, "ACRA caught a %s exception for %s version %s. Building report.", th.getClass().getSimpleName(), this.mContext.getPackageName(), this.mAppVersionCode);
        } catch (Throwable th3) {
            tryLogInternalError(null, th3);
        }
        TreeMap treeMap = new TreeMap();
        treeMap.put(ReportField.THROWING_THREAD_NAME, String.valueOf(thread.getName()));
        Throwable translateException = translateException(th, treeMap);
        if (translateException == null) {
            return;
        }
        int i = z ? 4 : 3;
        if (!this.mConfig.shouldImmediatelyUpload()) {
            i = 4;
        }
        if (getMostSignificantCause(translateException) instanceof OutOfMemoryError) {
            i &= -2;
        }
        try {
            handleExceptionInternal(translateException, new CrashReportData(treeMap), null, i);
        } catch (Throwable th4) {
            if (!z) {
                BLog.e(ACRA.LOG_TAG, th4, "error during error reporting: will attempt to report error");
                uncaughtExceptionImpl(thread, th4, true);
                return;
            }
            throw th4;
        }
    }

    public void updateGLCwithSystemLibs(Spool.FileBeingConsumed fileBeingConsumed) {
        File fileStreamPath = this.mContext.getFileStreamPath(CRASH_DUMP_SYS_LIBS_FILE);
        if (!fileStreamPath.exists()) {
            try {
                fileStreamPath.createNewFile();
            } catch (IOException e) {
                BLog.e(ACRA.LOG_TAG, e, "Failed to create GLC Lib file");
                return;
            }
        }
        try {
            writeLibsToFile(fileStreamPath, getNewLibs(fileStreamPath, new MinidumpReader(fileBeingConsumed.file).getModuleList()));
        } catch (IOException e2) {
            BLog.e(ACRA.LOG_TAG, e2, "Failed to create GLC Lib file");
        }
    }

    private boolean writeJsonReport(CrashReportData crashReportData) {
        String uuid;
        SecureRandom secureRandom = new SecureRandom();
        BLog.d(ACRA.LOG_TAG, "Writing report");
        try {
            uuid = new UUID(secureRandom.nextLong() ^ this.mAppStartTickTimeMs, secureRandom.nextLong() ^ (this.mUserId == null ? 0L : Long.parseLong(this.mUserId))).toString();
        } catch (NumberFormatException unused) {
            uuid = UUID.randomUUID().toString();
        }
        File file = new File(StartupCask.get(this.mContext, SC.android_traces_upload), uuid + ".gz");
        HashMap hashMap = new HashMap();
        for (Map.Entry<String, InputStreamField> entry : crashReportData.mInputStreamFields.entrySet()) {
            if (!entry.getKey().equals(ReportField.MINIDUMP)) {
                BLog.d(ACRA.LOG_TAG, "Ignoring field %s", entry.getKey());
            } else {
                hashMap.put(entry.getKey(), entry.getValue());
            }
        }
        if (!JsonReportWriter.writeGzipJsonReport(crashReportData, hashMap, file)) {
            return false;
        }
        BLog.d(TAG, "Wrote file for uploader %s", file.getName());
        return true;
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
                bufferedWriter.write(it.next() + LogCatCollector.NEWLINE);
            }
            safeClose(bufferedWriter);
        } catch (IOException e2) {
            e = e2;
            closeable = bufferedWriter;
            BLog.e(ACRA.LOG_TAG, e, "GLC file to write Exception");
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
        String throwableToString = throwableToString(th);
        crashReportData.put(ReportField.REPORT_ID, CrashTimeDataCollectorHelper.generateReportUuid().toString(), writer);
        CrashTimeDataCollector.gatherCrashData(this, this.mConfig, throwableToString, th, crashReportData, writer, null, true, false);
    }

    private void writeToLogBridge(String str, String str2, Throwable th, @Nullable String str3) {
        StackTraceElement stackTraceElement = new Throwable().getStackTrace()[0];
        for (StackTraceElement stackTraceElement2 : th.getStackTrace()) {
            if (stackTraceElement2.getClassName().equals(stackTraceElement.getClassName()) && stackTraceElement2.getMethodName().equals(stackTraceElement.getMethodName())) {
                BLog.e(TAG, th, "Unable to log over log bridge due to exception.");
                return;
            }
        }
        LogBridge logBridge = this.mLogBridge;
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
            logBridge.log(str, str2 + LogCatCollector.NEWLINE + str3, null);
            return;
        }
        logBridge.log(str, str2, th);
    }
}
