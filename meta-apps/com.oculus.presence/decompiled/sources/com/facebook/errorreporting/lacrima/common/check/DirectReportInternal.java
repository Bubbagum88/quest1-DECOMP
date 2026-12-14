package com.facebook.errorreporting.lacrima.common.check;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.AnonymousClass002;
import X.AnonymousClass003;
import X.C00170Hu;
import X.C01460si;
import X.C0Hk;
import X.C0IM;
import X.C0Ki;
import X.C0LO;
import android.app.Application;
import android.content.pm.ApplicationInfo;
import android.os.Build;
import android.os.Process;
import android.text.TextUtils;
import com.facebook.acra.constants.ErrorReportingConstants;
import com.facebook.acra.util.InputStreamField;
import com.facebook.errorreporting.lacrima.common.DiskSpaceUtil;
import com.facebook.errorreporting.lacrima.common.LazyProvider;
import com.facebook.errorreporting.lacrima.common.ReportField;
import com.facebook.errorreporting.lacrima.common.ReportFieldBase;
import com.facebook.errorreporting.lacrima.common.ReportFieldBool;
import com.facebook.errorreporting.lacrima.common.ReportFieldLong;
import com.facebook.errorreporting.lacrima.common.ReportFieldString;
import com.facebook.errorreporting.lacrima.common.executors.LacrimaExecutors;
import com.facebook.errorreporting.lacrima.common.properties.ReportPropertyIteratorFromMemory;
import com.facebook.errorreporting.lacrima.sender.post.jre.HttpURLConnectionSender;
import com.facebook.errorreporting.lacrima.sender.serversetup.DefaultServer;
import com.oculus.common.build.BuildConfig;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.Iterator;
import java.util.Map;
import java.util.Properties;
import java.util.concurrent.Callable;
import java.util.concurrent.Executor;

/* loaded from: classes.dex */
public class DirectReportInternal {
    public static final String CATEGORY = "ErrorReportingCheck";
    public static final String LINE_BREAK = "\n";
    public static final int LOGCAT_MAX_LINE = 200;
    public static final String REPORT_SOURCE_DIR = "report_source";
    public static final String REPORT_SOURCE_REF_TXT = "report_source_ref.txt";
    public static final String TAG = "lacrima";
    public static boolean initialized = false;
    public static final Object lock = AnonymousClass002.A0j();
    public static String sAppId = "0";
    public static Application sApplication = null;
    public static String sDeviceId = "0";
    public static Callable sDeviceIdSupplier = null;
    public static File sErrorReportingDir = null;
    public static Callable sErrorReportingDirSupplier = null;
    public static DirectReportInternal sInstance = null;
    public static String sSessionId = "0";
    public static Callable sSessionIdSupplier;
    public Executor mExecutor;
    public HttpURLConnectionSender mSender;
    public String mUri;

