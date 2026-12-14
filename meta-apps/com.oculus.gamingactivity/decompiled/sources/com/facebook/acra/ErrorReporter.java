package com.facebook.acra;

import android.R;
import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.Notification;
import android.app.NotificationManager;
import android.content.ContentResolver;
import android.content.Context;
import android.content.SharedPreferences;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.PowerManager;
import android.os.StrictMode;
import android.os.SystemClock;
import android.provider.Settings;
import android.text.TextUtils;
import android.text.format.Time;
import android.util.Log;
import com.facebook.acra.Spool;
import com.facebook.acra.anr.ANRDataProvider;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.config.StartupBlockingConfig;
import com.facebook.acra.customdata.ProxyCustomDataStore;
import com.facebook.acra.perf.StartTimeBlockedRecorder;
import com.facebook.acra.sender.BaseHttpPostSender;
import com.facebook.acra.sender.ReportSender;
import com.facebook.acra.sender.ReportSenderException;
import com.facebook.acra.util.AttachmentUtil;
import com.facebook.acra.util.CrashTimeDataCollectorHelper;
import com.facebook.acra.util.InputStreamField;
import com.facebook.acra.util.JsonReportWriter;
import com.facebook.acra.util.PackageManagerWrapper;
import com.facebook.acra.util.SimpleTraceLogger;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.common.build.BuildConstants;
import com.facebook.common.exceptionhandler.ExceptionHandlerManager;
import com.facebook.common.exceptionhandler.ManagedExceptionHandler;
import com.facebook.debug.log.BLog;
import com.facebook.errorreporting.appstate.ErrorReportingDiagnosticData;
import com.facebook.errorreporting.appstate.GlobalErrorReporter;
import com.facebook.errorreporting.common.exception.NonCrashException;
import com.facebook.reliability.anr.AnrState;
import com.facebook.storage.cask.startup.StartupCask;
import com.oculus.common.build.BuildConfig;
import java.io.BufferedInputStream;
import java.io.BufferedReader;
import java.io.BufferedWriter;
import java.io.Closeable;
import java.io.File;
import java.io.FileFilter;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.FileWriter;
import java.io.FilenameFilter;
import java.io.IOException;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.io.Writer;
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

/* loaded from: classes.dex */
public final class ErrorReporter implements ManagedExceptionHandler {
    private volatile ANRDataProvider mANRDataProvider;
    final SimpleTraceLogger mActivityLogger;
    private final Set<String> mAnrFilesInProgress;
    private final Time mAppStartDate;
    public volatile long mAppStartTickTimeMs;
    public volatile String mAppVersionCode;
    public volatile String mAppVersionName;
    private BatchUploader mBatchUploader;
    volatile String mClientUserId;
    volatile AcraReportingConfig mConfig;
    volatile Map<String, String> mConstantFields;
    volatile Context mContext;
    private final AtomicReference<CrashReportedObserver> mCrashReportedObserver;
    private final AtomicReference<ExceptionTranslationHook> mExceptionTranslationHook;

    @Nullable
    private volatile ExcludedReportObserver mExcludedReportObserver;
    volatile boolean mFinishedCheckingReports;
    volatile boolean mInitializationComplete;
    volatile long mInstallTime;
    public final Map<String, CustomReportDataSupplier> mInstanceLazyCustomParameters;

    @Nullable
    private volatile LogBridge mLogBridge;
    private volatile long mMaxReportSize;

    @Nullable
    private volatile byte[] mOomReservation;

    @GuardedBy("this")
    private int mPendingReportWriters;

    @Nullable
    private volatile File mPreallocFileName;
    final ArrayList<ReportSender> mReportSenders;
    private volatile boolean mStartedBatchUploader;

    @Nullable
    public volatile String mUserId;
    private static final AtomicInteger mSendAttempts = new AtomicInteger();
    private static final Pattern mSigquitCmdLinePattern = Pattern.compile("^Cmd line: (.*)", 8);
    private static final Object UNCAUGHT_EXCEPTION_LOCK = new Object();
    private static final Object ANR_REPORTING_LOCK = new Object();
    public static final ReentrantReadWriteLock sSystemLibFileLock = new ReentrantReadWriteLock();
    static SecureSettingsResolver sSecureSettingsResolver = new DefaultSecureSettingsResolver();
    static final CrashReportType[] REPORTS_TO_CHECK_ON_STARTUP = {CrashReportType.ACRA_CRASH_REPORT, CrashReportType.NATIVE_CRASH_REPORT};

    public interface CrashReportedObserver {
    }

    public interface ExcludedReportObserver {
    }

    static class Holder {
        public static final ErrorReporter ERROR_REPORTER = new ErrorReporter(0);
    }

