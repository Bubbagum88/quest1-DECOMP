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
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C02250On;
import kotlin.C02350Pl;
import kotlin.C02620Rp;
import kotlin.C05650kE;
import kotlin.C0N5;
import kotlin.C0Op;
import kotlin.C0Qr;
import kotlin.InterfaceC02240Oj;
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
    public static final Object sNativeLibraryLoadingLock = AnonymousClass001.A00();
    public static final Object sANRDetectorLock = AnonymousClass001.A00();

    @Nullable
    public static String getFuryTraces(Context context, String str) throws IOException {
        if (context != null) {
            File fileA0C = AnonymousClass000.A0C(context.getFilesDir(), str);
            if (fileA0C.exists()) {
                try {
                    FileInputStream fileInputStream = new FileInputStream(fileA0C);
                    try {
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                        StringBuilder sbA0b = AnonymousClass000.A0b();
                        while (true) {
                            String line = bufferedReader.readLine();
                            if (line == null) {
                                String string = sbA0b.toString();
                                fileInputStream.close();
                                return string;
                            }
                            sbA0b.append(line);
                        }
                    } catch (Throwable th) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException e) {
                    C0Qr.A0J(LOG_TAG, "Failed to read fury traces file", e);
                    return null;
                }
            }
        }
        return null;
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j, @Nullable AppStateUpdater appStateUpdater, @Nullable ErrorReporter.ExcludedReportObserver excludedReportObserver) throws Throwable {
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
            FlexibleReportSender flexibleReportSenderCreateReportSender = mConfig.createReportSender();
            mReportSender = flexibleReportSenderCreateReportSender;
            errorReporter.setReportSender(flexibleReportSenderCreateReportSender);
            initSenderHost(applicationContext);
            initSenderSkipCertChecks(applicationContext);
            errorReporter.checkReportsOnApplicationStart();
            if (mConfig.shouldStopAnrDetectorOnErrorReporting()) {
                C02250On.A02(new C0Op() { // from class: com.facebook.acra.ACRA.1
                    @Override // kotlin.C0Op
                    public void handleUncaughtException(Thread thread, Throwable th3, @Nullable InterfaceC02240Oj interfaceC02240Oj) {
                        ACRA.stopANRDetector();
                    }
                }, 100);
            }
            if (mConfig.shouldReportUncaughtExceptions()) {
                C02250On.A02(errorReporter, 0);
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

    public static void initSenderHost(Context context) throws Throwable {
        BufferedReader bufferedReader;
        BufferedReader bufferedReader2 = null;
        bufferedReader2 = null;
        try {
            try {
                File fileStreamPath = context.getFileStreamPath(REPORT_HOST_FILE_NAME);
                if (fileStreamPath.canRead()) {
                    bufferedReader = new BufferedReader(new FileReader(fileStreamPath));
                    try {
                        String line = bufferedReader.readLine();
                        String strTrim = line != null ? line.trim() : null;
                        if (!TextUtils.isEmpty(strTrim)) {
                            C0Qr.A0C(strTrim, LOG_TAG, "setting crash reporting host to %s");
                            mReportSender.setHost(strTrim);
                            mReportHost = strTrim;
                        }
                        closeStreamNoException(bufferedReader);
                        return;
                    } catch (IOException e) {
                        e = e;
                        bufferedReader2 = bufferedReader;
                        String str = LOG_TAG;
                        if (AnonymousClass000.A1L()) {
                            C0Qr.A01.A40(str, "could not read host file: ", e);
                        }
                        closeStreamNoException(bufferedReader2);
                    } catch (Throwable th) {
                        th = th;
                        closeStreamNoException(bufferedReader);
                        throw th;
                    }
                }
            } catch (Throwable th2) {
                th = th2;
                bufferedReader = null;
            }
        } catch (IOException e2) {
            e = e2;
        }
        closeStreamNoException(bufferedReader2);
    }

    public static void writeSenderHost(String str) throws Throwable {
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
            C0Qr.A0I(LOG_TAG, "could not write to host file: ", e);
            closeStreamNoException(outputStreamWriter2);
        } catch (Throwable th2) {
            th = th2;
            outputStreamWriter2 = outputStreamWriter;
            closeStreamNoException(outputStreamWriter2);
            throw th;
        }
    }

    public static void addFuryTracesToReportSourceRef(JSONObject jSONObject, String str) throws JSONException, IOException {
        String furyTraces = getFuryTraces(mConfig.getApplicationContext(), str);
        if (furyTraces == null || furyTraces.equals("")) {
            return;
        }
        try {
            JSONObject jSONObject2 = new JSONObject(furyTraces);
            C0Qr.A0E("add furyTraces from file: %s", furyTraces);
            jSONObject.put("fury_traces", jSONObject2);
        } catch (JSONException e) {
            String str2 = LOG_TAG;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1I(objArrA1Z, furyTraces, e);
            C0Qr.A0R(str2, "Invalid fury file contents: %s", objArrA1Z);
        }
    }

    public static void closeStreamNoException(@Nullable Closeable closeable) throws IOException {
        if (closeable != null) {
            try {
                closeable.close();
            } catch (IOException e) {
                C0Qr.A0I(LOG_TAG, "Error while closing stream: ", e);
            }
        }
    }

    public static void customDelayedMessagesSent() {
        ErrorReporter.putCustomDataInternal(ErrorReportingConstants.CUSTOM_DELAYED_MESSAGES_SENT, "true");
    }

    public static void deleteHostsFileIfEmpty(Context context) {
        try {
            File fileStreamPath = context.getFileStreamPath(REPORT_HOST_FILE_NAME);
            if (fileStreamPath.exists()) {
                if (!fileStreamPath.canRead() || !fileStreamPath.canWrite()) {
                    C0Qr.A0D(LOG_TAG, "cannot read or write host file");
                } else {
                    if (fileStreamPath.length() != 0 || context.deleteFile(REPORT_HOST_FILE_NAME)) {
                        return;
                    }
                    C0Qr.A0D(LOG_TAG, "could not delete empty host file");
                }
            }
        } catch (SecurityException e) {
            C0Qr.A0I(LOG_TAG, "could not delete empty host file: ", e);
        }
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

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValue(String str) {
        return mSharedPrefs.getBoolean(str, false);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValueDefaultTrue(String str) {
        return mSharedPrefs.getBoolean(str, true);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static int getIntValue(String str) {
        return mSharedPrefs.getInt(str, 0);
    }

    @Nullable
    public static JSONObject getReportSourceRefOverride(Context context) throws IOException {
        File dir = context.getDir(ErrorReportingConstants.APP_ERROR_REPORTING_DIR_NAME, 0);
        if (dir.exists()) {
            File fileA0C = AnonymousClass000.A0C(dir, "report_source");
            if (fileA0C.exists()) {
                File fileA0C2 = AnonymousClass000.A0C(fileA0C, ErrorReportingConstants.REPORT_SOURCE_REF_FILE_NAME);
                if (fileA0C2.exists()) {
                    try {
                        FileInputStream fileInputStream = new FileInputStream(fileA0C2);
                        try {
                            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                            StringBuilder sbA0b = AnonymousClass000.A0b();
                            while (true) {
                                String line = bufferedReader.readLine();
                                if (line == null) {
                                    JSONObject jSONObjectJsonifyReportSourceRef = jsonifyReportSourceRef(sbA0b.toString());
                                    fileInputStream.close();
                                    return jSONObjectJsonifyReportSourceRef;
                                }
                                sbA0b.append(line);
                            }
                        } catch (Throwable th) {
                            try {
                                fileInputStream.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    } catch (IOException e) {
                        C0Qr.A0J(LOG_TAG, "Failed to read report source ref override file", e);
                        return null;
                    }
                }
            }
        }
        return null;
    }

    public static boolean getSystemProperty(String str, boolean z) throws ClassNotFoundException {
        try {
            Class<?> cls = Class.forName("android.os.SystemProperties");
            Class[] clsArr = new Class[2];
            clsArr[0] = String.class;
            return AnonymousClass000.A1X(AnonymousClass000.A0i(cls, Boolean.TYPE, "getBoolean", clsArr, 1).invoke(cls, str, Boolean.valueOf(z)));
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return z;
        }
    }

    public static void initReportSource() throws JSONException, IOException {
        String property = getProperty(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP);
        if (property != null && !property.equals("")) {
            C0Qr.A0E("Overriding report_source from prop: %s", property);
            ErrorReporter.putCustomDataInternal("report_source", property);
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.REPORT_SOURCE_REF, "");
        }
        JSONObject reportSourceRefOverride = getReportSourceRefOverride(mConfig.getApplicationContext());
        if (reportSourceRefOverride != null) {
            String property2 = getProperty(ErrorReportingConstants.REPORT_FURY_TRACES_FILE_PROP);
            if (property2 != null && !property2.equals("")) {
                addFuryTracesToReportSourceRef(reportSourceRefOverride, property2);
            }
            C0Qr.A0E("Overriding report_source_ref from file: %s", reportSourceRefOverride.toString());
            ErrorReporter.putCustomDataInternal(ErrorReportingConstants.REPORT_SOURCE_REF, reportSourceRefOverride.toString());
        }
        String property3 = getProperty("fb.testing.build_target");
        if (property3 == null || property3.equals("")) {
            return;
        }
        C0Qr.A0E("Overriding mobile_build_target from prop: %s", property3);
        ErrorReporter.putCustomDataInternal("mobile_build_target", property3);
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
            mANRDetector = mConfig.createANRDetector(i, new ANRDetectorConfig(context, str, aNRReport, sAppStateUpdater, new Handler(Looper.getMainLooper()), i, mConfig.isInternalBuild(), mSharedPrefs.getBoolean(SHOULD_REPORT_SOFT_ERRORS, false), mSharedPrefs.getBoolean(SHOULD_LOG_ON_SIGNAL_HANDLER, false), mSharedPrefs.getBoolean(SHOULD_AVOID_MUTEX_ON_SIGNAL_HANDLER, false), mSharedPrefs.getInt(ANR_RECOVERY_TIMEOUT, 0), mSharedPrefs.getBoolean(SHOULD_RECORD_SIGNAL_TIME, false), getCachedShouldUploadANRReports(), errorReporter.getAppVersionCode(), errorReporter.getAppVersionName(), errorReporter.getSigquitTracesPath(), errorReporter.getSigquitTracesExtension(), mSharedPrefs.getInt(ANR_FOREGROUND_CHECK_PERIOD, 0)), i2);
        }
    }

    @SuppressLint({"BadMethodUse-java.util.concurrent.Executors.newScheduledThreadPool"})
    public static void installPeriodicReporter(Context context, final ErrorReporter errorReporter) {
        int iA00 = C02620Rp.A00(context, "acraconfig_logcat_native_crash_periodic_interval_mins", 0);
        if (iA00 > 0) {
            long j = iA00;
            Executors.newScheduledThreadPool(1).scheduleWithFixedDelay(new Runnable() { // from class: com.facebook.acra.ACRA.3
                @Override // java.lang.Runnable
                public void run() {
                    errorReporter.checkNativeReports();
                }
            }, j, j, TimeUnit.MINUTES);
        }
    }

    @Nullable
    public static JSONObject jsonifyReportSourceRef(String str) {
        if (str.startsWith(ErrorReportingConstants.REPORT_SOURCE_REF_LACRIMA_PREFIX)) {
            str = str.replace(ErrorReportingConstants.REPORT_SOURCE_REF_LACRIMA_PREFIX, "");
        }
        try {
            return new JSONObject(str);
        } catch (JSONException e) {
            String str2 = LOG_TAG;
            Object[] objArrA1Z = AnonymousClass000.A1Z();
            AnonymousClass000.A1I(objArrA1Z, str, e);
            C0Qr.A0R(str2, "Invalid report source ref override file contents: %s", objArrA1Z);
            return null;
        }
    }

    public static void loadAcraNativeLibrary(final Context context) {
        new Thread(new Runnable() { // from class: com.facebook.acra.ACRA.2
            @Override // java.lang.Runnable
            public void run() {
                try {
                    synchronized (ACRA.sNativeLibraryLoadingLock) {
                        C05650kE.A02("acra");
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
        boolean zShouldRunANRDetector = shouldRunANRDetector(processName);
        String str = LOG_TAG;
        if (!zShouldRunANRDetector) {
            C0Qr.A0C(processName, str, "Skipping ANR Detector for process: %s");
            return;
        }
        C0Qr.A0C(processName, str, "OK: initializing ANR detector for process: %s");
        if (mConfig.shouldStartANRDetector()) {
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

    public static void setReportHost(String str) throws Throwable {
        mReportSender.setHost(str);
        writeSenderHost(str);
    }

    public static void setSkipSslCertChecks(boolean z) throws IOException {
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

    public static void writeSkipCertChecksFile(boolean z) throws IOException {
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
            C0Qr.A0Q(str, str2, objArr);
        } catch (IOException e) {
            C0Qr.A0I(LOG_TAG, "could not create ssl cert checks file.", e);
        }
    }

    public static String getProcessName() {
        String str = C02350Pl.A00().A01;
        return str == null ? "unknown" : str;
    }

    @Nullable
    public static String getProperty(String str) {
        String strA02 = C0N5.A02(str);
        return (strA02 == null || strA02.equals("")) ? System.getProperty(str) : strA02;
    }

    @Nullable
    public static ANRReport getANRReport() {
        return mANRReport;
    }

    public static AcraReportingConfig getConfig() {
        return mConfig;
    }

    public static String getReportHost() {
        return mReportHost;
    }

    public static boolean isInitialized() {
        return sInitialized;
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static boolean getFlagValue(SharedPreferences sharedPreferences, String str, boolean z) {
        return sharedPreferences.getBoolean(str, z);
    }

    @SuppressLint({"SharedPreferencesUse"})
    public static int getIntValue(SharedPreferences sharedPreferences, String str) {
        return sharedPreferences.getInt(str, 0);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig) {
        return init(acraReportingConfig, 0L, null, null);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j, @Nullable AppStateUpdater appStateUpdater) {
        return init(acraReportingConfig, j, appStateUpdater, null);
    }

    public static ErrorReporter init(AcraReportingConfig acraReportingConfig, long j) {
        return init(acraReportingConfig, j, null, null);
    }
}