    public synchronized void sendInternalReport(final String str, final Map map) {
        Executor executor = this.mExecutor;
        if (executor == null) {
            executor = LacrimaExecutors.sExecutorOverride;
            if (executor == null) {
                executor = LacrimaExecutors.SENDER_INSTANCE;
            }
            this.mExecutor = executor;
        }
        executor.execute(new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.check.DirectReportInternal.2
            @Override // java.lang.Runnable
            public void run() {
                try {
                    DirectReportInternal directReportInternal = DirectReportInternal.this;
                    if (directReportInternal.mSender == null) {
                        directReportInternal.mSender = new HttpURLConnectionSender(C01460si.A00(directReportInternal.mUri), "Android", DefaultServer.SERVER_CONFIG.getConnectionProvider(0L), null);
                    }
                    Application application = DirectReportInternal.sApplication;
                    if (application == null || DirectReportInternal.this.mSender.canSend(application, null)) {
                        Properties prepareProperties = DirectReportInternal.this.prepareProperties(str, map);
                        HashMap A11 = AnonymousClass001.A11();
                        DirectReportInternal.this.mSender.send(new ReportPropertyIteratorFromMemory(prepareProperties), A11, 1);
                        Iterator A10 = AnonymousClass002.A10(A11);
                        while (A10.hasNext()) {
                            ((InputStreamField) A10.next()).mInputStream.close();
                        }
                    }
                } catch (Exception e) {
                    C0Ki.A04("lacrima", "Failed to send direct report", e);
                }
            }
        });
    }

    public static String collectLogCatBySpawningOtherProcess() {
        StringBuilder sb = null;
        try {
            ArrayList A0v = AnonymousClass000.A0v();
            A0v.add("logcat");
            A0v.add("-d");
            A0v.add("-t");
            A0v.add(String.valueOf(200));
            Process exec = Runtime.getRuntime().exec(AnonymousClass002.A1b(A0v));
            if (exec != null && exec.getInputStream() != null) {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(exec.getInputStream()));
                ArrayList A0v2 = AnonymousClass000.A0v();
                int i = 0;
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        break;
                    }
                    A0v2.add(readLine);
                    i = i + readLine.length() + 1;
                }
                sb = AnonymousClass003.A0V(i);
                for (int i2 = 0; i2 < A0v2.size(); i2++) {
                    sb.append((String) A0v2.get(i2));
                    sb.append(LINE_BREAK);
                }
            }
        } catch (IOException e) {
            C0Ki.A04("lacrima", "ErrorReportingCheck.collectLogcat could not retrieve data.", e);
        }
        return sb == null ? "" : sb.toString();
    }

    public static DirectReportInternal getInstance() {
        DirectReportInternal directReportInternal;
        synchronized (lock) {
            directReportInternal = sInstance;
            if (directReportInternal == null) {
                directReportInternal = new DirectReportInternal(DefaultServer.buildWithPaths("mobile", "reliability_event_log_upload").toString());
                sInstance = directReportInternal;
            }
        }
        return directReportInternal;
    }

    public static void init(Application application, String str, Callable callable, Callable callable2, Callable callable3) {
        synchronized (lock) {
            sApplication = application;
            sAppId = str;
            sDeviceIdSupplier = callable;
            sSessionIdSupplier = callable2;
            sErrorReportingDirSupplier = callable3;
            initialized = false;
        }
    }

    public static void initSelfIfNecessary() {
        synchronized (lock) {
            if (!initialized) {
                try {
                    Callable callable = sDeviceIdSupplier;
                    if (callable != null) {
                        String str = (String) callable.call();
                        if (str == null) {
                            str = sDeviceId;
                        }
                        sDeviceId = str;
                    }
                    Callable callable2 = sSessionIdSupplier;
                    if (callable2 != null) {
                        String str2 = (String) callable2.call();
                        if (str2 == null) {
                            str2 = sSessionId;
                        }
                        sSessionId = str2;
                    }
                    Callable callable3 = sErrorReportingDirSupplier;
                    if (callable3 != null) {
                        sErrorReportingDir = (File) callable3.call();
                    }
                } catch (Exception e) {
                    C0Ki.A04("lacrima", "Error lazy initializing DirectReportInternal", e);
                }
                initialized = true;
            }
        }
    }

    public static void initServer(HttpURLConnectionSender httpURLConnectionSender, Executor executor) {
        synchronized (lock) {
            sInstance = new DirectReportInternal(httpURLConnectionSender, executor);
        }
    }

    public static void populateAnrData(String str, Map map) {
        putIfNotSetInternal(ReportField.ASL_APP_STATUS, "q", map);
        putIfNotSetInternal(ReportField.SIGQUIT, ReportFieldBase.compressBase64(str), map);
    }

    public static void populateJavaData(Throwable th, Map map) {
        putIfNotSetInternal(ReportField.ASL_APP_STATUS, "j", map);
        if (th != null) {
            putIfNotSetInternal(ReportField.JAVA_STACK_TRACE_RAW, C0LO.A00(th), map);
        }
    }

    public static void populateLogcatData(Map map) {
        putIfNotSet(ReportField.LOGCAT, new LazyProvider() { // from class: com.facebook.errorreporting.lacrima.common.check.DirectReportInternal.1
            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public /* bridge */ /* synthetic */ Object create() {
                return DirectReportInternal.collectLogCatBySpawningOtherProcess();
            }

            @Override // com.facebook.errorreporting.lacrima.common.LazyProvider
            public String create() {
                return DirectReportInternal.collectLogCatBySpawningOtherProcess();
            }
        }, map);
    }

    public static void populateSoftErrorData(String str, String str2, Map map) {
        putIfNotSetInternal(ReportField.CATEGORY, "soft_error", map);
        putIfNotSetInternal(ReportField.ASL_APP_STATUS, "i", map);
        putIfNotSetInternal(ReportField.SOFT_ERROR_CATEGORY, str, map);
        putIfNotSetInternal(ReportField.SOFT_ERROR_MESSAGE, str2, map);
        synchronized (lock) {
            if (TextUtils.isEmpty((CharSequence) map.get("cause"))) {
                putIfNotSetInternal(ReportField.CAUSE, C0LO.A00(AnonymousClass002.A0o(C00170Hu.A0B(str, " | ", str2), null)), map);
            }
        }
    }

    public static void populateUnexplainedData(Map map) {
        putIfNotSetInternal(ReportField.ASL_APP_STATUS, "i", map);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public Properties prepareProperties(String str, Map map) {
        Properties properties = new Properties();
        if (map != null) {
            properties.putAll(map);
        }
        properties.put(ReportField.LOG_TYPE.mName, str);
        prepareReportSourceProperties(properties);
        return properties;
    }

    private void prepareReportSourceProperties(Properties properties) {
        File A0g;
        String A01 = C0Hk.A01("ig.ig_server_rev_hash");
        if (A01 != null) {
            properties.put("ig_server_revision", A01);
        }
        String A012 = C0Hk.A01(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP);
        if ((A012.equals("") && (A012 = System.getProperty(ErrorReportingConstants.REPORT_SOURCE_OVERRIDE_PROP)) == null) || A012.equals("")) {
            return;
        }
        properties.put(ReportField.REPORT_SOURCE.mName, A012);
        initSelfIfNecessary();
        if (sErrorReportingDir != null) {
            synchronized (lock) {
                A0g = AnonymousClass001.A0g(sErrorReportingDir, "report_source");
            }
            File A0g2 = AnonymousClass001.A0g(A0g, "report_source_ref.txt");
            if (A0g2.exists()) {
                StringBuilder A0z = AnonymousClass001.A0z();
                try {
                    BufferedReader bufferedReader = new BufferedReader(new FileReader(A0g2));
                    while (true) {
                        try {
                            String readLine = bufferedReader.readLine();
                            if (readLine == null) {
                                break;
                            }
                            A0z.append(readLine);
                            A0z.append('\n');
                        } catch (Throwable th) {
                            try {
                                bufferedReader.close();
                            } catch (Throwable unused) {
                            }
                            throw th;
                        }
                    }
                    properties.put(ReportField.REPORT_SOURCE_REF.mName, A0z.toString());
                    bufferedReader.close();
                } catch (IOException e) {
                    C0Ki.A07("lacrima", "Failed to read report source ref", e);
                }
            }
        }
        String A013 = C0Hk.A01("fb.testing.build_target");
        if (A013.equals("")) {
            return;
        }
        properties.put("mobile_build_target", A013);
    }

    public static void putIfNotSet(ReportFieldString reportFieldString, LazyProvider lazyProvider, Map map) {
        synchronized (lock) {
            putIfNotSetInternal(reportFieldString, (String) lazyProvider.get(), map);
        }
    }

    public static void putIfNotSetInternal(ReportFieldBase reportFieldBase, String str, Map map) {
        synchronized (lock) {
            if (TextUtils.isEmpty((CharSequence) map.get(reportFieldBase.mName))) {
                map.put(reportFieldBase.mName, str);
            } else {
                map.remove(reportFieldBase.mName);
            }
        }
    }

    public DirectReportInternal(HttpURLConnectionSender httpURLConnectionSender, Executor executor) {
        this.mUri = null;
        this.mSender = httpURLConnectionSender;
        this.mExecutor = executor;
    }

    public static Throwable getMostSignificantCause(Throwable th) {
        while (th.getCause() != null) {
            th = th.getCause();
        }
        return th;
    }

    public static String getTargetSdkVersion(Application application) {
        ApplicationInfo applicationInfo = application.getApplicationInfo();
        return applicationInfo == null ? "n/a" : Integer.toString(applicationInfo.targetSdkVersion);
    }

    public static void modifyThrowableStackTrace(Throwable th) {
        try {
            StackTraceElement[] stackTrace = th.getStackTrace();
            int length = stackTrace.length;
            StackTraceElement[] stackTraceElementArr = new StackTraceElement[length + 1];
            stackTraceElementArr[0] = new StackTraceElement(AnonymousClass000.A0k(AnonymousClass000.A0i(th), AnonymousClass000.A0n("FbEarlyException:")), C00170Hu.A0G("FbEarlyExceptionMessage:", th), C00170Hu.A0G("FbEarlyExceptionCause:", getMostSignificantCause(th)), -1);
            System.arraycopy(stackTrace, 0, stackTraceElementArr, 1, length);
            th.setStackTrace(stackTraceElementArr);
        } catch (Throwable th2) {
            C0Ki.A07("lacrima", "Failed modifying Stack trace", th2);
        }
    }

    public static void populateCommonData(String str, String str2, Map map) {
        initSelfIfNecessary();
        long currentTimeMillis = System.currentTimeMillis() / 1000;
        putIfNotSet(ReportField.TIME_OF_CRASH_S, currentTimeMillis, map);
        putIfNotSet(ReportField.DETECTION_TIME_S, currentTimeMillis, map);
        if (str != null) {
            putIfNotSetInternal(ReportField.USER_ID, str, map);
        } else {
            C0Ki.A02("lacrima", "User Id missing. Direct reports use 0 as user id.");
            putIfNotSetInternal(ReportField.USER_ID, "0", map);
        }
        putIfNotSetInternal(ReportField.ENDPOINT, "lacrima_direct_report", map);
        putIfNotSetInternal(ReportField.ATTRIBUTION_ID, "lacrima_direct_report", map);
        putIfNotSet(ReportField.TOTAL_INTERNAL_DISK_SPACE_BYTES, DiskSpaceUtil.getTotalInternalDiskSpaceBytes(), map);
        putIfNotSet(ReportField.FREE_INTERNAL_DISK_SPACE_BYTES, DiskSpaceUtil.getFreeInternalDiskSpaceBytes(), map);
        putIfNotSetInternal(ReportField.ASL_ACTIVITY_STATE, "r", map);
        putIfNotSet(ReportField.REPORT_BUILD_ID, C0IM.A01(), map);
        synchronized (lock) {
            putIfNotSetInternal(ReportField.APP_ID, sAppId, map);
            putIfNotSetInternal(ReportField.DEVICE_ID, sDeviceId, map);
            putIfNotSetInternal(ReportField.ASL_SESSION_ID, sSessionId, map);
            Application application = sApplication;
            if (application != null) {
                String packageName = application.getPackageName();
                if (str2 == null) {
                    str2 = "";
                }
                putIfNotSetInternal(ReportField.APP_PROCESS_NAME, AnonymousClass000.A0k("".equals(str2) ? "" : AnonymousClass000.A0k(str2, AnonymousClass000.A0n(":")), AnonymousClass000.A0n(packageName)), map);
                putIfNotSetInternal(ReportField.TARGET_SDK_VERSION, getTargetSdkVersion(sApplication), map);
            }
        }
        putIfNotSet(ReportField.IS_64_BIT_BUILD, BuildConfig.CPU_FILTERS.contains("64"), map);
        putIfNotSet(ReportField.PID, Process.myPid(), map);
        putIfNotSet(ReportField.IS_RELABELED, C0IM.A02(), map);
        putIfNotSetInternal(ReportField.DEVICE_MODEL, Build.MODEL, map);
        putIfNotSetInternal(ReportField.DEVICE_NAME, Build.DEVICE, map);
        putIfNotSetInternal(ReportField.DEVICE_BRAND, Build.BRAND, map);
        putIfNotSetInternal(ReportField.DEVICE_OS_VERSION, Build.VERSION.RELEASE, map);
        putIfNotSetInternal(ReportField.DIRECT_REPORT, "true", map);
        ReportFieldString reportFieldString = ReportField.REPORT_ID;
        StringBuilder A0z = AnonymousClass001.A0z();
        A0z.append(Math.random());
        A0z.append("-");
        A0z.append(System.currentTimeMillis());
        putIfNotSetInternal(reportFieldString, A0z.toString(), map);
        long A01 = C0IM.A01();
        putIfNotSet(ReportField.BUILD_ID, A01, map);
        putIfNotSet(ReportField.MOBILE_APP_BUILD, A01, map);
        putIfNotSetInternal(ReportField.MOBILE_APP_VERSION, BuildConfig.VERSION_NAME, map);
        putIfNotSet(ReportField.HAS_CONSENT, true, map);
    }

    public DirectReportInternal(String str) {
        this.mUri = str;
        this.mSender = null;
    }

    public static void putIfNotSet(ReportFieldString reportFieldString, String str, Map map) {
        putIfNotSetInternal(reportFieldString, str, map);
    }

    public static void putIfNotSet(ReportFieldBool reportFieldBool, boolean z, Map map) {
        putIfNotSetInternal(reportFieldBool, Boolean.toString(z), map);
    }

    public static void putIfNotSet(ReportFieldLong reportFieldLong, long j, Map map) {
        putIfNotSetInternal(reportFieldLong, Long.toString(j), map);
    }
}