    interface ReportHandler {
        boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z);
    }

    interface SecureSettingsResolver {
        String getString(ContentResolver contentResolver, String str);
    }

    public static String getSigquitTracesExtension() {
        return ".stacktrace";
    }

    /* synthetic */ ErrorReporter(byte b) {
        this();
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

    public final String getAppStartDateFormat3339() {
        String format3339;
        synchronized (this.mAppStartDate) {
            format3339 = this.mAppStartDate.format3339(false);
        }
        return format3339;
    }

    private void reportSoftError(Throwable th, String str, String str2, ErrorReporter errorReporter) {
        String sessionId = this.mConfig == null ? null : this.mConfig.getSessionId();
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put("soft_error_category", str);
        crashReportData.put("soft_error_message", str2);
        if (sessionId != null) {
            crashReportData.put("ASL_SESSION_ID", sessionId);
        }
        errorReporter.handleException(th, crashReportData);
    }

    static class SigquitFileHeader {

        @Nullable
        String commandLine;

        @Nullable
        String versionCode;

        @Nullable
        String versionName;

        private SigquitFileHeader() {
        }

        /* synthetic */ SigquitFileHeader(byte b) {
            this();
        }
    }

    static class AcraReportHandler implements ReportHandler {
        private AcraReportHandler() {
        }

        /* synthetic */ AcraReportHandler(byte b) {
            this();
        }

        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        public final boolean handleReport(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed, String str, boolean z) {
            File file = fileBeingConsumed.fileName;
            String name = file.getName();
            BLog.d(ACRA.LOG_TAG, "Loading file %s", name);
            try {
                CrashReportData access$000 = ErrorReporter.access$000(errorReporter, fileBeingConsumed);
                if (access$000 != null) {
                    access$000.put("ACRA_REPORT_TYPE", CrashReportType.ACRA_CRASH_REPORT.name());
                    access$000.put("ACRA_REPORT_FILENAME", name);
                    access$000.put("UPLOADED_BY_PROCESS", str);
                    BLog.i(ACRA.LOG_TAG, "Sending file %s", name);
                    errorReporter.sendCrashReport(access$000);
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
        File[] listFiles;
        FileFilter fileFilter = str != null ? new FileFilter() { // from class: com.facebook.acra.ErrorReporter.1
            @Override // java.io.FileFilter
            public final boolean accept(File file2) {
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

    static class CachedANRReportHandler implements ReportHandler {
        CachedANRReportHandler() {
        }

        /* JADX WARN: Removed duplicated region for block: B:33:0x00e5  */
        /* JADX WARN: Removed duplicated region for block: B:38:0x0110 A[Catch: all -> 0x016f, TryCatch #7 {all -> 0x016f, blocks: (B:63:0x0071, B:65:0x007b, B:67:0x0083, B:69:0x008b, B:71:0x00ad, B:74:0x00b7, B:31:0x00df, B:34:0x00e7, B:35:0x00f8, B:36:0x0101, B:38:0x0110, B:39:0x0117, B:41:0x0121, B:43:0x0127, B:44:0x012a, B:46:0x0134, B:48:0x013a, B:49:0x013d, B:51:0x015a, B:52:0x015f, B:76:0x00cf), top: B:62:0x0071 }] */
        /* JADX WARN: Removed duplicated region for block: B:51:0x015a A[Catch: all -> 0x016f, TryCatch #7 {all -> 0x016f, blocks: (B:63:0x0071, B:65:0x007b, B:67:0x0083, B:69:0x008b, B:71:0x00ad, B:74:0x00b7, B:31:0x00df, B:34:0x00e7, B:35:0x00f8, B:36:0x0101, B:38:0x0110, B:39:0x0117, B:41:0x0121, B:43:0x0127, B:44:0x012a, B:46:0x0134, B:48:0x013a, B:49:0x013d, B:51:0x015a, B:52:0x015f, B:76:0x00cf), top: B:62:0x0071 }] */
        @Override // com.facebook.acra.ErrorReporter.ReportHandler
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final boolean handleReport(com.facebook.acra.ErrorReporter r21, com.facebook.acra.Spool.FileBeingConsumed r22, java.lang.String r23, boolean r24) {
            /*
                Method dump skipped, instructions count: 444
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.CachedANRReportHandler.handleReport(com.facebook.acra.ErrorReporter, com.facebook.acra.Spool$FileBeingConsumed, java.lang.String, boolean):boolean");
        }

        /* JADX WARN: Code restructure failed: missing block: B:17:0x004d, code lost:
        
            if (r9 == java.lang.Integer.parseInt(r11.group(1))) goto L16;
         */
        /* JADX WARN: Code restructure failed: missing block: B:18:0x004f, code lost:
        
            r23.setLength(r7);
         */
        /* JADX WARN: Code restructure failed: missing block: B:20:0x0052, code lost:
        
            r3.close();
         */
        /* JADX WARN: Code restructure failed: missing block: B:21:0x0055, code lost:
        
            return r10;
         */
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        private static int findANRTraces(java.lang.String r19, long r20, java.lang.String r22, @javax.annotation.Nullable java.lang.StringBuilder r23) {
            /*
                Method dump skipped, instructions count: 247
                To view this dump add '--comments-level debug' option
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.CachedANRReportHandler.findANRTraces(java.lang.String, long, java.lang.String, java.lang.StringBuilder):int");
        }
    }

    public enum CrashReportType {
        ACRA_CRASH_REPORT(1824693925, 1572864, null, new AcraReportHandler(0), null, ".stacktrace"),
        NATIVE_CRASH_REPORT(1874789883, 8388608, "MINIDUMP", null, null, ".dmp"),
        ANR_REPORT(1638712265, 524288, "SIGQUIT", null, null, ".stacktrace"),
        CACHED_ANR_REPORT(1638712265, 524288, "SIGQUIT", new CachedANRReportHandler(), new String[]{".upd"}, ".cachedreport");


        @Nullable
        private final String attachmentField;
        private final long defaultMaxSize;
        private final int directoryConfigId;

        @Nullable
        private final String[] extraFileExtensions;
        private final String[] fileExtensions;

        @Nullable
        final ReportHandler handler;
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

        public final Spool getSpool(Context context) {
            Spool spool;
            synchronized (this.mLock) {
                if (this.mSpool == null) {
                    this.mSpool = new Spool(StartupCask.get(context, this.directoryConfigId));
                }
                spool = this.mSpool;
            }
            return spool;
        }

        static /* synthetic */ Spool.Snapshot access$1200(CrashReportType crashReportType, Context context) {
            final String[] strArr = crashReportType.fileExtensions;
            return crashReportType.getSpool(context).snapshot(new FifoSpoolComparator((byte) 0), new FilenameFilter() { // from class: com.facebook.acra.ErrorReporter.CrashReportType.1
                @Override // java.io.FilenameFilter
                public final boolean accept(File file, String str) {
                    for (String str2 : strArr) {
                        if (str.endsWith(str2)) {
                            return true;
                        }
                    }
                    return false;
                }
            });
        }
    }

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

        final void doSend() throws ReportSenderException {
            PowerManager.WakeLock wakeLock;
            ErrorReporter.mSendAttempts.getAndIncrement();
            try {
                wakeLock = acquireWakeLock();
                try {
                    if (this.mInMemoryReportToSend == null) {
                        ErrorReporter.this.prepareReports(Integer.MAX_VALUE, this.mGenerator, true, this.mReportTypesToSend);
                    } else {
                        CrashReportData crashReportData = this.mInMemoryReportToSend;
                        crashReportData.put("UPLOADED_BY_PROCESS", CrashTimeDataCollector.getProcessNameFromAms(ErrorReporter.this.mContext));
                        ErrorReporter.this.sendCrashReport(crashReportData);
                        if (this.mReportFileUnderConstruction != null) {
                            this.mReportFileUnderConstruction.fileName.delete();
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

        /* JADX WARN: Removed duplicated region for block: B:12:0x001b A[EXC_TOP_SPLITTER, SYNTHETIC] */
        @Override // java.lang.Thread, java.lang.Runnable
        /*
            Code decompiled incorrectly, please refer to instructions dump.
            To view partially-correct add '--show-bad-code' argument
        */
        public final void run() {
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
                monitor-exit(r0)
                throw r1
            L2a:
                r0 = move-exception
                com.facebook.acra.ErrorReporter r1 = com.facebook.acra.ErrorReporter.this
                com.facebook.acra.Spool$FileBeingProduced r2 = r3.mReportFileUnderConstruction
                com.facebook.acra.ErrorReporter.access$900(r1, r2)
                throw r0
            L33:
                r1 = move-exception
                monitor-exit(r0)
                goto L37
            L36:
                throw r1
            L37:
                goto L36
            */
            throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.ReportsSenderWorker.run():void");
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
    }

    private ErrorReporter() {
        this.mReportSenders = new ArrayList<>();
        this.mOomReservation = null;
        this.mMaxReportSize = 1572864L;
        this.mAnrFilesInProgress = new HashSet();
        this.mInstanceLazyCustomParameters = new HashMap();
        this.mPreallocFileName = null;
        this.mActivityLogger = new SimpleTraceLogger(20);
        this.mAppStartDate = new Time();
        this.mExceptionTranslationHook = new AtomicReference<>();
        this.mExcludedReportObserver = null;
        this.mCrashReportedObserver = new AtomicReference<>();
        if (ErrorReportingDiagnosticData.sInstance != null) {
            BLog.w("ErrorReporter", "ErrorReportingDiagnosticData.setInstance already set.");
            return;
        }
        BLog.d("ErrorReporter", "Using ErrorReporter for ErrorReportingDiagnosticData");
        ErrorReportingDiagnosticData.sInstance = new ErrorReportingDiagnosticData.ICustomData() { // from class: com.facebook.acra.ErrorReporter.2
        };
        GlobalErrorReporter.setInstance(new GlobalErrorReporter.IReporter() { // from class: com.facebook.acra.ErrorReporter.3
        });
    }

    public final String getSigquitTracesPath() {
        return StartupCask.get(this.mContext, 1638712265).getPath();
    }

    public final boolean addToAnrInProgressUpdateFile(Map<String, String> map) throws IOException {
        synchronized (this.mAnrFilesInProgress) {
            if (this.mAnrFilesInProgress.isEmpty()) {
                return false;
            }
            FileOutputStream fileOutputStream = new FileOutputStream(new File(this.mAnrFilesInProgress.iterator().next() + ".upd"), true);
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

    @Nullable
    public static String getCustomData(String str) {
        return ProxyCustomDataStore.getInstance().getCustomData(str);
    }

    static Map<String, String> getCustomFieldsSnapshot() {
        return ProxyCustomDataStore.getInstance().getSnapshot();
    }

    final Map<String, CustomReportDataSupplier> getLazyCustomFieldsSnapshot() {
        TreeMap treeMap;
        synchronized (this.mInstanceLazyCustomParameters) {
            treeMap = new TreeMap(this.mInstanceLazyCustomParameters);
        }
        return treeMap;
    }

    public static ErrorReporter getInstance() {
        return Holder.ERROR_REPORTER;
    }

    public final void initFallible() {
        String str;
        int oomReservationOverride = this.mConfig.getOomReservationOverride();
        if (oomReservationOverride <= 0) {
            oomReservationOverride = 65536;
        }
        this.mOomReservation = new byte[oomReservationOverride];
        synchronized (this.mAppStartDate) {
            this.mAppStartDate.setToNow();
            this.mOomReservation[0] = 1;
        }
        int aPKVersionCode = BuildConstants.getAPKVersionCode();
        this.mAppVersionCode = Integer.toString(BuildConstants.getBuildID());
        PackageManagerWrapper packageManagerWrapper = new PackageManagerWrapper(this.mContext, ACRA.LOG_TAG);
        PackageInfo packageInfo = packageManagerWrapper.getPackageInfo(packageManagerWrapper.context.getPackageName(), 0);
        if (packageInfo != null && aPKVersionCode == 1) {
            this.mAppVersionCode = Integer.toString(packageInfo.versionCode);
        }
        if (packageInfo != null && ((packageInfo.versionCode == aPKVersionCode || aPKVersionCode == 1) && packageInfo.versionName != null)) {
            this.mAppVersionName = packageInfo.versionName;
        } else {
            this.mAppVersionName = "not set";
        }
        TreeMap treeMap = new TreeMap();
        if (this.mConfig.shouldReportField("ANDROID_ID")) {
            try {
                str = sSecureSettingsResolver.getString(this.mContext.getContentResolver(), "android_id");
            } catch (Exception e) {
                BLog.e("ErrorReporter", "Failed to fetch the constant field ANDROID_ID", e);
                str = "unknown";
            }
            treeMap.put("ANDROID_ID", str);
        }
        if (this.mConfig.shouldReportField("APP_VERSION_CODE")) {
            treeMap.put("APP_VERSION_CODE", this.mAppVersionCode);
        }
        if (this.mConfig.shouldReportField("APP_BUILD_NUMBER")) {
            treeMap.put("APP_BUILD_NUMBER", String.valueOf(BuildConstants.getBuildID()));
        }
        if (this.mConfig.shouldReportField("APP_VERSION_NAME")) {
            treeMap.put("APP_VERSION_NAME", this.mAppVersionName);
        }
        if (this.mConfig.shouldReportField("PACKAGE_NAME")) {
            treeMap.put("PACKAGE_NAME", this.mContext.getPackageName());
        }
        if (this.mConfig.shouldReportField("INSTALLER_NAME")) {
            PackageManager packageManager = packageManagerWrapper.context.getPackageManager();
            treeMap.put("INSTALLER_NAME", packageManager == null ? null : packageManager.getInstallerPackageName(packageManagerWrapper.context.getPackageName()));
        }
        if (this.mConfig.shouldReportField("PHONE_MODEL")) {
            treeMap.put("PHONE_MODEL", Build.MODEL);
        }
        if (this.mConfig.shouldReportField("DEVICE")) {
            treeMap.put("DEVICE", Build.DEVICE);
        }
        if (this.mConfig.shouldReportField("ANDROID_VERSION")) {
            treeMap.put("ANDROID_VERSION", Build.VERSION.RELEASE);
        }
        if (this.mConfig.shouldReportField("OS_VERSION")) {
            treeMap.put("OS_VERSION", System.getProperty("os.version"));
        }
        if (this.mConfig.shouldReportField("BUILD_HOST")) {
            treeMap.put("BUILD_HOST", Build.HOST);
        }
        if (this.mConfig.shouldReportField("BRAND")) {
            treeMap.put("BRAND", Build.BRAND);
        }
        if (this.mConfig.shouldReportField("PRODUCT")) {
            treeMap.put("PRODUCT", Build.PRODUCT);
        }
        if (this.mConfig.shouldReportField("FILE_PATH")) {
            File filesDir = this.mContext.getFilesDir();
            treeMap.put("FILE_PATH", filesDir != null ? filesDir.getAbsolutePath() : "n/a");
        }
        if (this.mConfig.shouldReportField("APP_INSTALL_TIME") && packageInfo != null) {
            treeMap.put("APP_INSTALL_TIME", CrashTimeDataCollectorHelper.formatTimestamp(packageInfo.firstInstallTime));
        }
        if (this.mConfig.shouldReportField("APP_INSTALL_EPOCH_TIME") && packageInfo != null) {
            treeMap.put("APP_INSTALL_EPOCH_TIME", String.valueOf(packageInfo.firstInstallTime));
        }
        if (this.mConfig.shouldReportField("APP_UPGRADE_TIME") && packageInfo != null) {
            treeMap.put("APP_UPGRADE_TIME", CrashTimeDataCollectorHelper.formatTimestamp(packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField("APP_UPGRADE_EPOCH_TIME") && packageInfo != null) {
            treeMap.put("APP_UPGRADE_EPOCH_TIME", String.valueOf(packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField("APP_SINCE_UPGRADE_TIME") && packageInfo != null) {
            treeMap.put("APP_SINCE_UPGRADE_TIME", Long.toString(System.currentTimeMillis() - packageInfo.lastUpdateTime));
        }
        if (this.mConfig.shouldReportField("PUBLIC_SOURCE_DIR")) {
            if (this.mContext.getApplicationInfo() != null) {
                treeMap.put("PUBLIC_SOURCE_DIR", this.mContext.getApplicationInfo().publicSourceDir);
            } else {
                treeMap.put("PUBLIC_SOURCE_DIR", "null application info");
            }
        }
        if (this.mConfig.shouldReportField("is_relabeled")) {
            treeMap.put("is_relabeled", String.valueOf(BuildConstants.isRelabeled()));
        }
        this.mConstantFields = Collections.unmodifiableMap(treeMap);
        File file = new File(StartupCask.get(this.mContext, 1824693925), "reportfile.prealloc");
        long preallocatedFileSizeOverride = this.mConfig.getPreallocatedFileSizeOverride();
        if (preallocatedFileSizeOverride <= 0) {
            preallocatedFileSizeOverride = 1572864;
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

    void addCriticalData() {
        String string = this.mContext.getSharedPreferences("acra_criticaldata_store", 0).getString("USER_ID", BuildConfig.PROVIDER_SUFFIX);
        String string2 = this.mContext.getSharedPreferences("acra_criticaldata_store", 0).getString("CLIENT_USER_ID", BuildConfig.PROVIDER_SUFFIX);
        String string3 = this.mContext.getSharedPreferences("acra_criticaldata_store", 0).getString("DEVICE_ID", BuildConfig.PROVIDER_SUFFIX);
        if (string.length() > 0) {
            this.mUserId = string;
        }
        if (string2.length() > 0) {
            this.mClientUserId = string2;
        }
        if (string3.length() > 0) {
            putCustomDataInternal("marauder_device_id", string3);
        }
        Context context = this.mContext;
        HashMap hashMap = new HashMap();
        Set<String> stringSet = Build.VERSION.SDK_INT >= 11 ? context.getSharedPreferences("acra_criticaldata_store", 0).getStringSet("ADDITIONAL_PARAMS", null) : null;
        if (stringSet != null && !stringSet.isEmpty()) {
            SharedPreferences sharedPreferences = context.getSharedPreferences("acra_criticaldata_store", 0);
            for (String str : stringSet) {
                String string4 = sharedPreferences.getString(str, BuildConfig.PROVIDER_SUFFIX);
                if (!TextUtils.isEmpty(string4)) {
                    hashMap.put(str, string4);
                }
            }
        }
        for (Map.Entry entry : hashMap.entrySet()) {
            String str2 = (String) entry.getValue();
            if (!TextUtils.isEmpty(str2)) {
                putCustomDataInternal((String) entry.getKey(), str2);
            }
        }
    }

    private void preallocateReportFile(File file, long j) throws IOException {
        Spool.FileBeingProduced produceWithDonorFile = CrashReportType.ACRA_CRASH_REPORT.getSpool(this.mContext).produceWithDonorFile(genCrashReportFileName(ErrorReporter.class, UUID.randomUUID(), ".stacktrace"), null);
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
                    File file2 = produceWithDonorFile.fileName;
                    if (file2.renameTo(file)) {
                        produceWithDonorFile.close();
                        return;
                    }
                    throw new IOException(String.format("rename of %s to %s failed", file2, file));
                } catch (Throwable th) {
                    try {
                        fileOutputStream.close();
                    } catch (Throwable unused) {
                    }
                    throw th;
                }
            } finally {
                produceWithDonorFile.fileName.delete();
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
    }

    @Nullable
    private Throwable translateException(Throwable th, Map<String, String> map) {
        Throwable th2;
        ExceptionTranslationHook exceptionTranslationHook = this.mExceptionTranslationHook.get();
        int i = 0;
        while (true) {
            th2 = th;
            for (ExceptionTranslationHook exceptionTranslationHook2 = exceptionTranslationHook; exceptionTranslationHook2 != null && th2 != null; exceptionTranslationHook2 = exceptionTranslationHook2.next) {
                try {
                    th2 = exceptionTranslationHook2.translate$467bebb6();
                } catch (Throwable th3) {
                    BLog.w(ACRA.LOG_TAG, th3, "ignoring error in exception translation hook %s", exceptionTranslationHook2);
                }
            }
            if (th2 == th || (i = i + 1) >= 4) {
                break;
            }
            th = th2;
        }
        return th2;
    }

    private void uncaughtExceptionImpl(Thread thread, Throwable th, boolean z) throws Throwable {
        while (true) {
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
            treeMap.put("java_throwing_thread_name", String.valueOf(thread.getName()));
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
                return;
            } finally {
                th = th;
                if (!z) {
                }
            }
        }
    }

    private static void tryLogInternalError(@Nullable String str, Throwable th) {
        if (str == null) {
            str = "???";
        }
        try {
            BLog.e(ACRA.LOG_TAG, th, "internal ACRA error: %s: ", str);
        } catch (Throwable unused) {
        }
    }

    public static void reportErrorAndTerminate(Thread thread, Throwable th) {
        ExceptionHandlerManager.handleThrowableAndTerminate(thread, th);
    }

    @Override // com.facebook.common.exceptionhandler.ManagedExceptionHandler
    public final void handleUncaughtException$257867d4(Thread thread, Throwable th) {
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.ACRA_CRASH_REPORT);
        int maxPendingJavaCrashReports = this.mConfig.getMaxPendingJavaCrashReports(roughlyCountPendingReportsOfType);
        if (maxPendingJavaCrashReports < Integer.MAX_VALUE) {
            if (roughlyCountPendingReportsOfType >= maxPendingJavaCrashReports) {
                BLog.e("ErrorReporter", th, "Maximum pending Java crash threshold reached, Not storing count=%d", Integer.valueOf(roughlyCountPendingReportsOfType));
                return;
            }
            BLog.i("ErrorReporter", "Current pending Java crash report count = %d", Integer.valueOf(roughlyCountPendingReportsOfType));
        }
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            try {
                uncaughtExceptionImpl(thread, th, false);
            } catch (Throwable th2) {
                tryLogInternalError(null, th2);
            }
        }
    }

    private static String throwableToString(Throwable th) {
        int lastIndexOf;
        int indexOf;
        if (th == null) {
            th = new Exception("Report requested by developer");
        }
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace(printWriter);
        printWriter.close();
        if (th instanceof StackOverflowError) {
            StringBuffer buffer = stringWriter.getBuffer();
            if (buffer.length() > 800000 && (lastIndexOf = buffer.lastIndexOf("\n", 400000)) >= 0 && (indexOf = buffer.indexOf("\n", buffer.length() - 400000)) >= 0) {
                buffer.replace(lastIndexOf, indexOf, "\nxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxSTACK_FRAMES_TRIMMED_FOR_OVERFLOWxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx");
            }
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

    @Nullable
    public final ReportsSenderWorker handleException(Throwable th, @Nullable CrashReportData crashReportData) {
        return handleExceptionInternal(th, crashReportData, null, 1);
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

    /* JADX WARN: Can't wrap try/catch for region: R(41:16|(1:251)(1:20)|21|(39:23|(1:25)(1:(1:247)(1:(1:249)))|26|(1:28)(1:245)|29|(34:236|237|(4:33|(3:35|36|38)|233|234)(1:235)|(32:219|220|221|(30:208|209|210|(2:206|207)|48|(1:51)|52|(1:54)|55|(1:57)|58|59|60|(4:185|186|(4:189|(3:191|192|194)(1:199)|195|187)|200)|62|63|64|65|(4:69|70|(4:73|(1:90)(5:75|76|(2:82|(3:84|85|86)(1:88))|89|(0)(0))|87|71)|91)|96|(7:142|143|144|(2:153|154)|146|147|148)(1:98)|99|(1:101)|102|(1:108)|(1:110)|111|(6:115|116|117|118|(2:120|(1:124))(3:126|127|128)|125)|113|114)|46|(0)|48|(1:51)|52|(0)|55|(0)|58|59|60|(0)|62|63|64|65|(5:67|69|70|(1:71)|91)|96|(0)(0)|99|(0)|102|(3:104|106|108)|(0)|111|(0)|113|114)|44|(0)|46|(0)|48|(0)|52|(0)|55|(0)|58|59|60|(0)|62|63|64|65|(0)|96|(0)(0)|99|(0)|102|(0)|(0)|111|(0)|113|114)|31|(0)(0)|(0)|44|(0)|46|(0)|48|(0)|52|(0)|55|(0)|58|59|60|(0)|62|63|64|65|(0)|96|(0)(0)|99|(0)|102|(0)|(0)|111|(0)|113|114)|250|(0)(0)|29|(0)|31|(0)(0)|(0)|44|(0)|46|(0)|48|(0)|52|(0)|55|(0)|58|59|60|(0)|62|63|64|65|(0)|96|(0)(0)|99|(0)|102|(0)|(0)|111|(0)|113|114) */
    /* JADX WARN: Code restructure failed: missing block: B:161:0x021f, code lost:
    
        r0 = th;
     */
    /* JADX WARN: Code restructure failed: missing block: B:205:0x015a, code lost:
    
        r3 = r25;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:101:0x027e A[Catch: all -> 0x02e6, TryCatch #2 {all -> 0x02e6, blocks: (B:99:0x027a, B:101:0x027e, B:102:0x0289, B:104:0x028d, B:106:0x0291, B:135:0x02d7, B:152:0x0270), top: B:151:0x0270 }] */
    /* JADX WARN: Removed duplicated region for block: B:104:0x028d A[Catch: all -> 0x02e6, TryCatch #2 {all -> 0x02e6, blocks: (B:99:0x027a, B:101:0x027e, B:102:0x0289, B:104:0x028d, B:106:0x0291, B:135:0x02d7, B:152:0x0270), top: B:151:0x0270 }] */
    /* JADX WARN: Removed duplicated region for block: B:110:0x029d  */
    /* JADX WARN: Removed duplicated region for block: B:115:0x02a3 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:142:0x024c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:185:0x015e A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:206:0x010e A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:208:0x00f7 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:219:0x00dd A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:235:0x00d8  */
    /* JADX WARN: Removed duplicated region for block: B:236:0x0098 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:245:0x007a  */
    /* JADX WARN: Removed duplicated region for block: B:28:0x0072  */
    /* JADX WARN: Removed duplicated region for block: B:33:0x00b1  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x0127 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:54:0x0138 A[Catch: all -> 0x0221, TryCatch #0 {all -> 0x0221, blocks: (B:207:0x010e, B:48:0x0112, B:51:0x0129, B:52:0x012e, B:54:0x0138, B:55:0x0141, B:57:0x014b, B:62:0x01a2, B:203:0x019d, B:186:0x015e, B:187:0x0166, B:189:0x016c, B:197:0x0192), top: B:206:0x010e, inners: #24 }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x014b A[Catch: all -> 0x0221, TRY_LEAVE, TryCatch #0 {all -> 0x0221, blocks: (B:207:0x010e, B:48:0x0112, B:51:0x0129, B:52:0x012e, B:54:0x0138, B:55:0x0141, B:57:0x014b, B:62:0x01a2, B:203:0x019d, B:186:0x015e, B:187:0x0166, B:189:0x016c, B:197:0x0192), top: B:206:0x010e, inners: #24 }] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x01c0 A[Catch: all -> 0x021f, TRY_LEAVE, TryCatch #25 {all -> 0x021f, blocks: (B:65:0x01bb, B:67:0x01c0, B:94:0x0217, B:70:0x01c6, B:71:0x01ce, B:73:0x01d4, B:76:0x01e8, B:79:0x01fa, B:85:0x0206), top: B:64:0x01bb, inners: #21 }] */
    /* JADX WARN: Removed duplicated region for block: B:73:0x01d4 A[Catch: all -> 0x0216, TryCatch #21 {all -> 0x0216, blocks: (B:70:0x01c6, B:71:0x01ce, B:73:0x01d4, B:76:0x01e8, B:79:0x01fa, B:85:0x0206), top: B:69:0x01c6, outer: #25 }] */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0206 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x01ce A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:98:0x0276  */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.ErrorReporter.ReportsSenderWorker handleExceptionInternal(java.lang.Throwable r23, com.facebook.acra.CrashReportData r24, @javax.annotation.Nullable java.lang.String r25, int r26) {
        /*
            Method dump skipped, instructions count: 768
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.handleExceptionInternal(java.lang.Throwable, com.facebook.acra.CrashReportData, java.lang.String, int):com.facebook.acra.ErrorReporter$ReportsSenderWorker");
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
        String uuid;
        SecureRandom secureRandom = new SecureRandom();
        BLog.d(ACRA.LOG_TAG, "Writing report");
        try {
            uuid = new UUID(secureRandom.nextLong() ^ this.mAppStartTickTimeMs, secureRandom.nextLong() ^ (this.mUserId == null ? 0L : Long.parseLong(this.mUserId))).toString();
        } catch (NumberFormatException unused) {
            uuid = UUID.randomUUID().toString();
        }
        File file = new File(StartupCask.get(this.mContext, 2043855738), uuid + ".gz");
        HashMap hashMap = new HashMap();
        for (Map.Entry<String, InputStreamField> entry : crashReportData.mInputStreamFields.entrySet()) {
            if (!entry.getKey().equals("MINIDUMP")) {
                BLog.d(ACRA.LOG_TAG, "Ignoring field %s", entry.getKey());
            } else {
                hashMap.put(entry.getKey(), entry.getValue());
            }
        }
        if (!JsonReportWriter.writeGzipJsonReport(crashReportData, hashMap, file)) {
            return false;
        }
        BLog.d("ErrorReporter", "Wrote file for uploader %s", file.getName());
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
            str2 = BuildConfig.PROVIDER_SUFFIX;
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

    public final void prepareANRReport(File file, FileGenerator fileGenerator) {
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.CACHED_ANR_REPORT);
        int maxPendingAnrReports = this.mConfig.getMaxPendingAnrReports(roughlyCountPendingReportsOfType);
        if (maxPendingAnrReports < Integer.MAX_VALUE && roughlyCountPendingReportsOfType > maxPendingAnrReports) {
            BLog.w("ErrorReporter", "Anr count %d above threshold %d", Integer.valueOf(roughlyCountPendingReportsOfType), Integer.valueOf(maxPendingAnrReports));
            removeCrashFiles(CrashReportType.CACHED_ANR_REPORT, roughlyCountPendingReportsOfType - maxPendingAnrReports);
        }
        synchronized (ANR_REPORTING_LOCK) {
            buildCachedCrashReport(CrashReportType.ANR_REPORT, null, file, fileGenerator);
        }
    }

    public final int prepareReports(int i, FileGenerator fileGenerator, boolean z, CrashReportType... crashReportTypeArr) {
        int processCrashAttachmentsLocked;
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        BLog.d(ACRA.LOG_TAG, "#prepareReports - start");
        discardOverlappingReports(crashReportTypeArr);
        int i2 = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            int max = Math.max(0, Integer.MAX_VALUE - i2);
            if (crashReportType.handler != null) {
                processCrashAttachmentsLocked = checkAndHandleReportsLocked(max, crashReportType, false);
            } else {
                processCrashAttachmentsLocked = processCrashAttachmentsLocked(max, crashReportType, fileGenerator, true);
            }
            i2 += processCrashAttachmentsLocked;
        }
        if (!shouldSkipReport(CrashReportType.NATIVE_CRASH_REPORT)) {
            Context context = this.mContext;
            new File(context.getApplicationInfo().dataDir, "core").delete();
            NativeCrashDumpReporterUtil.removeFatMinidump(context);
        }
        BLog.d(ACRA.LOG_TAG, "#prepareReports - finish");
        return i2;
    }

    public final int prepareANRReport(String str, FileGenerator fileGenerator) {
        synchronized (UNCAUGHT_EXCEPTION_LOCK) {
            UNCAUGHT_EXCEPTION_LOCK.notify();
        }
        return buildCachedCrashReport(CrashReportType.ANR_REPORT, str, null, fileGenerator);
    }

    @Nullable
    public final String getLogcatOutputIfPidFound(boolean z, @Nullable Integer num) {
        String collectLogCat = LogCatCollector.collectLogCat(this.mContext, this.mConfig, null, null, false, true, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
        if (collectLogCat != null) {
            return collectLogCat;
        }
        return null;
    }

    @Nullable
    public final String getEventsLog() {
        if (Build.VERSION.SDK_INT >= 19) {
            return null;
        }
        return LogCatCollector.collectLogCat(this.mContext, this.mConfig, "events", null, false, true, this.mConfig.allowCollectionOfMaxNumberOfLinesInLogcat());
    }

    class CrashAttachmentException extends Throwable {
        private CrashAttachmentException() {
        }

        /* synthetic */ CrashAttachmentException(ErrorReporter errorReporter, byte b) {
            this();
        }
    }

    static final class FifoSpoolComparator implements Comparator<Spool.Descriptor> {
        private FifoSpoolComparator() {
        }

        /* synthetic */ FifoSpoolComparator(byte b) {
            this();
        }

        @Override // java.util.Comparator
        public final /* bridge */ /* synthetic */ int compare(Spool.Descriptor descriptor, Spool.Descriptor descriptor2) {
            Spool.Descriptor descriptor3 = descriptor;
            Spool.Descriptor descriptor4 = descriptor2;
            if (descriptor3.lastModifiedTime == descriptor4.lastModifiedTime) {
                return 0;
            }
            return descriptor3.lastModifiedTime < descriptor4.lastModifiedTime ? -1 : 1;
        }
    }

    private boolean shouldSkipReport(CrashReportType crashReportType) {
        return new File(StartupCask.get(this.mContext, crashReportType.directoryConfigId), ".noupload").exists();
    }

    @Nullable
    private File createBackUpDirectory(CrashReportType crashReportType) {
        File file;
        try {
            file = new File(StartupCask.get(this.mContext, crashReportType.directoryConfigId).getParent(), "reported_crashes");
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
            BLog.e(ACRA.LOG_TAG, e, "Failed to create backup directory %s", "reported_crashes");
            return file;
        }
        return file;
    }

    private int keepNLatestDumpFiles(@Nullable File file) {
        File[] listFiles;
        if (file == null || !file.exists() || (listFiles = file.listFiles()) == null) {
            return 0;
        }
        Arrays.sort(listFiles, new Comparator<File>() { // from class: com.facebook.acra.ErrorReporter.4
            @Override // java.util.Comparator
            public final /* bridge */ /* synthetic */ int compare(File file2, File file3) {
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

    @Nullable
    private HashSet<String> getNewLibs(File file, @Nullable HashSet<String> hashSet) {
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

    private void updateGLCwithSystemLibs(Spool.FileBeingConsumed fileBeingConsumed) {
        ReentrantReadWriteLock.WriteLock writeLock;
        BufferedWriter bufferedWriter;
        File fileStreamPath = this.mContext.getFileStreamPath("crash_dump_sys_libs");
        if (!fileStreamPath.exists()) {
            try {
                fileStreamPath.createNewFile();
            } catch (IOException e) {
                BLog.e(ACRA.LOG_TAG, e, "Failed to create GLC Lib file");
                return;
            }
        }
        try {
            HashSet<String> newLibs = getNewLibs(fileStreamPath, new MinidumpReader(fileBeingConsumed.file).getModuleList());
            if (newLibs == null || newLibs.isEmpty()) {
                return;
            }
            Closeable closeable = null;
            try {
                try {
                    sSystemLibFileLock.writeLock().lock();
                    bufferedWriter = new BufferedWriter(new FileWriter(fileStreamPath, true), newLibs.size());
                } catch (IOException e2) {
                    e = e2;
                }
            } catch (Throwable th) {
                th = th;
            }
            try {
                Iterator<String> it = newLibs.iterator();
                while (it.hasNext()) {
                    bufferedWriter.write(it.next() + "\n");
                }
                safeClose(bufferedWriter);
                writeLock = sSystemLibFileLock.writeLock();
            } catch (IOException e3) {
                e = e3;
                closeable = bufferedWriter;
                BLog.e(ACRA.LOG_TAG, e, "GLC file to write Exception");
                safeClose(closeable);
                writeLock = sSystemLibFileLock.writeLock();
                writeLock.unlock();
            } catch (Throwable th2) {
                th = th2;
                closeable = bufferedWriter;
                safeClose(closeable);
                sSystemLibFileLock.writeLock().unlock();
                throw th;
            }
            writeLock.unlock();
        } catch (IOException e4) {
            BLog.e(ACRA.LOG_TAG, e4, "Failed to create GLC Lib file");
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:133:0x00f8, code lost:
    
        if ((android.os.Build.FINGERPRINT.startsWith(r14) || android.os.Build.FINGERPRINT.startsWith("unknown") || android.os.Build.MODEL.contains(r9) || android.os.Build.MODEL.contains("Emulator") || android.os.Build.MODEL.contains("Android SDK built for x86") || android.os.Build.MANUFACTURER.contains("Genymotion") || ((android.os.Build.BRAND.startsWith(r14) && android.os.Build.DEVICE.startsWith(r14)) || r9.equals(android.os.Build.PRODUCT))) == false) goto L106;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:102:0x0406 A[Catch: all -> 0x0459, TRY_ENTER, TRY_LEAVE, TryCatch #12 {all -> 0x0459, blocks: (B:197:0x0084, B:72:0x0389, B:102:0x0406, B:215:0x0455, B:216:0x0458, B:97:0x044e, B:100:0x03ce, B:86:0x0415, B:88:0x042b, B:90:0x0431, B:92:0x0439), top: B:196:0x0084, inners: #8 }] */
    /* JADX WARN: Removed duplicated region for block: B:161:0x01d6 A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:168:0x0266 A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:220:0x045c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:36:0x028c A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:39:0x029d A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:42:0x02ac A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x02bb A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:48:0x02c7 A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x02e2 A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:56:0x02f8 A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x0309 A[Catch: all -> 0x030f, ReportSenderException -> 0x0312, TRY_LEAVE, TryCatch #16 {ReportSenderException -> 0x0312, all -> 0x030f, blocks: (B:111:0x009a, B:113:0x00a4, B:115:0x00ac, B:117:0x00b6, B:119:0x00be, B:121:0x00c8, B:123:0x00d2, B:125:0x00dc, B:127:0x00e4, B:129:0x00ec, B:135:0x00fa, B:138:0x0102, B:140:0x0117, B:143:0x0122, B:146:0x012d, B:148:0x0138, B:149:0x013f, B:151:0x014f, B:154:0x0167, B:156:0x0189, B:161:0x01d6, B:34:0x0276, B:36:0x028c, B:37:0x0291, B:39:0x029d, B:40:0x02a0, B:42:0x02ac, B:43:0x02af, B:45:0x02bb, B:46:0x02be, B:48:0x02c7, B:51:0x02cd, B:53:0x02e2, B:54:0x02eb, B:56:0x02f8, B:57:0x02fd, B:59:0x0309, B:162:0x01e7, B:164:0x01ed, B:168:0x0266, B:169:0x0220, B:171:0x023c, B:174:0x0245, B:175:0x0194), top: B:110:0x009a }] */
    /* JADX WARN: Removed duplicated region for block: B:70:0x037f A[Catch: all -> 0x039e, ReportSenderException -> 0x03a0, TRY_LEAVE, TryCatch #18 {ReportSenderException -> 0x03a0, all -> 0x039e, blocks: (B:79:0x033e, B:81:0x0344, B:70:0x037f, B:68:0x036b), top: B:78:0x033e }] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x038e A[Catch: all -> 0x0475, TRY_ENTER, TRY_LEAVE, TryCatch #9 {all -> 0x0475, blocks: (B:12:0x0041, B:16:0x004b, B:226:0x0059, B:193:0x0089, B:219:0x045f, B:74:0x038e, B:94:0x0409), top: B:11:0x0041 }] */
    /* JADX WARN: Removed duplicated region for block: B:88:0x042b A[Catch: all -> 0x0452, TryCatch #8 {all -> 0x0452, blocks: (B:100:0x03ce, B:86:0x0415, B:88:0x042b, B:90:0x0431, B:92:0x0439), top: B:20:0x0066, outer: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x044e A[Catch: all -> 0x0459, TRY_ENTER, TryCatch #12 {all -> 0x0459, blocks: (B:197:0x0084, B:72:0x0389, B:102:0x0406, B:215:0x0455, B:216:0x0458, B:97:0x044e, B:100:0x03ce, B:86:0x0415, B:88:0x042b, B:90:0x0431, B:92:0x0439), top: B:196:0x0084, inners: #8 }] */
    /* JADX WARN: Type inference failed for: r1v28 */
    /* JADX WARN: Type inference failed for: r1v29 */
    /* JADX WARN: Type inference failed for: r1v30 */
    /* JADX WARN: Type inference failed for: r1v31 */
    /* JADX WARN: Type inference failed for: r1v38, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r1v6 */
    /* JADX WARN: Type inference failed for: r1v66, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r1v7, types: [java.io.File] */
    /* JADX WARN: Type inference failed for: r1v74 */
    /* JADX WARN: Type inference failed for: r40v0, types: [com.facebook.acra.ErrorReporter] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int processCrashAttachmentsLocked(int r41, com.facebook.acra.ErrorReporter.CrashReportType r42, @javax.annotation.Nullable com.facebook.acra.FileGenerator r43, boolean r44) {
        /*
            Method dump skipped, instructions count: 1150
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.processCrashAttachmentsLocked(int, com.facebook.acra.ErrorReporter$CrashReportType, com.facebook.acra.FileGenerator, boolean):int");
    }

    @Nullable
    private static String getLogcatFileName(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType) {
        if (crashReportType == CrashReportType.NATIVE_CRASH_REPORT) {
            try {
                return new MinidumpReader(fileBeingConsumed.file).getCustomData("logcatFileName");
            } catch (IOException e) {
                BLog.e(ACRA.LOG_TAG, e, "Failed to find logcat file %s", fileBeingConsumed.fileName);
            }
        }
        return null;
    }

    private int buildCachedCrashReport(CrashReportType crashReportType, @Nullable String str, @Nullable File file, FileGenerator fileGenerator) {
        if (shouldSkipReport(crashReportType)) {
            return 0;
        }
        if (str == null && file == null) {
            throw new IllegalArgumentException("stackTrace and traceFile can't be null at the same time");
        }
        CrashReportData crashReportData = null;
        try {
            if (str != null) {
                crashReportData = createCrashReportFromStackTrace(str, crashReportType);
            } else if (file != null && (crashReportData = loadCrashReport(file, null, crashReportType, crashReportType.defaultMaxSize, mustEmbedAttachments(crashReportType))) == null) {
                BLog.e(ACRA.LOG_TAG, "Failed to load crash attachment report %s", file);
                if (crashReportData != null) {
                    closeInputStreamFields(crashReportData);
                }
                deleteFile(file);
                return 0;
            }
            maybeSendCrashReport(crashReportType, crashReportData, null, fileGenerator, true);
            if (crashReportData != null) {
                closeInputStreamFields(crashReportData);
            }
            if (file != null) {
                deleteFile(file);
            }
            return 1;
        } catch (Throwable th) {
            try {
                StringBuilder sb = new StringBuilder("Failed to build cached crash report");
                if (file != null) {
                    sb.append(' ');
                    sb.append(file);
                }
                BLog.e(ACRA.LOG_TAG, th, sb.toString());
                reportSoftError(th, "ANRValidationError<" + th.getClass().getSimpleName() + "::Non-cached>", th.toString(), this);
            } finally {
                if (0 != 0) {
                    closeInputStreamFields(null);
                }
                if (file != null) {
                    deleteFile(file);
                }
            }
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:30:0x0100  */
    /* JADX WARN: Removed duplicated region for block: B:36:0x010c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:45:0x0130 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:52:? A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:53:0x0108  */
    /* JADX WARN: Type inference failed for: r10v3, types: [boolean, int] */
    /* JADX WARN: Type inference failed for: r10v5 */
    /* JADX WARN: Type inference failed for: r10v6 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private int maybeSendCrashReport(com.facebook.acra.ErrorReporter.CrashReportType r18, com.facebook.acra.CrashReportData r19, @javax.annotation.Nullable com.facebook.acra.Spool.FileBeingConsumed r20, @javax.annotation.Nullable com.facebook.acra.FileGenerator r21, boolean r22) throws java.lang.Throwable {
        /*
            Method dump skipped, instructions count: 329
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.maybeSendCrashReport(com.facebook.acra.ErrorReporter$CrashReportType, com.facebook.acra.CrashReportData, com.facebook.acra.Spool$FileBeingConsumed, com.facebook.acra.FileGenerator, boolean):int");
    }

    private void foregroundNativeCrashDetect(Spool.FileBeingConsumed fileBeingConsumed) {
        try {
            MinidumpReader minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            String customData = minidumpReader.getCustomData("APP_STARTED_IN_BACKGROUND");
            boolean z = customData != null && customData.equals("false");
            String string = minidumpReader.getString(-87110452);
            if ((string == null || string.indexOf("Resumed") == -1) && (!z || string == null || string.indexOf("\"activities\":[]") == -1)) {
                return;
            }
            this.mContext.getSharedPreferences("FacebookApplication", 0).edit().putLong("crash_foreground_timestamp", fileBeingConsumed.fileName.lastModified()).commit();
        } catch (Exception e) {
            writeToLogBridge(ACRA.LOG_TAG, "Error writing into the SharedPreferences", e, null);
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:100:0x0225 A[Catch: IOException -> 0x0229, all -> 0x0253, TRY_LEAVE, TryCatch #13 {all -> 0x0253, blocks: (B:56:0x012b, B:58:0x012f, B:63:0x0134, B:65:0x013a, B:67:0x0144, B:68:0x014a, B:70:0x0150, B:72:0x015c, B:74:0x016d, B:75:0x0174, B:76:0x0179, B:78:0x0189, B:79:0x0190, B:80:0x0198, B:86:0x019c, B:91:0x01b3, B:94:0x01fb, B:97:0x0214, B:98:0x021f, B:100:0x0225, B:103:0x021c, B:105:0x022a, B:130:0x01f4, B:106:0x01b9, B:115:0x01e1, B:126:0x01ee, B:82:0x022f, B:84:0x0248), top: B:55:0x012b, outer: #5, inners: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:102:0x021a  */
    /* JADX WARN: Removed duplicated region for block: B:29:0x00bf  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00e1  */
    /* JADX WARN: Removed duplicated region for block: B:50:0x011e  */
    /* JADX WARN: Removed duplicated region for block: B:84:0x0248 A[Catch: all -> 0x0253, TRY_LEAVE, TryCatch #13 {all -> 0x0253, blocks: (B:56:0x012b, B:58:0x012f, B:63:0x0134, B:65:0x013a, B:67:0x0144, B:68:0x014a, B:70:0x0150, B:72:0x015c, B:74:0x016d, B:75:0x0174, B:76:0x0179, B:78:0x0189, B:79:0x0190, B:80:0x0198, B:86:0x019c, B:91:0x01b3, B:94:0x01fb, B:97:0x0214, B:98:0x021f, B:100:0x0225, B:103:0x021c, B:105:0x022a, B:130:0x01f4, B:106:0x01b9, B:115:0x01e1, B:126:0x01ee, B:82:0x022f, B:84:0x0248), top: B:55:0x012b, outer: #5, inners: #12 }] */
    /* JADX WARN: Removed duplicated region for block: B:97:0x0214 A[Catch: IOException -> 0x0229, all -> 0x0253, TRY_ENTER, TryCatch #13 {all -> 0x0253, blocks: (B:56:0x012b, B:58:0x012f, B:63:0x0134, B:65:0x013a, B:67:0x0144, B:68:0x014a, B:70:0x0150, B:72:0x015c, B:74:0x016d, B:75:0x0174, B:76:0x0179, B:78:0x0189, B:79:0x0190, B:80:0x0198, B:86:0x019c, B:91:0x01b3, B:94:0x01fb, B:97:0x0214, B:98:0x021f, B:100:0x0225, B:103:0x021c, B:105:0x022a, B:130:0x01f4, B:106:0x01b9, B:115:0x01e1, B:126:0x01ee, B:82:0x022f, B:84:0x0248), top: B:55:0x012b, outer: #5, inners: #12 }] */
    /* JADX WARN: Type inference failed for: r8v12, types: [boolean] */
    /* JADX WARN: Type inference failed for: r8v6 */
    /* JADX WARN: Type inference failed for: r8v7 */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private com.facebook.acra.CrashReportData loadCrashReport(java.io.File r22, @javax.annotation.Nullable java.io.RandomAccessFile r23, com.facebook.acra.ErrorReporter.CrashReportType r24, long r25, boolean r27) throws java.io.IOException {
        /*
            Method dump skipped, instructions count: 698
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.ErrorReporter.loadCrashReport(java.io.File, java.io.RandomAccessFile, com.facebook.acra.ErrorReporter$CrashReportType, long, boolean):com.facebook.acra.CrashReportData");
    }

    private CrashReportData loadCrashReport(Spool.FileBeingConsumed fileBeingConsumed, CrashReportType crashReportType, long j, boolean z) throws IOException {
        return loadCrashReport(fileBeingConsumed.fileName, fileBeingConsumed.file, crashReportType, j, z);
    }

    private static String readVersionLine(BufferedInputStream bufferedInputStream) throws IOException {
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

    private CrashReportData createCrashReportFromStackTrace(String str, CrashReportType crashReportType) {
        CrashReportData crashReportData = new CrashReportData();
        crashReportData.put("TIME_OF_CRASH", Long.toString(System.currentTimeMillis()));
        try {
            crashReportData.put(crashReportType.attachmentField, AttachmentUtil.compressToBase64String(str.getBytes()));
        } catch (IOException e) {
            e.printStackTrace();
            crashReportData.put("REPORT_LOAD_THROW", "throwable: " + e.getMessage());
            BLog.e(ACRA.LOG_TAG, e, "Could not load crash report. File will be deleted.");
        }
        backfillCrashReportData(crashReportData);
        return crashReportData;
    }

    @Nullable
    private static String readFile(File file) {
        if (!file.exists()) {
            return "NO_FILE";
        }
        try {
            FileReader fileReader = new FileReader(file);
            try {
                BufferedReader bufferedReader = new BufferedReader(fileReader, 1024);
                try {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        bufferedReader.close();
                        fileReader.close();
                        return null;
                    }
                    fileReader.close();
                    return readLine;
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

    private void backfillCrashReportData(CrashReportData crashReportData) {
        String str = (String) crashReportData.get("REPORT_ID");
        if (str == null || str.length() == 0) {
            for (Map.Entry<String, String> entry : this.mConstantFields.entrySet()) {
                if (crashReportData.get(entry.getKey()) == null) {
                    crashReportData.put((String) entry.getKey(), (String) entry.getValue());
                }
            }
        }
        String str2 = this.mUserId;
        String str3 = (String) crashReportData.get("UID");
        if (TextUtils.isEmpty(str2) || !TextUtils.isEmpty(str3)) {
            return;
        }
        crashReportData.put("UID", str2);
    }

    /* JADX INFO: Access modifiers changed from: private */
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

    /* JADX INFO: Access modifiers changed from: package-private */
    public synchronized void startUploadIfReady() {
        if (this.mConfig.shouldUseUploadService() && this.mInitializationComplete && this.mBatchUploader != null && this.mFinishedCheckingReports && this.mPendingReportWriters <= 0 && !this.mConfig.shouldOnlyWriteReport() && !this.mStartedBatchUploader) {
            final File[] listFiles = StartupCask.get(this.mContext, 2043855738).listFiles();
            this.mStartedBatchUploader = true;
            new Thread(new Runnable() { // from class: com.facebook.acra.ErrorReporter.5
                @Override // java.lang.Runnable
                public final void run() {
                    BatchUploader unused = ErrorReporter.this.mBatchUploader;
                }
            }).start();
        }
    }

    void checkNativeReportsOnApplicationStart() {
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(CrashReportType.NATIVE_CRASH_REPORT);
        int maxPendingMiniDumpReports = this.mConfig.getMaxPendingMiniDumpReports(roughlyCountPendingReportsOfType);
        if (maxPendingMiniDumpReports < Integer.MAX_VALUE && roughlyCountPendingReportsOfType > maxPendingMiniDumpReports) {
            BLog.w("ErrorReporter", "Minidump count above threshold %d", Integer.valueOf(roughlyCountPendingReportsOfType));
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
                    if (threadPolicy != null) {
                        StrictMode.setThreadPolicy(threadPolicy);
                    }
                } finally {
                    if (threadPolicy != null) {
                        StrictMode.setThreadPolicy(threadPolicy);
                    }
                }
            }
        }
    }

    public final int roughlyCountPendingReportsOfType(CrashReportType... crashReportTypeArr) {
        if (this.mContext == null) {
            BLog.e(ACRA.LOG_TAG, "Trying to get ACRA reports but ACRA is not initialized.");
            return 0;
        }
        int i = 0;
        for (CrashReportType crashReportType : crashReportTypeArr) {
            i += CrashReportType.access$1200(crashReportType, this.mContext).mDescriptors.length;
        }
        return i;
    }

    public final ReportsSenderWorker checkReportsOfType(CrashReportType... crashReportTypeArr) {
        ReportsSenderWorker reportsSenderWorker = new ReportsSenderWorker(this, crashReportTypeArr);
        reportsSenderWorker.start();
        int roughlyCountPendingReportsOfType = roughlyCountPendingReportsOfType(crashReportTypeArr);
        StartupBlockingConfig startupBlockingConfig = this.mConfig.getStartupBlockingConfig();
        if (startupBlockingConfig != null && roughlyCountPendingReportsOfType > startupBlockingConfig.minNumQueuedReportsToBlockStartup) {
            long uptimeMillis = SystemClock.uptimeMillis();
            try {
                Log.d(ACRA.LOG_TAG, "blocking for " + startupBlockingConfig.maxTimeSpentBlockedOnUploadMs + "s to upload errors");
                if (startupBlockingConfig.notifyWhileBlockingStartup) {
                    try {
                        Notification.Builder smallIcon = new Notification.Builder(this.mContext).setContentTitle(this.mContext.getString(startupBlockingConfig.notificationTitle)).setContentText(this.mContext.getString(startupBlockingConfig.notificationText)).setSmallIcon(R.drawable.ic_dialog_alert);
                        if (Build.VERSION.SDK_INT >= 16) {
                            smallIcon.setStyle(new Notification.BigTextStyle().bigText(this.mContext.getString(startupBlockingConfig.notificationText)));
                        }
                        ((NotificationManager) this.mContext.getSystemService("notification")).notify(2, smallIcon.getNotification());
                    } catch (Throwable th) {
                        Log.d(ACRA.LOG_TAG, "error showing notification", th);
                    }
                }
                reportsSenderWorker.join(startupBlockingConfig.maxTimeSpentBlockedOnUploadMs);
                if (startupBlockingConfig.notifyWhileBlockingStartup) {
                    ((NotificationManager) this.mContext.getSystemService("notification")).cancel(2);
                }
                Log.d(ACRA.LOG_TAG, "done blocking");
            } catch (InterruptedException unused) {
                Log.e(ACRA.LOG_TAG, "interrupted while waiting for error reports to upload");
            } finally {
                StartTimeBlockedRecorder.sDurationStartupBlocked = SystemClock.uptimeMillis() - uptimeMillis;
                StartTimeBlockedRecorder.sTotalCrashesUploaded = roughlyCountPendingReportsOfType;
            }
        }
        return reportsSenderWorker;
    }

    public final void addReportSender(ReportSender reportSender) {
        synchronized (this.mReportSenders) {
            this.mReportSenders.add(reportSender);
        }
    }

    public final void removeAllReportSenders() {
        synchronized (this.mReportSenders) {
            this.mReportSenders.clear();
        }
    }

    private static Throwable getMostSignificantCause(Throwable th) {
        if (th instanceof NonCrashException) {
            return th;
        }
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
    }

    private void writeToLogBridge(String str, String str2, Throwable th, @Nullable String str3) {
        StackTraceElement stackTraceElement = new Throwable().getStackTrace()[0];
        for (StackTraceElement stackTraceElement2 : th.getStackTrace()) {
            if (stackTraceElement2.getClassName().equals(stackTraceElement.getClassName()) && stackTraceElement2.getMethodName().equals(stackTraceElement.getMethodName())) {
                BLog.e("ErrorReporter", th, "Unable to log over log bridge due to exception.");
                return;
            }
        }
        if (this.mLogBridge == null) {
            if (str3 != null) {
                BLog.e(str, "%s\n%s", str2, str3);
                return;
            } else {
                BLog.e(str, th, "%s", str2);
                return;
            }
        }
        if (str3 != null) {
            StringBuilder sb = new StringBuilder();
            sb.append(str2);
            sb.append("\n");
            sb.append(str3);
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private void removeCrashFiles(final CrashReportType crashReportType, int i) {
        if (i <= 0) {
            return;
        }
        try {
            BLog.i("ErrorReporter", "removeCrashFiles count=%d", Integer.valueOf(i));
            Spool.Snapshot snapshot = crashReportType.getSpool(this.mContext).snapshot(new FifoSpoolComparator((byte) 0), new FilenameFilter() { // from class: com.facebook.acra.ErrorReporter.6
                @Override // java.io.FilenameFilter
                public final boolean accept(File file, String str) {
                    for (String str2 : crashReportType.fileExtensions) {
                        if (str.endsWith(str2)) {
                            return true;
                        }
                    }
                    return false;
                }
            });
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
                        BLog.w("ErrorReporter", "removeCrashFiles Crash file not deleted %s", next.fileName.getAbsolutePath());
                    }
                }
            }
        } catch (Throwable th) {
            BLog.e("ErrorReporter", th, "removeCrashFiles");
        }
    }

    @TargetApi(AnrState.NO_SIGQUIT_AM_CONFIRMED_MT_BLOCKED$65befc1)
    static final class Api9Utils {
        static void disableStrictMode() {
            StrictMode.setThreadPolicy(new StrictMode.ThreadPolicy.Builder().permitAll().build());
        }
    }

    static class DefaultSecureSettingsResolver implements SecureSettingsResolver {
        DefaultSecureSettingsResolver() {
        }

        @Override // com.facebook.acra.ErrorReporter.SecureSettingsResolver
        public final String getString(ContentResolver contentResolver, String str) {
            return Settings.Secure.getString(contentResolver, str);
        }
    }

    private int checkAndHandleReportsLocked(int i, CrashReportType crashReportType, boolean z) {
        boolean z2;
        if (crashReportType.handler == null) {
            throw new NullPointerException("ErrorReporter::checkAndHandleReportsLocked report type requires a handler");
        }
        String processNameFromAms = CrashTimeDataCollector.getProcessNameFromAms(this.mContext);
        Spool.Snapshot access$1200 = CrashReportType.access$1200(crashReportType, this.mContext);
        int i2 = 0;
        int i3 = 0;
        while (true) {
            try {
                if (!access$1200.hasNext() || i2 >= i) {
                    break;
                }
                Spool.FileBeingConsumed next = access$1200.next();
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
                            if (this.mAnrFilesInProgress.contains(str)) {
                                this.mAnrFilesInProgress.remove(str);
                                z2 = true;
                            } else {
                                z2 = false;
                            }
                        }
                    } else {
                        z2 = false;
                    }
                    if (crashReportType.handler.handleReport(this, next, processNameFromAms, z2)) {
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
                if (access$1200 != null) {
                    try {
                        access$1200.close();
                    } catch (Throwable unused3) {
                    }
                }
                throw th2;
            }
        }
        access$1200.close();
        return i2;
    }

    private static void closeInputStreamFields(CrashReportData crashReportData) {
        Iterator<Map.Entry<String, InputStreamField>> it = crashReportData.mInputStreamFields.entrySet().iterator();
        while (it.hasNext()) {
            InputStreamField value = it.next().getValue();
            if (value != null && value.mInputStream != null) {
                try {
                    value.mInputStream.close();
                } catch (IOException unused) {
                }
            }
        }
    }

    static /* synthetic */ CrashReportData access$000(ErrorReporter errorReporter, Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        return errorReporter.loadCrashReport(fileBeingConsumed, CrashReportType.ACRA_CRASH_REPORT, errorReporter.mMaxReportSize, true);
    }

    static /* synthetic */ boolean access$300(ErrorReporter errorReporter) {
        ANRDataProvider aNRDataProvider = errorReporter.mANRDataProvider;
        return false;
    }
}
