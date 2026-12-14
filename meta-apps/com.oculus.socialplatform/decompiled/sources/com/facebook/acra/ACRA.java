package com.facebook.acra;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.SharedPreferences;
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
import com.facebook.infer.annotation.Nullsafe;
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
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass002;
import kotlin.AnonymousClass178;
import kotlin.C07941kt;
import kotlin.C08551vj;
import kotlin.C08702Lc;
import kotlin.C0NQ;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1Gd;
import kotlin.C1Ge;
import kotlin.C2OY;
import kotlin.C2OZ;
import org.json.JSONException;
import org.json.JSONObject;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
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
    public static final Object sNativeLibraryLoadingLock = C1Gd.A0e();
    public static final Object sANRDetectorLock = C1Gd.A0e();

    @Nullable
    public static String getFuryTraces(Context context, String str) {
        if (context != null) {
            File A01 = AnonymousClass002.A01(context.getFilesDir(), str);
            if (A01.exists()) {
                try {
                    FileInputStream fileInputStream = new FileInputStream(A01);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                        StringBuilder A0g = AnonymousClass001.A0g();
                        while (true) {
                            String readLine = bufferedReader.readLine();
                            if (readLine == null) {
                                String sb = A0g.toString();
                                fileInputStream.close();
                                return sb;
                            }
                            A0g.append(readLine);
                        }
                    } catch (Throwable th) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0P1.A06(LOG_TAG, "Failed to read fury traces file", e);
                    return null;
                }
            }
        }
        return null;
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static int getIntValue(SharedPreferences sharedPreferences, String str) {
        return sharedPreferences.getInt(str, 0);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j, @Nullable AppStateUpdater appStateUpdater, @Nullable ErrorReporter.ExcludedReportObserver excludedReportObserver) {
        sInitialized = true;
        acraReportingConfig.crashReportUrl();
        ErrorReporter errorReporter = ErrorReporter.getInstance();
        if (j > 0) {
            errorReporter.setAppStartTickTimeMs(j);
        }
        if (mConfig == null) {
            mConfig = acraReportingConfig;
            Context applicationContext = acraReportingConfig.getApplicationContext();
            getProcessName();
            warmup(applicationContext);
            deleteHostsFileIfEmpty(applicationContext);
            if (excludedReportObserver != null) {
                errorReporter.setExcludedReportObserver(excludedReportObserver);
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
                C2OZ.A02(new C2OY() { // from class: com.facebook.acra.ACRA.1
                    @Override // kotlin.C2OY
                    public void handleUncaughtException(Thread thread, Throwable th3, @Nullable C0NQ c0nq) {
                        ACRA.stopANRDetector();
                    }
                }, 100);
            }
            if (mConfig.shouldReportUncaughtExceptions()) {
                C2OZ.A02(errorReporter, 0);
            }
            if (th != null) {
                errorReporter.reportErrorAndTerminate(Thread.currentThread(), th);
                throw null;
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

    public static void initSenderHost(Context context) {
        BufferedReader bufferedReader = null;
        r2 = null;
        BufferedReader bufferedReader2 = null;
        try {
            File fileStreamPath = context.getFileStreamPath(REPORT_HOST_FILE_NAME);
            if (fileStreamPath.canRead()) {
                BufferedReader bufferedReader3 = new BufferedReader(new FileReader(fileStreamPath));
                try {
                    String readLine = bufferedReader3.readLine();
                    String trim = readLine != null ? readLine.trim() : null;
                    if (!TextUtils.isEmpty(trim)) {
                        mReportSender.setHost(trim);
                        mReportHost = trim;
                    }
                    closeStreamNoException(bufferedReader3);
                    return;
                } catch (IOException unused) {
                    bufferedReader2 = bufferedReader3;
                } catch (Throwable th) {
                    th = th;
                    bufferedReader = bufferedReader3;
                    closeStreamNoException(bufferedReader);
                    throw th;
                }
            }
        } catch (IOException unused2) {
        } catch (Throwable th2) {
            th = th2;
        }
        closeStreamNoException(bufferedReader2);
    }

    public static void writeSenderHost(String str) {
        OutputStreamWriter outputStreamWriter;
        OutputStreamWriter outputStreamWriter2 = null;
        try {
            try {
                outputStreamWriter = new OutputStreamWriter(mConfig.getApplicationContext().openFileOutput(REPORT_HOST_FILE_NAME, 0));
            } catch (Throwable th) {
                th = th;
            }
        } catch (IOException e) {
            e = e;
        }
        try {
            outputStreamWriter.write(str);
            outputStreamWriter.flush();
            closeStreamNoException(outputStreamWriter);
        } catch (IOException e2) {
            e = e2;
            outputStreamWriter2 = outputStreamWriter;
            C0P1.A05(LOG_TAG, "could not write to host file: ", e);
            closeStreamNoException(outputStreamWriter2);
        } catch (Throwable th2) {
            th = th2;
            outputStreamWriter2 = outputStreamWriter;
            closeStreamNoException(outputStreamWriter2);
            throw th;
        }
    }

    public static void addFuryTracesToReportSourceRef(JSONObject jSONObject, String str) {
        String furyTraces = getFuryTraces(mConfig.getApplicationContext(), str);
        if (furyTraces == null || furyTraces.equals("")) {
            return;
        }
        try {
            jSONObject.put("fury_traces", C1Ge.A0t(furyTraces));
        } catch (JSONException e) {
            C0P1.A0B(LOG_TAG, "Invalid fury file contents: %s", furyTraces, e);
        }
    }

    public static void closeStreamNoException(@Nullable Closeable closeable) {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
                C0P1.A05(LOG_TAG, "Error while closing stream: ", e);
            }
        }
    }

    public static void customDelayedMessagesSent() {
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.CUSTOM_DELAYED_MESSAGES_SENT, "true");
    }

    @Nullable
    public static ANRReport getANRReport() {
        return mANRReport;
    }

    public static int getAnrDetectorId() {
        return mSharedPrefs.getInt(ANDROID_ANR_DETECTOR_TO_USE, 0);
    }

    public static boolean getCachedShouldLogProcessPositionInAnrTraceFile() {
        return C1Gd.A1U(mSharedPrefs, SHOULD_LOG_PROCESS_POSITION_IN_ANR_TRACE_FILE);
    }

    public static boolean getCachedShouldUploadANRReports() {
        return mSharedPrefs.getBoolean(SHOULD_UPLOAD_ANR_REPORTS, true);
    }

    public static AcraReportingConfig getConfig() {
        return mConfig;
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValueDefaultTrue(String str) {
        return mSharedPrefs.getBoolean(str, true);
    }

    public static String getReportHost() {
        return mReportHost;
    }

    @Nullable
    public static JSONObject getReportSourceRefOverride(Context context) {
        File dir = context.getDir(ErrorReportingConstants.APP_ERROR_REPORTING_DIR_NAME, 0);
        if (dir.exists()) {
            File A01 = AnonymousClass002.A01(dir, "report_source");
            if (A01.exists()) {
                File A012 = AnonymousClass002.A01(A01, ErrorReportingConstants.REPORT_SOURCE_REF_FILE_NAME);
                if (A012.exists()) {
                    try {
                        FileInputStream fileInputStream = new FileInputStream(A012);
                        try {
                            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                            StringBuilder A0g = AnonymousClass001.A0g();
                            while (true) {
                                String readLine = bufferedReader.readLine();
                                if (readLine == null) {
                                    JSONObject jsonifyReportSourceRef = jsonifyReportSourceRef(A0g.toString());
                                    fileInputStream.close();
                                    return jsonifyReportSourceRef;
                                }
                                A0g.append(readLine);
                            }
                        } catch (Throwable th) {
                            try {
                                fileInputStream.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } catch (IOException e) {
                        C0P1.A06(LOG_TAG, "Failed to read report source ref override file", e);
                        return null;
                    }
                }
            }
        }
        return null;
    }

    public static boolean getSystemProperty(String str, boolean z) {
        try {
            Class<?> cls = Class.forName("android.os.SystemProperties");
            return AnonymousClass001.A1Y(cls.getMethod("getBoolean", String.class, Boolean.TYPE).invoke(cls, str, Boolean.valueOf(z)));
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return z;
        }
    }

    public static void initReportSource() {
        String property = getProperty(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP);
        if (property != null && !property.equals("")) {
            ErrorReporter.putCustomDataInternal("report_source", property);
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.REPORT_SOURCE_REF, "");
        }
        JSONObject reportSourceRefOverride = getReportSourceRefOverride(mConfig.getApplicationContext());
        if (reportSourceRefOverride != null) {
            String property2 = getProperty(ErrorReportingConstants.REPORT_FURY_TRACES_FILE_PROP);
            if (property2 != null && !property2.equals("")) {
                addFuryTracesToReportSourceRef(reportSourceRefOverride, property2);
            }
            reportSourceRefOverride.toString();
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.REPORT_SOURCE_REF, reportSourceRefOverride.toString());
        }
        String property3 = getProperty("fb.testing.build_target");
        if (property3 == null || property3.equals("")) {
            return;
        }
        ErrorReporter.putCustomDataInternal("mobile_build_target", property3);
    }

    public static void initializeAnrDetector(Context context, ErrorReporter errorReporter, String str) {
        int i = mSharedPrefs.getInt(ANDROID_ANR_DETECTOR_TO_USE, 0);
        int i2 = mSharedPrefs.getInt(ERROR_MONITOR_CHECK_INTERVAL, 0);
        synchronized (sANRDetectorLock) {
            ANRReport aNRReport = new ANRReport(context, errorReporter);
            mANRReport = aNRReport;
            mANRDetector = mConfig.createANRDetector(i, new ANRDetectorConfig(context, str, aNRReport, sAppStateUpdater, C1Gc.A0K(), i, mConfig.isInternalBuild(), mSharedPrefs.getBoolean(SHOULD_REPORT_SOFT_ERRORS, false), mSharedPrefs.getBoolean(SHOULD_LOG_ON_SIGNAL_HANDLER, false), mSharedPrefs.getBoolean(SHOULD_AVOID_MUTEX_ON_SIGNAL_HANDLER, false), mSharedPrefs.getInt(ANR_RECOVERY_TIMEOUT, 0), mSharedPrefs.getBoolean(SHOULD_RECORD_SIGNAL_TIME, false), getCachedShouldUploadANRReports(), errorReporter.getAppVersionCode(), errorReporter.getAppVersionName(), errorReporter.getSigquitTracesPath(), errorReporter.getSigquitTracesExtension(), mSharedPrefs.getInt(ANR_FOREGROUND_CHECK_PERIOD, 0)), i2);
        }
    }

    @SuppressLint({"BadMethodUse-java.util.concurrent.Executors.newScheduledThreadPool"})
    public static void installPeriodicReporter(Context context, final ErrorReporter errorReporter) {
        int A00 = C08702Lc.A00(context, "acraconfig_logcat_native_crash_periodic_interval_mins", 0);
        if (A00 > 0) {
            long j = A00;
            Executors.newScheduledThreadPool(1).scheduleWithFixedDelay(new Runnable() { // from class: com.facebook.acra.ACRA.3
                @Override // java.lang.Runnable
                public void run() {
                    ErrorReporter.this.checkNativeReports();
                }
            }, j, j, TimeUnit.MINUTES);
        }
    }

    public static boolean isInitialized() {
        return sInitialized;
    }

    public static void loadAcraNativeLibrary(final Context context) {
        new Thread(new Runnable() { // from class: com.facebook.acra.ACRA.2
            @Override // java.lang.Runnable
            public void run() {
                try {
                    synchronized (ACRA.sNativeLibraryLoadingLock) {
                        AnonymousClass178.A02("acra");
                        ACRA.sNativeLibraryLoaded = true;
                    }
                    ACRA.nativeLibrarySuccessfullyLoaded(context);
                } catch (UnsatisfiedLinkError unused) {
                }
            }
        }).start();
    }

    @SuppressLint({"BadMethodUse-java.lang.Thread.start"})
    public static void maybeInitializeAndStartANRDetector(ErrorReporter errorReporter) {
        Context applicationContext = mConfig.getApplicationContext();
        String processName = getProcessName();
        if (shouldRunANRDetector(processName) && mConfig.shouldStartANRDetector()) {
            initializeAnrDetector(applicationContext, errorReporter, processName);
            IANRDetector iANRDetector = mANRDetector;
            if (iANRDetector != null) {
                iANRDetector.start();
            }
        }
    }

    public static void nativeLibrarySuccessfullyLoaded(Context context) {
        synchronized (sANRDetectorLock) {
            IANRDetector iANRDetector = mANRDetector;
            if (iANRDetector != null) {
                iANRDetector.nativeLibraryLoaded(C1Gd.A1U(mSharedPrefs, SHOULD_UPLOAD_ANR_REPORTS));
            }
        }
        NativeProcFileReader.nativeLibraryLoaded();
    }

    public static void safeToLoadNativeLibraries(Context context) {
        synchronized (sNativeLibraryLoadingLock) {
            if (!sNativeLibraryLoaded) {
                loadAcraNativeLibrary(context);
            }
        }
    }

    public static void setANRDataProvider(ANRDataProvider aNRDataProvider) {
        boolean z;
        if (mConfig.shouldStartANRDetector()) {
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
            ErrorReporter errorReporter = ErrorReporter.getInstance();
            synchronized (sANRDetectorLock) {
                IANRDetector iANRDetector = mANRDetector;
                boolean z2 = false;
                if (iANRDetector == null) {
                    z2 = true;
                    initializeAnrDetector(mConfig.getApplicationContext(), errorReporter, getProcessName());
                    iANRDetector = mANRDetector;
                    if (iANRDetector == null) {
                        return;
                    }
                }
                mANRReport.mANRDataProvider = aNRDataProvider;
                iANRDetector.setANRReportProvider(aNRDataProvider);
                errorReporter.setANRDataProvider(aNRDataProvider);
                if (z2) {
                    synchronized (sNativeLibraryLoadingLock) {
                        z = sNativeLibraryLoaded;
                    }
                    if (z) {
                        mANRDetector.nativeLibraryLoaded(mSharedPrefs.getBoolean(SHOULD_UPLOAD_ANR_REPORTS, false));
                    }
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
        if (C1Gd.A1U(mSharedPrefs, str) != z) {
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

    public static void writeSkipCertChecksFile(boolean z) {
        String str;
        String str2;
        Object[] objArr;
        try {
            File fileStreamPath = mConfig.getApplicationContext().getFileStreamPath(SKIP_SSL_CERT_CHECKS_FILE_NAME);
            if (z) {
                fileStreamPath.createNewFile();
                if (fileStreamPath.exists()) {
                    return;
                }
                str = LOG_TAG;
                str2 = "Failed to create skip cert checks file: %s";
                objArr = new Object[]{fileStreamPath.toString()};
            } else {
                fileStreamPath.delete();
                if (!fileStreamPath.exists()) {
                    return;
                }
                str = LOG_TAG;
                str2 = "Failed to delete skip cert checks file: %s";
                objArr = new Object[]{fileStreamPath.toString()};
            }
            C0P1.A0A(str, str2, objArr);
        } catch (IOException e) {
            C0P1.A05(LOG_TAG, "could not create ssl cert checks file.", e);
        }
    }

    public static void deleteHostsFileIfEmpty(Context context) {
        try {
            File fileStreamPath = context.getFileStreamPath(REPORT_HOST_FILE_NAME);
            if (fileStreamPath.exists()) {
                if (!fileStreamPath.canRead() || !fileStreamPath.canWrite()) {
                    C0P1.A01(LOG_TAG, "cannot read or write host file");
                } else {
                    if (fileStreamPath.length() != 0 || context.deleteFile(REPORT_HOST_FILE_NAME)) {
                        return;
                    }
                    C0P1.A01(LOG_TAG, "could not delete empty host file");
                }
            }
        } catch (SecurityException e) {
            C0P1.A05(LOG_TAG, "could not delete empty host file: ", e);
        }
    }

    public static boolean getCachedShouldDedupDiskPersistence() {
        return C1Gd.A1U(mSharedPrefs, SHOULD_DEDUP_DISK_PERSISTENCE_GK_CACHED);
    }

    public static boolean getCachedShouldUploadSystemANRTraces() {
        return C1Gd.A1U(mSharedPrefs, SHOULD_UPLOAD_SYSTEM_ANR_TRACES_GK_CACHED);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValue(SharedPreferences sharedPreferences, String str, boolean z) {
        return sharedPreferences.getBoolean(str, z);
    }

    public static String getProcessName() {
        String str = C07941kt.A00().A01;
        return str == null ? "unknown" : str;
    }

    @Nullable
    public static String getProperty(String str) {
        String A01 = C08551vj.A01(str);
        return (A01 == null || A01.equals("")) ? System.getProperty(str) : A01;
    }

    public static void initSenderSkipCertChecks(Context context) {
        mReportSender.setSkipSslCertsChecks(context.getFileStreamPath(SKIP_SSL_CERT_CHECKS_FILE_NAME).exists());
    }

    @Nullable
    public static JSONObject jsonifyReportSourceRef(String str) {
        if (str.startsWith(ErrorReportingConstants.REPORT_SOURCE_REF_LACRIMA_PREFIX)) {
            str = str.replace(ErrorReportingConstants.REPORT_SOURCE_REF_LACRIMA_PREFIX, "");
        }
        try {
            return C1Ge.A0t(str);
        } catch (JSONException e) {
            C0P1.A0B(LOG_TAG, "Invalid report source ref override file contents: %s", str, e);
            return null;
        }
    }

    public static void onSplashScreenDismissed() {
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.SPLASH_SCREEN_DISMISSED, "true");
    }

    public static boolean shouldRunANRDetector(String str) {
        return mSharedPrefs.getBoolean(SHOULD_RECORD_SIGNAL_TIME, false) || (str.contains(":") ^ true) || (str.contains(":browser") && mSharedPrefs.getBoolean(RUN_ANR_DETECTOR_ON_BROWSER_PROCESS, false));
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValue(String str) {
        return C1Gd.A1U(mSharedPrefs, str);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static int getIntValue(String str) {
        return mSharedPrefs.getInt(str, 0);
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
}
