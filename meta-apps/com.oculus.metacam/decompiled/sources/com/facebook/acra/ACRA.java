package com.facebook.acra;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Handler;
import android.os.Looper;
import android.text.TextUtils;
import com.facebook.acra.ErrorReporter;
import com.facebook.acra.anr.ANRDataProvider;
import com.facebook.acra.anr.ANRDetectorConfig;
import com.facebook.acra.anr.ANRDetectorListener;
import com.facebook.acra.anr.AppStateUpdater;
import com.facebook.acra.anr.IANRDetector;
import com.facebook.acra.anrreport.ANRReport;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.sender.FlexibleReportSender;
import com.facebook.acra.util.NativeProcFileReader;
import com.facebook.androidinternals.android.os.SystemPropertiesInternal;
import com.facebook.common.exceptionhandler.CustomStackTracerInterface;
import com.facebook.common.exceptionhandler.ExceptionHandlerManager;
import com.facebook.common.exceptionhandler.ManagedExceptionHandler;
import com.facebook.common.process.ProcessName;
import com.facebook.debug.log.BLog;
import com.facebook.gk.coldstartbootstrap.GkBootstrap;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.soloader.nativeloader.NativeLoader;
import java.io.BufferedReader;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.lang.reflect.InvocationTargetException;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ACRA {
    public static final String ACRA_FLAGS_STORE = "acra_flags_store";
    public static final String ANDROID_ANR_DETECTOR_TO_USE = "android_anr_detector_to_use";
    public static final String ANR_FOREGROUND_CHECK_PERIOD = "foreground_check_period";
    public static final String ANR_RECOVERY_TIMEOUT = "anr_recovery_timeout";
    public static final String BREAKPAD_LIB_NAME = "breakpad_lib_name";
    public static final String ERROR_MONITOR_CHECK_INTERVAL = "error_monitor_check_interval";
    public static final int HYBRID_ANR_DETECTOR = 4;
    public static final String IS_FIRST_RUN_AFTER_UPGRADE = "is_first_run_after_upgrade";
    public static final String LOGCAT_FILE_KEY = "logcatFileName";
    public static final String LOG_TAG = "ACRA";
    public static final int MULTI_SIGNAL_ANR_DETECTOR = 6;
    public static final int PROCESS_ERROR_MONITOR_ANR_DETECTOR = 5;
    public static final String REPORT_HOST_FILE_NAME = "report_host.txt";
    public static final String RUN_ANR_DETECTOR_ON_BROWSER_PROCESS = "run_anr_detector_on_browser_process";
    public static final String SESSION_ID_KEY = "session_id";
    public static final String SHOULD_AVOID_MUTEX_ON_SIGNAL_HANDLER = "avoid_mutex_on_signal_handler";
    public static final String SHOULD_DEDUP_DISK_PERSISTENCE_GK_CACHED = "should_dedup_disk_persistence_gk_cached";
    public static final String SHOULD_LOG_ON_SIGNAL_HANDLER = "log_on_signal_handler";
    public static final String SHOULD_LOG_PROCESS_POSITION_IN_ANR_TRACE_FILE = "log_position_anr_trace_file";
    public static final String SHOULD_RECORD_SIGNAL_TIME = "record_signal_time";
    public static final String SHOULD_REPORT_SOFT_ERRORS = "should_report_soft_errors";
    public static final String SHOULD_UPLOAD_ANR_REPORTS = "anr_gk_cached";
    public static final String SHOULD_UPLOAD_SYSTEM_ANR_TRACES_GK_CACHED = "should_upload_system_anr_traces_gk_cached";
    public static final int SIGQUIT_BASED_ANR_DETECTOR = 3;
    public static final String SKIP_SSL_CERT_CHECKS_FILE_NAME = "skip_cert_checks.txt";

    @GuardedBy("sANRDetectorLock")
    @Nullable
    public static IANRDetector mANRDetector;

    @GuardedBy("sANRDetectorLock")
    @Nullable
    public static ANRReport mANRReport;
    public static AcraReportingConfig mConfig;
    public static String mReportHost;
    public static FlexibleReportSender mReportSender;
    public static SharedPreferences mSharedPrefs;

    @Nullable
    public static AppStateUpdater sAppStateUpdater;
    public static boolean sInitialized;

    @GuardedBy("sNativeLibraryLoadingLock")
    public static boolean sNativeLibraryLoaded;
    public static final Object sNativeLibraryLoadingLock = new Object();
    public static final Object sANRDetectorLock = new Object();

    public static void addFuryTracesToReportSourceRef(JSONObject jSONObject, String str) {
        String furyTraces = getFuryTraces(mConfig.getApplicationContext(), str);
        if (furyTraces == null || furyTraces.equals("")) {
            return;
        }
        try {
            JSONObject jSONObject2 = new JSONObject(furyTraces);
            BLog.i("add furyTraces from file: %s", furyTraces);
            jSONObject.put("fury_traces", jSONObject2);
        } catch (JSONException e) {
            BLog.w(LOG_TAG, "Invalid fury file contents: %s", furyTraces, e);
        }
    }

    public static void closeStreamNoException(@Nullable Closeable closeable) {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (IOException e) {
            BLog.e(LOG_TAG, e, "Error while closing stream: ");
        }
    }

    public static void customDelayedMessagesSent() {
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.CUSTOM_DELAYED_MESSAGES_SENT, "true");
    }

    public static void deleteHostsFileIfEmpty(Context context) {
        try {
            File fileStreamPath = context.getFileStreamPath(REPORT_HOST_FILE_NAME);
            if (fileStreamPath.exists()) {
                if (fileStreamPath.canRead() && fileStreamPath.canWrite()) {
                    if (fileStreamPath.length() != 0 || context.deleteFile(REPORT_HOST_FILE_NAME)) {
                        return;
                    }
                    BLog.e(LOG_TAG, "could not delete empty host file");
                    return;
                }
                BLog.e(LOG_TAG, "cannot read or write host file");
            }
        } catch (SecurityException e) {
            BLog.e(LOG_TAG, e, "could not delete empty host file: ");
        }
    }

    @Nullable
    public static ANRReport getANRReport() {
        return mANRReport;
    }

    public static int getAnrDetectorId() {
        return mSharedPrefs.getInt(ANDROID_ANR_DETECTOR_TO_USE, 0);
    }

    public static boolean getCachedShouldDedupDiskPersistence() {
        return mSharedPrefs.getBoolean(SHOULD_DEDUP_DISK_PERSISTENCE_GK_CACHED, false);
    }

    public static boolean getCachedShouldLogProcessPositionInAnrTraceFile() {
        return mSharedPrefs.getBoolean(SHOULD_LOG_PROCESS_POSITION_IN_ANR_TRACE_FILE, false);
    }

    public static boolean getCachedShouldUploadANRReports() {
        return mSharedPrefs.getBoolean(SHOULD_UPLOAD_ANR_REPORTS, true);
    }

    public static boolean getCachedShouldUploadSystemANRTraces() {
        return mSharedPrefs.getBoolean(SHOULD_UPLOAD_SYSTEM_ANR_TRACES_GK_CACHED, false);
    }

    public static AcraReportingConfig getConfig() {
        return mConfig;
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValue(SharedPreferences sharedPreferences, String str, boolean z) {
        return sharedPreferences.getBoolean(str, z);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValue(String str) {
        return mSharedPrefs.getBoolean(str, false);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValueDefaultTrue(String str) {
        return mSharedPrefs.getBoolean(str, true);
    }

    @Nullable
    public static String getFuryTraces(Context context, String str) {
        if (context == null) {
            return null;
        }
        File file = new File(context.getFilesDir(), str);
        if (!file.exists()) {
            return null;
        }
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                StringBuilder sb = new StringBuilder();
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine != null) {
                        sb.append(readLine);
                    } else {
                        String sb2 = sb.toString();
                        fileInputStream.close();
                        return sb2;
                    }
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            BLog.w(LOG_TAG, "Failed to read fury traces file", e);
            return null;
        }
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static int getIntValue(SharedPreferences sharedPreferences, String str) {
        return sharedPreferences.getInt(str, 0);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static int getIntValue(String str) {
        return mSharedPrefs.getInt(str, 0);
    }

    public static String getProcessName() {
        String str = ProcessName.current().mFullProcessName;
        return str == null ? "unknown" : str;
    }

    @Nullable
    public static String getProperty(String str) {
        String str2 = SystemPropertiesInternal.get(str);
        return (str2 == null || str2.equals("")) ? System.getProperty(str) : str2;
    }

    public static String getReportHost() {
        return mReportHost;
    }

    @Nullable
    public static JSONObject getReportSourceRefOverride(Context context) {
        File dir = context.getDir(ErrorReportingConstants.APP_ERROR_REPORTING_DIR_NAME, 0);
        if (!dir.exists()) {
            return null;
        }
        File file = new File(dir, "report_source");
        if (!file.exists()) {
            return null;
        }
        File file2 = new File(file, ErrorReportingConstants.REPORT_SOURCE_REF_FILE_NAME);
        if (!file2.exists()) {
            return null;
        }
        try {
            FileInputStream fileInputStream = new FileInputStream(file2);
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                StringBuilder sb = new StringBuilder();
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine != null) {
                        sb.append(readLine);
                    } else {
                        JSONObject jsonifyReportSourceRef = jsonifyReportSourceRef(sb.toString());
                        fileInputStream.close();
                        return jsonifyReportSourceRef;
                    }
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e) {
            BLog.w(LOG_TAG, "Failed to read report source ref override file", e);
            return null;
        }
    }

    public static boolean getSystemProperty(String str, boolean z) {
        try {
            Class<?> cls = Class.forName("android.os.SystemProperties");
            return ((Boolean) cls.getMethod("getBoolean", String.class, Boolean.TYPE).invoke(cls, str, Boolean.valueOf(z))).booleanValue();
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return z;
        }
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig) {
        return init(acraReportingConfig, 0L, null, null);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j) {
        return init(acraReportingConfig, j, null, null);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j, @Nullable AppStateUpdater appStateUpdater) {
        return init(acraReportingConfig, j, appStateUpdater, null);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j, @Nullable AppStateUpdater appStateUpdater, @Nullable ErrorReporter.ExcludedReportObserver excludedReportObserver) {
        sInitialized = true;
        BLog.d(LOG_TAG, "ACRA init; app state monitoring:%s ;reportURL: %s", appStateUpdater != null ? "yes" : "no", acraReportingConfig.crashReportUrl());
        ErrorReporter errorReporter = ErrorReporter.Holder.ERROR_REPORTER;
        if (j > 0) {
            errorReporter.mAppStartTickTimeMs = j;
        }
        if (mConfig == null) {
            mConfig = acraReportingConfig;
            Context applicationContext = acraReportingConfig.getApplicationContext();
            BLog.d(LOG_TAG, "ACRA is enabled for process %s, initializing...", getProcessName());
            warmup(applicationContext);
            deleteHostsFileIfEmpty(applicationContext);
            if (excludedReportObserver != null) {
                errorReporter.mExcludedReportObserver = excludedReportObserver;
            }
            errorReporter.init(mConfig);
            Throwable th = null;
            try {
                errorReporter.initFallible();
            } catch (Throwable th2) {
                th = th2;
            }
            FlexibleReportSender createReportSender = mConfig.createReportSender();
            mReportSender = createReportSender;
            errorReporter.setReportSender(createReportSender);
            initSenderHost(applicationContext);
            initSenderSkipCertChecks(applicationContext);
            errorReporter.checkReportsOnApplicationStart();
            if (mConfig.shouldStopAnrDetectorOnErrorReporting()) {
                ExceptionHandlerManager.addExceptionHandler(new ManagedExceptionHandler() { // from class: com.facebook.acra.ACRA.1
                    @Override // com.facebook.common.exceptionhandler.ManagedExceptionHandler
                    public void handleUncaughtException(Thread thread, Throwable th3, @Nullable CustomStackTracerInterface.CustomStackTrace customStackTrace) {
                        ACRA.stopANRDetector();
                    }
                }, 100);
            }
            if (mConfig.shouldReportUncaughtExceptions()) {
                ExceptionHandlerManager.addExceptionHandler(errorReporter, 0);
            }
            if (th != null) {
                ExceptionHandlerManager.handleThrowableAndTerminate(Thread.currentThread(), th);
            }
            if (mConfig.shouldInstallPeriodicReporter()) {
                installPeriodicReporter(mConfig.getApplicationContext(), errorReporter);
            }
        }
        sAppStateUpdater = appStateUpdater;
        maybeInitializeAndStartANRDetector(errorReporter);
        if (mConfig.shouldInitReportSource()) {
            initReportSource();
        }
        return errorReporter;
    }

    public static void initReportSource() {
        String property = getProperty(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP);
        if (property != null && !property.equals("")) {
            BLog.i("Overriding report_source from prop: %s", property);
            ErrorReporter.putCustomDataInternal("report_source", property);
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.REPORT_SOURCE_REF, "");
        }
        JSONObject reportSourceRefOverride = getReportSourceRefOverride(mConfig.getApplicationContext());
        if (reportSourceRefOverride != null) {
            String property2 = getProperty(ErrorReportingConstants.REPORT_FURY_TRACES_FILE_PROP);
            if (property2 != null && !property2.equals("")) {
                addFuryTracesToReportSourceRef(reportSourceRefOverride, property2);
            }
            BLog.i("Overriding report_source_ref from file: %s", reportSourceRefOverride.toString());
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.REPORT_SOURCE_REF, reportSourceRefOverride.toString());
        }
        String property3 = getProperty("fb.testing.build_target");
        if (property3 == null || property3.equals("")) {
            return;
        }
        BLog.i("Overriding mobile_build_target from prop: %s", property3);
        ErrorReporter.putCustomDataInternal("mobile_build_target", property3);
    }

    public static void initSenderHost(Context context) {
        BufferedReader bufferedReader;
        BufferedReader bufferedReader2 = null;
        bufferedReader2 = null;
        try {
            try {
                File fileStreamPath = context.getFileStreamPath(REPORT_HOST_FILE_NAME);
                if (!fileStreamPath.canRead()) {
                    return;
                }
                bufferedReader = new BufferedReader(new FileReader(fileStreamPath));
                try {
                    String readLine = bufferedReader.readLine();
                    String trim = readLine != null ? readLine.trim() : null;
                    String str = LOG_TAG;
                    BLog.d(str, "ACRA read host from host file %s", trim);
                    if (!TextUtils.isEmpty(trim)) {
                        BLog.i(str, "setting crash reporting host to %s", trim);
                        mReportSender.setHost(trim);
                        mReportHost = trim;
                    }
                    closeStreamNoException(bufferedReader);
                } catch (IOException e) {
                    e = e;
                    bufferedReader2 = bufferedReader;
                    String str2 = LOG_TAG;
                    if (BLog.sLoggingDelegate.isLoggable(4)) {
                        BLog.sLoggingDelegate.i(str2, "could not read host file: ", e);
                    }
                    closeStreamNoException(bufferedReader2);
                } catch (Throwable th) {
                    th = th;
                    closeStreamNoException(bufferedReader);
                    throw th;
                }
            } catch (IOException e2) {
                e = e2;
            }
        } catch (Throwable th2) {
            th = th2;
            bufferedReader = bufferedReader2;
        }
    }

    public static void initSenderSkipCertChecks(Context context) {
        mReportSender.setSkipSslCertsChecks(context.getFileStreamPath(SKIP_SSL_CERT_CHECKS_FILE_NAME).exists());
    }

    public static void initializeAnrDetector(Context context, ErrorReporter errorReporter, String str) {
        int i = mSharedPrefs.getInt(ANDROID_ANR_DETECTOR_TO_USE, 0);
        int i2 = mSharedPrefs.getInt(ERROR_MONITOR_CHECK_INTERVAL, 0);
        synchronized (sANRDetectorLock) {
            ANRReport aNRReport = new ANRReport(context, errorReporter);
            mANRReport = aNRReport;
            mANRDetector = mConfig.createANRDetector(i, new ANRDetectorConfig(context, str, aNRReport, sAppStateUpdater, new Handler(Looper.getMainLooper()), i, mConfig.isInternalBuild(), mSharedPrefs.getBoolean(SHOULD_REPORT_SOFT_ERRORS, false), mSharedPrefs.getBoolean(SHOULD_LOG_ON_SIGNAL_HANDLER, false), mSharedPrefs.getBoolean(SHOULD_AVOID_MUTEX_ON_SIGNAL_HANDLER, false), mSharedPrefs.getInt(ANR_RECOVERY_TIMEOUT, 0), mSharedPrefs.getBoolean(SHOULD_RECORD_SIGNAL_TIME, false), getCachedShouldUploadANRReports(), errorReporter.mAppVersionCode, errorReporter.mAppVersionName, errorReporter.getSigquitTracesPath(), ErrorReporter.REPORTFILE_EXTENSION, mSharedPrefs.getInt(ANR_FOREGROUND_CHECK_PERIOD, 0)), i2);
        }
    }

    @SuppressLint({"BadMethodUse-java.util.concurrent.Executors.newScheduledThreadPool"})
    public static void installPeriodicReporter(Context context, final ErrorReporter errorReporter) {
        int gkValueInt = GkBootstrap.getGkValueInt(context, "acraconfig_logcat_native_crash_periodic_interval_mins", 0);
        if (gkValueInt <= 0) {
            return;
        }
        long j = gkValueInt;
        Executors.newScheduledThreadPool(1).scheduleWithFixedDelay(new Runnable() { // from class: com.facebook.acra.ACRA.3
            @Override // java.lang.Runnable
            public void run() {
                ErrorReporter.this.checkNativeReports();
            }
        }, j, j, TimeUnit.MINUTES);
    }

    public static boolean isInitialized() {
        return sInitialized;
    }

    @Nullable
    public static JSONObject jsonifyReportSourceRef(String str) {
        BLog.d(LOG_TAG, "Validating report source ref override file contents: %s", str);
        if (str.startsWith(ErrorReportingConstants.REPORT_SOURCE_REF_LACRIMA_PREFIX)) {
            str = str.replace(ErrorReportingConstants.REPORT_SOURCE_REF_LACRIMA_PREFIX, "");
        }
        try {
            return new JSONObject(str);
        } catch (JSONException e) {
            BLog.w(LOG_TAG, "Invalid report source ref override file contents: %s", str, e);
            return null;
        }
    }

    public static void loadAcraNativeLibrary(final Context context) {
        new Thread(new Runnable() { // from class: com.facebook.acra.ACRA.2
            @Override // java.lang.Runnable
            public void run() {
                try {
                    synchronized (ACRA.sNativeLibraryLoadingLock) {
                        NativeLoader.loadLibrary("acra");
                        ACRA.sNativeLibraryLoaded = true;
                    }
                    ACRA.nativeLibrarySuccessfullyLoaded(context);
                } catch (UnsatisfiedLinkError e) {
                    String str = ACRA.LOG_TAG;
                    if (BLog.sLoggingDelegate.isLoggable(3)) {
                        BLog.sLoggingDelegate.d(str, "Failed to load libacra", e);
                    }
                }
            }
        }).start();
    }

    @SuppressLint({"BadMethodUse-java.lang.Thread.start"})
    public static void maybeInitializeAndStartANRDetector(ErrorReporter errorReporter) {
        Context applicationContext = mConfig.getApplicationContext();
        String processName = getProcessName();
        if (!shouldRunANRDetector(processName)) {
            BLog.i(LOG_TAG, "Skipping ANR Detector for process: %s", processName);
            return;
        }
        BLog.i(LOG_TAG, "OK: initializing ANR detector for process: %s", processName);
        boolean shouldStartANRDetector = mConfig.shouldStartANRDetector();
        String str = LOG_TAG;
        BLog.d(str, "ANRDetector will start: %b", Boolean.valueOf(shouldStartANRDetector));
        if (shouldStartANRDetector) {
            initializeAnrDetector(applicationContext, errorReporter, processName);
            IANRDetector iANRDetector = mANRDetector;
            if (iANRDetector != null) {
                iANRDetector.start();
                BLog.d(str, "ANRDetector started");
            }
        }
    }

    public static void nativeLibrarySuccessfullyLoaded(Context context) {
        synchronized (sANRDetectorLock) {
            IANRDetector iANRDetector = mANRDetector;
            if (iANRDetector != null) {
                iANRDetector.nativeLibraryLoaded(mSharedPrefs.getBoolean(SHOULD_UPLOAD_ANR_REPORTS, false));
            }
        }
        NativeProcFileReader.nativeLibraryLoaded();
    }

    public static void onSplashScreenDismissed() {
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.SPLASH_SCREEN_DISMISSED, "true");
    }

    public static void safeToLoadNativeLibraries(Context context) {
        synchronized (sNativeLibraryLoadingLock) {
            if (sNativeLibraryLoaded) {
                return;
            }
            loadAcraNativeLibrary(context);
        }
    }

    public static void setANRDataProvider(ANRDataProvider aNRDataProvider) {
        boolean z;
        if (mConfig.shouldStartANRDetector()) {
            BLog.d(LOG_TAG, "Updating config and setting ANR data provider");
            updateCachedFlagIfNeeded(SHOULD_UPLOAD_ANR_REPORTS, false);
            updateCachedFlagIfNeeded(SHOULD_UPLOAD_SYSTEM_ANR_TRACES_GK_CACHED, false);
            updateCachedFlagIfNeeded(SHOULD_DEDUP_DISK_PERSISTENCE_GK_CACHED, false);
            updateCachedIntIfNeeded(ANDROID_ANR_DETECTOR_TO_USE, 0);
            updateCachedFlagIfNeeded(RUN_ANR_DETECTOR_ON_BROWSER_PROCESS, false);
            updateCachedIntIfNeeded(ERROR_MONITOR_CHECK_INTERVAL, 0);
            updateCachedFlagIfNeeded(SHOULD_REPORT_SOFT_ERRORS, false);
            updateCachedFlagIfNeeded(SHOULD_LOG_ON_SIGNAL_HANDLER, false);
            updateCachedFlagIfNeeded(SHOULD_AVOID_MUTEX_ON_SIGNAL_HANDLER, false);
            updateCachedIntIfNeeded(ANR_RECOVERY_TIMEOUT, -1);
            updateCachedFlagIfNeeded(SHOULD_RECORD_SIGNAL_TIME, false);
            updateCachedFlagIfNeeded(SHOULD_LOG_PROCESS_POSITION_IN_ANR_TRACE_FILE, false);
            updateCachedIntIfNeeded(ANR_FOREGROUND_CHECK_PERIOD, 5);
            ErrorReporter errorReporter = ErrorReporter.Holder.ERROR_REPORTER;
            synchronized (sANRDetectorLock) {
                IANRDetector iANRDetector = mANRDetector;
                boolean z2 = false;
                if (iANRDetector == null) {
                    z = true;
                    initializeAnrDetector(mConfig.getApplicationContext(), errorReporter, getProcessName());
                    iANRDetector = mANRDetector;
                    if (iANRDetector == null) {
                        return;
                    }
                } else {
                    z = false;
                }
                mANRReport.mANRDataProvider = aNRDataProvider;
                iANRDetector.setANRReportProvider(aNRDataProvider);
                errorReporter.mANRDataProvider = aNRDataProvider;
                if (z) {
                    synchronized (sNativeLibraryLoadingLock) {
                        z2 = sNativeLibraryLoaded;
                    }
                }
                if (z2) {
                    mANRDetector.nativeLibraryLoaded(mSharedPrefs.getBoolean(SHOULD_UPLOAD_ANR_REPORTS, false));
                }
            }
        }
    }

    public static void setANRDetectorCheckIntervalMs(long j) {
        IANRDetector iANRDetector = mANRDetector;
        if (iANRDetector != null) {
            iANRDetector.setCheckIntervalMs(j);
        }
    }

    public static void setANRDetectorListener(ANRDetectorListener aNRDetectorListener) {
        IANRDetector iANRDetector = mANRDetector;
        if (iANRDetector != null) {
            iANRDetector.setListener(aNRDetectorListener);
        }
    }

    public static void setPerformanceMarker(PerformanceMarker performanceMarker) {
        ANRReport aNRReport = mANRReport;
        if (aNRReport != null) {
            aNRReport.mPerformanceMarker = performanceMarker;
        }
    }

    public static void setReportHost(String str) {
        mReportSender.setHost(str);
        writeSenderHost(str);
    }

    public static void setSkipSslCertChecks(boolean z) {
        mReportSender.setSkipSslCertsChecks(z);
        writeSkipCertChecksFile(z);
    }

    public static boolean shouldRunANRDetector(String str) {
        return mSharedPrefs.getBoolean(SHOULD_RECORD_SIGNAL_TIME, false) || (str.contains(":") ^ true) || (str.contains(":browser") && mSharedPrefs.getBoolean(RUN_ANR_DETECTOR_ON_BROWSER_PROCESS, false));
    }

    public static void startANRDetector() {
        IANRDetector iANRDetector = mANRDetector;
        if (iANRDetector != null) {
            iANRDetector.start();
        }
    }

    public static void stopANRDetector() {
        IANRDetector iANRDetector = mANRDetector;
        if (iANRDetector != null) {
            iANRDetector.stop(null);
        }
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static void updateCachedFlagIfNeeded(String str, boolean z) {
        if (mSharedPrefs.getBoolean(str, false) != z) {
            mSharedPrefs.edit().putBoolean(str, z).apply();
        }
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static void updateCachedIntIfNeeded(String str, int i) {
        if (mSharedPrefs.getInt(str, 0) != i) {
            mSharedPrefs.edit().putInt(str, i).apply();
        }
    }

    public static void warmup(Context context) {
        if (mSharedPrefs == null) {
            mSharedPrefs = context.getSharedPreferences(ACRA_FLAGS_STORE, 0);
        }
    }

    public static void writeSenderHost(String str) {
        OutputStreamWriter outputStreamWriter;
        OutputStreamWriter outputStreamWriter2 = null;
        try {
            try {
                outputStreamWriter = new OutputStreamWriter(mConfig.getApplicationContext().openFileOutput(REPORT_HOST_FILE_NAME, 0));
            } catch (IOException e) {
                e = e;
            }
        } catch (Throwable th) {
            th = th;
        }
        try {
            outputStreamWriter.write(str);
            outputStreamWriter.flush();
            closeStreamNoException(outputStreamWriter);
        } catch (IOException e2) {
            e = e2;
            outputStreamWriter2 = outputStreamWriter;
            BLog.e(LOG_TAG, e, "could not write to host file: ");
            closeStreamNoException(outputStreamWriter2);
        } catch (Throwable th2) {
            th = th2;
            outputStreamWriter2 = outputStreamWriter;
            closeStreamNoException(outputStreamWriter2);
            throw th;
        }
    }

    public static void writeSkipCertChecksFile(boolean z) {
        try {
            File fileStreamPath = mConfig.getApplicationContext().getFileStreamPath(SKIP_SSL_CERT_CHECKS_FILE_NAME);
            if (z) {
                fileStreamPath.createNewFile();
                if (fileStreamPath.exists()) {
                    return;
                }
                BLog.e(LOG_TAG, "Failed to create skip cert checks file: %s", fileStreamPath.toString());
                return;
            }
            fileStreamPath.delete();
            if (fileStreamPath.exists()) {
                BLog.e(LOG_TAG, "Failed to delete skip cert checks file: %s", fileStreamPath.toString());
            }
        } catch (IOException e) {
            BLog.e(LOG_TAG, e, "could not create ssl cert checks file.");
        }
    }
}
