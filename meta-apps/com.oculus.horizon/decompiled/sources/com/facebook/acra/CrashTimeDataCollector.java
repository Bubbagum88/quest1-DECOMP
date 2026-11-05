package com.facebook.acra;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Build;
import android.os.Environment;
import android.os.Process;
import android.os.SystemClock;
import android.text.TextUtils;
import android.text.format.Time;
import android.util.DisplayMetrics;
import android.util.Pair;
import android.view.Display;
import android.view.WindowManager;
import com.facebook.acra.AppComponentStats;
import com.facebook.acra.DumpSysCollector;
import com.facebook.acra.Spool;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.constants.ReportField;
import com.facebook.acra.util.CommandOutputCollector;
import com.facebook.acra.util.CrashTimeDataCollectorHelper;
import com.facebook.acra.util.Installation;
import com.facebook.acra.util.PackageManagerWrapper;
import com.facebook.acra.util.ProcFileReader;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.annotations.DoNotOptimize;
import java.io.File;
import java.io.Writer;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.AnonymousClass001;
import kotlin.C0Pp;
import kotlin.C0Qr;

/* loaded from: classes.dex */
public class CrashTimeDataCollector {
    public static final String ANDROID_RUNTIME_ART = "ART";
    public static final String ANDROID_RUNTIME_DALVIK = "DALVIK";
    public static final String ANDROID_RUNTIME_UNKNOWN = "UNKNOWN";
    public static final int DEFAULT_TRACE_COUNT_LIMIT = 5;
    public static final String JAVA_BOOT_CLASS_PATH = "java.boot.class.path";
    public static final String KNOWN_ART_JAR = "/system/framework/core-libart.jar";
    public static final String KNOWN_DALVIK_JAR = "/system/framework/core.jar";
    public static final String PROCESS_NAME_UNSET = "!";
    public static volatile String processNameByAms = "!";
    public static final Map<String, String> sDeviceSpecificFields = Collections.synchronizedMap(new TreeMap());
    public static volatile PackageManagerWrapper sPackageManagerWrapper;

    @TargetApi(19)
    @DoNotOptimize
    public static class Api19Utils {
        public static boolean isLowRamDevice(Context context) {
            ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
            return activityManager != null && activityManager.isLowRamDevice();
        }
    }

    public static String getCpuAbis() {
        String string = Arrays.toString(Api21Utils.getCpuAbis());
        int length = string.length();
        if (length < 2 || string.charAt(0) != '[') {
            return string;
        }
        int i = length - 1;
        return string.charAt(i) == ']' ? string.substring(1, i) : string;
    }

    @Nullable
    public static PackageInfo getWebViewPackageInfo(Context context) {
        try {
            String str = Build.VERSION.SDK_INT <= 23 ? (String) AnonymousClass000.A0M(null, Class.forName("android.webkit.WebViewFactory"), "getWebViewPackageName") : (String) AnonymousClass000.A0M(null, Class.forName("android.webkit.WebViewUpdateService"), "getCurrentWebViewPackageName");
            if (str == null) {
                return null;
            }
            return getPackageManagerWrapper(context).getPackageInfo(str, 0);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }

    public static void noteReportFieldFailure(CrashReportData crashReportData, String str, Throwable th) {
        try {
            ArrayList<String> arrayListA0j = crashReportData.fieldFailures;
            if (arrayListA0j == null) {
                arrayListA0j = AnonymousClass000.A0j();
                crashReportData.fieldFailures = arrayListA0j;
            }
            arrayListA0j.add(String.format("%s: [%s]", AnonymousClass000.A1b(str, th, 2)));
        } catch (Throwable th2) {
            try {
                C0Qr.A0O(ACRA.LOG_TAG, "ignoring failing remembering failure for custom field: %s", th2, str);
            } catch (Throwable unused) {
            }
        }
    }

    public static void attachComponentStats(Context context, AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, Writer writer) {
        if (shouldAddField(ReportField.COMPONENTS_TOTAL, crashReportData, acraReportingConfig) || shouldAddField(ReportField.COMPONENTS_ENABLED, crashReportData, acraReportingConfig) || shouldAddField(ReportField.COMPONENTS_DISABLED, crashReportData, acraReportingConfig) || shouldAddField(ReportField.COMPONENTS_DEFAULT, crashReportData, acraReportingConfig) || shouldAddField(ReportField.COMPONENTS_DISABLED_NAMES, crashReportData, acraReportingConfig) || shouldAddField(ReportField.COMPONENTS_DEFAULT_NAMES, crashReportData, acraReportingConfig) || shouldAddField(ReportField.COMPONENTS_FLAG_STATE, crashReportData, acraReportingConfig)) {
            try {
                AppComponentStats.Stats stats = new AppComponentStats(context).getStats();
                if (shouldAddField(ReportField.COMPONENTS_TOTAL, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_TOTAL, Integer.toString(stats.totalCount), crashReportData, writer);
                }
                if (shouldAddField(ReportField.COMPONENTS_ENABLED, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_ENABLED, Integer.toString(stats.enabledCount), crashReportData, writer);
                }
                if (shouldAddField(ReportField.COMPONENTS_DISABLED, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_DISABLED, Integer.toString(stats.disabledCount), crashReportData, writer);
                }
                if (shouldAddField(ReportField.COMPONENTS_DEFAULT, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_DEFAULT, Integer.toString(stats.defaultCount), crashReportData, writer);
                }
                if (shouldAddField(ReportField.COMPONENTS_DEFAULT_NAMES, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_DEFAULT_NAMES, stats.defaultComponents.toString(), crashReportData, writer);
                }
                if (shouldAddField(ReportField.COMPONENTS_DISABLED_NAMES, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_DISABLED_NAMES, stats.disabledComponents.toString(), crashReportData, writer);
                }
                if (shouldAddField(ReportField.COMPONENTS_FLAG_STATE, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.COMPONENTS_FLAG_STATE, Integer.toString(stats.flagState), crashReportData, writer);
                }
            } catch (Throwable th) {
                ErrorReporter.put(ReportField.COMPONENTS_TOTAL, th.toString(), crashReportData, writer);
                noteReportFieldFailure(crashReportData, ReportField.COMPONENTS_TOTAL, th);
            }
        }
    }

    public static String getAndroidRuntime() {
        String property = System.getProperty(JAVA_BOOT_CLASS_PATH);
        return property != null ? property.contains(KNOWN_ART_JAR) ? ANDROID_RUNTIME_ART : property.contains(KNOWN_DALVIK_JAR) ? ANDROID_RUNTIME_DALVIK : "UNKNOWN" : "UNKNOWN";
    }

    public static PackageManagerWrapper getPackageManagerWrapper(Context context) {
        if (sPackageManagerWrapper == null) {
            sPackageManagerWrapper = new PackageManagerWrapper(context, ACRA.LOG_TAG);
        }
        return sPackageManagerWrapper;
    }

    @Nullable
    public static String getProcessNameFromAmsOrNull(Context context) {
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses;
        String str = processNameByAms;
        if (!PROCESS_NAME_UNSET.equals(str)) {
            return str;
        }
        int iMyPid = Process.myPid();
        ActivityManager activityManager = (ActivityManager) context.getSystemService(AppComponentStats.TAG_ACTIVITY);
        String str2 = null;
        if (activityManager != null && (runningAppProcesses = activityManager.getRunningAppProcesses()) != null) {
            Iterator<ActivityManager.RunningAppProcessInfo> it = runningAppProcesses.iterator();
            while (true) {
                if (!it.hasNext()) {
                    break;
                }
                ActivityManager.RunningAppProcessInfo next = it.next();
                if (next.pid == iMyPid) {
                    str2 = next.processName;
                    break;
                }
            }
            processNameByAms = str2;
        }
        return str2;
    }

    public static void reportInternalStorageUsage(AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, @Nullable Writer writer) {
        if (shouldAddField(ReportField.DISK_SIZE_TOTAL, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.DISK_SIZE_TOTAL, Long.toString(StatFsUtil.getTotalInternalStorageSpace(StatFsUtil.IN_KILO_BYTE)), crashReportData, writer);
            } catch (Exception e) {
                noteReportFieldFailure(crashReportData, ReportField.DISK_SIZE_TOTAL, e);
            }
        }
        if (shouldAddField(ReportField.DISK_SIZE_AVAILABLE, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.DISK_SIZE_AVAILABLE, Long.toString(StatFsUtil.getAvailableInternalStorageSpace(StatFsUtil.IN_KILO_BYTE)), crashReportData, writer);
            } catch (Exception e2) {
                noteReportFieldFailure(crashReportData, ReportField.DISK_SIZE_AVAILABLE, e2);
            }
        }
        if (shouldAddField(ReportField.DISK_SIZE_USED, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.DISK_SIZE_USED, Long.toString(StatFsUtil.getUsedInternalStorageSpace(StatFsUtil.IN_KILO_BYTE)), crashReportData, writer);
            } catch (Exception e3) {
                noteReportFieldFailure(crashReportData, ReportField.DISK_SIZE_USED, e3);
            }
        }
    }

    public static void resetProcessNameByAmsCache() {
        processNameByAms = PROCESS_NAME_UNSET;
    }

    public static String toString(Display display) {
        if (display == null) {
            return "";
        }
        DisplayMetrics displayMetrics = new DisplayMetrics();
        display.getMetrics(displayMetrics);
        StringBuilder sbA0f = AnonymousClass000.A0f("width=");
        sbA0f.append(display.getWidth());
        sbA0f.append('\n');
        sbA0f.append("height=");
        sbA0f.append(display.getHeight());
        sbA0f.append('\n');
        sbA0f.append("pixelFormat=");
        sbA0f.append(display.getPixelFormat());
        sbA0f.append('\n');
        sbA0f.append("refreshRate=");
        sbA0f.append(display.getRefreshRate());
        sbA0f.append("fps");
        sbA0f.append('\n');
        sbA0f.append("metrics.density=x");
        sbA0f.append(displayMetrics.density);
        sbA0f.append('\n');
        sbA0f.append("metrics.scaledDensity=x");
        sbA0f.append(displayMetrics.scaledDensity);
        sbA0f.append('\n');
        sbA0f.append("metrics.widthPixels=");
        sbA0f.append(displayMetrics.widthPixels);
        sbA0f.append('\n');
        sbA0f.append("metrics.heightPixels=");
        sbA0f.append(displayMetrics.heightPixels);
        sbA0f.append('\n');
        sbA0f.append("metrics.xdpi=");
        sbA0f.append(displayMetrics.xdpi);
        sbA0f.append('\n');
        sbA0f.append("metrics.ydpi=");
        sbA0f.append(displayMetrics.ydpi);
        return sbA0f.toString();
    }

    public static long getDeviceUptime() {
        return SystemClock.elapsedRealtime();
    }

    public static String getPackageManagerVersionCode(Context context) throws PackageManager.NameNotFoundException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return "no package manager";
        }
        try {
            return packageManager.getPackageInfo(context.getApplicationInfo().packageName, 0) == null ? "no package info" : Long.toString(r0.versionCode);
        } catch (PackageManager.NameNotFoundException e) {
            return e.toString();
        }
    }

    public static String getProcessName(Context context) {
        String strTrim;
        String processNameFromAmsOrNull = getProcessNameFromAmsOrNull(context);
        if (processNameFromAmsOrNull != null) {
            return processNameFromAmsOrNull;
        }
        String[] strArr = {null};
        String str = (String) new Pair(strArr[0], Integer.valueOf(C0Pp.A00.A6s("/proc/self/cmdline", null, C0Pp.A01, null, strArr))).first;
        return (str == null || (strTrim = str.trim()) == null) ? "" : strTrim;
    }

    public static String getProcessNameFromAms(Context context) {
        String processNameFromAmsOrNull = getProcessNameFromAmsOrNull(context);
        return processNameFromAmsOrNull == null ? "n/a" : processNameFromAmsOrNull;
    }

    public static long getProcessUptime(ErrorReporter errorReporter) {
        return SystemClock.uptimeMillis() - errorReporter.getAppStartTickTimeMs();
    }

    public static String getPublicSourceDir(Context context) {
        try {
            return context.createPackageContext(context.getPackageName(), 0).getApplicationInfo().publicSourceDir;
        } catch (PackageManager.NameNotFoundException unused) {
            return "package name not found";
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    @SuppressLint({"CatchGeneralException"})
    public static void populateConstantDeviceData(AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, Writer writer) {
        String string;
        boolean zA1V;
        boolean z;
        Context applicationContext = acraReportingConfig.getApplicationContext();
        String[] strArr = {ReportField.BUILD, ReportField.JAIL_BROKEN, ReportField.INSTALLATION_ID, ReportField.TOTAL_MEM_SIZE, ReportField.ENVIRONMENT, ReportField.ANDROID_RUNTIME, ReportField.DEVICE_CPU_ABIS, ReportField.IS_64_BIT_BUILD, ReportField.DISPLAY, ReportField.DEVICE_FEATURES, ReportField.IS_LOW_RAM_DEVICE, ReportField.WEBVIEW_VERSION, ReportField.PLAY_SERVICES_VERSION};
        int i = 0;
        do {
            String str = strArr[i];
            if (shouldAddField(str, crashReportData, acraReportingConfig)) {
                try {
                    Map<String, String> map = sDeviceSpecificFields;
                    if (!map.containsKey(str)) {
                        switch (str.hashCode()) {
                            case -2055404088:
                                if (str.equals(ReportField.ANDROID_RUNTIME)) {
                                    string = getAndroidRuntime();
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case -1905220446:
                                if (str.equals(ReportField.DISPLAY)) {
                                    try {
                                        string = toString(((WindowManager) applicationContext.getSystemService("window")).getDefaultDisplay());
                                        z = true;
                                        zA1V = true;
                                        map.put(str, string);
                                        if (zA1V) {
                                        }
                                    } catch (Throwable unused) {
                                        break;
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case -1605187834:
                                if (str.equals(ReportField.TOTAL_MEM_SIZE)) {
                                    string = Long.toString(StatFsUtil.getTotalInternalStorageSpace(1L));
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case -522074816:
                                if (str.equals(ReportField.INSTALLATION_ID)) {
                                    string = Installation.id(applicationContext);
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case -450347134:
                                if (str.equals(ReportField.PLAY_SERVICES_VERSION)) {
                                    string = ReflectionCollector.getPlayServicesVersion(applicationContext);
                                    zA1V = AnonymousClass000.A1V(string);
                                    z = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case -94228910:
                                if (str.equals(ReportField.WEBVIEW_VERSION)) {
                                    string = null;
                                    PackageInfo webViewPackageInfo = getWebViewPackageInfo(applicationContext);
                                    if (webViewPackageInfo != null) {
                                        string = webViewPackageInfo.versionName;
                                        zA1V = true;
                                    } else {
                                        zA1V = false;
                                    }
                                    z = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 52048902:
                                if (str.equals(ReportField.DEVICE_FEATURES)) {
                                    string = DeviceFeaturesCollector.getFeatures(applicationContext);
                                    z = true;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 63557198:
                                if (str.equals(ReportField.BUILD)) {
                                    string = ReflectionCollector.collectConstants(Build.class);
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 1052445527:
                                if (str.equals(ReportField.IS_LOW_RAM_DEVICE)) {
                                    string = Boolean.toString(Api19Utils.isLowRamDevice(applicationContext));
                                    z = true;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 1171703578:
                                if (str.equals(ReportField.JAIL_BROKEN)) {
                                    string = CrashTimeDataCollectorHelper.getJailStatus();
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 1460053360:
                                if (str.equals(ReportField.IS_64_BIT_BUILD)) {
                                    string = Boolean.toString("armv7,arm64".contains("64"));
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 1730504971:
                                if (str.equals(ReportField.DEVICE_CPU_ABIS)) {
                                    string = getCpuAbis();
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            case 2067056115:
                                if (str.equals(ReportField.ENVIRONMENT)) {
                                    string = ReflectionCollector.collectStaticGettersResults(Environment.class);
                                    z = false;
                                    zA1V = true;
                                    map.put(str, string);
                                    if (zA1V) {
                                    }
                                }
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                            default:
                                throw AnonymousClass001.A01(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Missing case for ")));
                                break;
                        }
                    } else {
                        string = map.get(str);
                        z = false;
                    }
                } catch (Throwable th) {
                    th = th;
                }
                try {
                    ErrorReporter.put(str, string, crashReportData, writer);
                } catch (Throwable th2) {
                    th = th2;
                    if (!z) {
                        noteReportFieldFailure(crashReportData, str, th);
                    }
                }
            }
            i++;
        } while (i < 13);
    }

    public static void populateCustomData(ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, Throwable th, CrashReportData crashReportData, Writer writer) {
        Iterator itA0n = AnonymousClass000.A0n(errorReporter.getCustomFieldsSnapshot());
        while (itA0n.hasNext()) {
            Map.Entry entryA0p = AnonymousClass000.A0p(itA0n);
            if (shouldAddField(AnonymousClass000.A0a(entryA0p), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(AnonymousClass000.A0a(entryA0p), AnonymousClass001.A02(entryA0p), crashReportData, writer);
                } catch (Throwable th2) {
                    noteReportFieldFailure(crashReportData, AnonymousClass000.A0a(entryA0p), th2);
                }
            }
        }
        Iterator itA0n2 = AnonymousClass000.A0n(errorReporter.getLazyCustomFieldsSnapshot());
        while (itA0n2.hasNext()) {
            Map.Entry entryA0p2 = AnonymousClass000.A0p(itA0n2);
            if (shouldAddLazyField(AnonymousClass000.A0a(entryA0p2), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(AnonymousClass000.A0a(entryA0p2), ((CustomReportDataSupplier) entryA0p2.getValue()).getCustomData(th), crashReportData, writer);
                } catch (Throwable th3) {
                    noteReportFieldFailure(crashReportData, AnonymousClass000.A0a(entryA0p2), th3);
                }
            }
        }
    }

    public static boolean shouldAddField(String str, CrashReportData crashReportData, AcraReportingConfig acraReportingConfig) {
        return !crashReportData.containsKey(str) && acraReportingConfig.shouldReportField(str);
    }

    public static boolean shouldAddLazyField(String str, CrashReportData crashReportData, AcraReportingConfig acraReportingConfig) {
        return acraReportingConfig.shouldLazyFieldsOverwriteExistingValues() ? acraReportingConfig.shouldReportField(str) : shouldAddField(str, crashReportData, acraReportingConfig);
    }

    @TargetApi(21)
    @DoNotOptimize
    public static class Api21Utils {
        public static String[] getCpuAbis() {
            return Build.SUPPORTED_ABIS;
        }
    }

    public static void gatherCrashData(ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, String str, Throwable th, CrashReportData crashReportData, @Nullable Writer writer, @Nullable Spool.FileBeingConsumed fileBeingConsumed, boolean z, boolean z2) throws Exception {
        if (shouldAddField(ReportField.UID, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.UID, errorReporter.getUserId(), crashReportData, writer);
            } catch (Throwable th2) {
                noteReportFieldFailure(crashReportData, ReportField.UID, th2);
            }
        }
        if (shouldAddField(ReportField.CLIENT_UID, crashReportData, acraReportingConfig) && errorReporter.getClientUserId() != null && errorReporter.getClientUserId().length() > 0) {
            try {
                ErrorReporter.put(ReportField.CLIENT_UID, errorReporter.getClientUserId(), crashReportData, writer);
            } catch (Throwable th3) {
                noteReportFieldFailure(crashReportData, ReportField.CLIENT_UID, th3);
            }
        }
        if (shouldAddField(ReportField.STACK_TRACE, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.STACK_TRACE, str, crashReportData, writer);
            } catch (Throwable th4) {
                noteReportFieldFailure(crashReportData, ReportField.STACK_TRACE, th4);
            }
        }
        if (errorReporter.getConstantFields() != null) {
            Iterator itA0n = AnonymousClass000.A0n(errorReporter.getConstantFields());
            while (itA0n.hasNext()) {
                Map.Entry entry = (Map.Entry) itA0n.next();
                if (shouldAddField(AnonymousClass000.A0a(entry), crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(AnonymousClass000.A0a(entry), AnonymousClass001.A02(entry), crashReportData, writer);
                    } catch (Throwable th5) {
                        noteReportFieldFailure(crashReportData, AnonymousClass000.A0a(entry), th5);
                    }
                }
            }
        }
        populateCrashTimeData(fileBeingConsumed, errorReporter, acraReportingConfig, th, crashReportData, writer, z, z2);
        populateConstantDeviceData(acraReportingConfig, crashReportData, writer);
        populateCustomData(errorReporter, acraReportingConfig, th, crashReportData, writer);
        if (crashReportData.fieldFailures != null) {
            if (shouldAddField(ReportField.FIELD_FAILURES, crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(ReportField.FIELD_FAILURES, TextUtils.join(LogCatCollector.NEWLINE, crashReportData.fieldFailures), crashReportData, writer);
                } catch (Throwable th6) {
                    try {
                        C0Qr.A0K(ACRA.LOG_TAG, "error attaching field failures to report: continuing", th6);
                    } catch (Throwable unused) {
                    }
                }
            }
            crashReportData.fieldFailures = null;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    public static void populateCrashTimeData(@Nullable Spool.FileBeingConsumed fileBeingConsumed, ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, Throwable th, CrashReportData crashReportData, Writer writer, boolean z, boolean z2) {
        MinidumpReader minidumpReader;
        String string;
        String string2;
        Context context = errorReporter.getContext();
        boolean zA1V = AnonymousClass000.A1V(fileBeingConsumed);
        if (!zA1V) {
            minidumpReader = null;
        } else {
            try {
                minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            } catch (Exception e) {
                C0Qr.A0I(ACRA.LOG_TAG, "There was a problem reading the minidump", e);
            }
        }
        if (z && shouldAddField(ReportField.PROCESS_NAME, crashReportData, acraReportingConfig)) {
            try {
                if (!zA1V) {
                    string2 = getProcessName(context);
                } else {
                    string2 = minidumpReader.getString(MinidumpReader.MD_LINUX_CMD_LINE);
                    if (string2 == null) {
                        string2 = "";
                    }
                    int iIndexOf = string2.indexOf(0);
                    if (iIndexOf != -1) {
                        string2 = string2.substring(0, iIndexOf);
                    }
                }
                ErrorReporter.put(ReportField.PROCESS_NAME, string2, crashReportData, writer);
            } catch (Throwable th2) {
                noteReportFieldFailure(crashReportData, ReportField.PROCESS_NAME, th2);
            }
        }
        if (shouldAddField(ReportField.USER_APP_START_DATE, crashReportData, acraReportingConfig) && !zA1V) {
            try {
                ErrorReporter.put(ReportField.USER_APP_START_DATE, errorReporter.getAppStartDateFormat3339(), crashReportData, writer);
            } catch (Throwable th3) {
                noteReportFieldFailure(crashReportData, ReportField.USER_APP_START_DATE, th3);
            }
        }
        if (shouldAddField(ReportField.PROCESS_UPTIME, crashReportData, acraReportingConfig) && !zA1V) {
            try {
                ErrorReporter.put(ReportField.PROCESS_UPTIME, Long.toString(getProcessUptime(errorReporter)), crashReportData, writer);
            } catch (Throwable th4) {
                noteReportFieldFailure(crashReportData, ReportField.PROCESS_UPTIME, th4);
            }
        }
        if (shouldAddField(ReportField.DEVICE_UPTIME, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.DEVICE_UPTIME, Long.toString(SystemClock.elapsedRealtime()), crashReportData, writer);
            } catch (Throwable th5) {
                noteReportFieldFailure(crashReportData, ReportField.DEVICE_UPTIME, th5);
            }
        }
        if (shouldAddField(ReportField.APP_VERSION_CODE_IN_PACKAGE_MANAGER, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.APP_VERSION_CODE_IN_PACKAGE_MANAGER, getPackageManagerVersionCode(context), crashReportData, writer);
            } catch (Throwable th6) {
                noteReportFieldFailure(crashReportData, ReportField.APP_VERSION_CODE_IN_PACKAGE_MANAGER, th6);
            }
        }
        if (shouldAddField(ReportField.PUBLIC_SOURCE_DIR_IN_PACKAGE_MANAGER, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.PUBLIC_SOURCE_DIR_IN_PACKAGE_MANAGER, getPublicSourceDir(context), crashReportData, writer);
            } catch (Throwable th7) {
                noteReportFieldFailure(crashReportData, ReportField.PUBLIC_SOURCE_DIR_IN_PACKAGE_MANAGER, th7);
            }
        }
        if (shouldAddField(ReportField.PUBLIC_SOURCE_DIR_LAST_MODIFIED, crashReportData, acraReportingConfig)) {
            try {
                File fileA0D = AnonymousClass000.A0D(getPublicSourceDir(context));
                String string3 = "File doesn't exist";
                if (fileA0D.exists()) {
                    string3 = Long.toString(fileA0D.lastModified());
                }
                ErrorReporter.put(ReportField.PUBLIC_SOURCE_DIR_LAST_MODIFIED, string3, crashReportData, writer);
            } catch (Throwable th8) {
                noteReportFieldFailure(crashReportData, ReportField.PUBLIC_SOURCE_DIR_LAST_MODIFIED, th8);
            }
        }
        if (shouldAddField(ReportField.CRASH_CONFIGURATION, crashReportData, acraReportingConfig)) {
            try {
                Resources resources = context.getResources();
                if (resources != null) {
                    ErrorReporter.put(ReportField.CRASH_CONFIGURATION, ConfigurationInspector.toString(resources.getConfiguration()), crashReportData, writer);
                }
            } catch (Throwable th9) {
                noteReportFieldFailure(crashReportData, ReportField.CRASH_CONFIGURATION, th9);
            }
        }
        if (shouldAddField(ReportField.AVAILABLE_MEM_SIZE, crashReportData, acraReportingConfig) && !zA1V) {
            try {
                ErrorReporter.put(ReportField.AVAILABLE_MEM_SIZE, Long.toString(StatFsUtil.getAvailableInternalStorageSpace(1L)), crashReportData, writer);
            } catch (Throwable th10) {
                noteReportFieldFailure(crashReportData, ReportField.AVAILABLE_MEM_SIZE, th10);
            }
        }
        if (shouldAddField(ReportField.DUMPSYS_MEMINFO, crashReportData, acraReportingConfig) && !zA1V && !z2) {
            try {
                ErrorReporter.put(ReportField.DUMPSYS_MEMINFO, DumpSysCollector.collectMemInfo(context), crashReportData, writer);
            } catch (Throwable th11) {
                noteReportFieldFailure(crashReportData, ReportField.DUMPSYS_MEMINFO, th11);
            }
        }
        if (shouldAddField(ReportField.DUMPSYS_USERINFO, crashReportData, acraReportingConfig) && !z2) {
            try {
                ErrorReporter.put(ReportField.DUMPSYS_USERINFO, DumpSysCollector.Api17Utils.collectUserInfo(context), crashReportData, writer);
            } catch (Throwable th12) {
                noteReportFieldFailure(crashReportData, ReportField.DUMPSYS_USERINFO, th12);
            }
        }
        reportInternalStorageUsage(acraReportingConfig, crashReportData, writer);
        if (shouldAddField(ReportField.USER_CRASH_DATE, crashReportData, acraReportingConfig)) {
            try {
                Time time = new Time();
                if (!zA1V) {
                    time.setToNow();
                } else {
                    time.set(fileBeingConsumed.fileName.lastModified());
                }
                ErrorReporter.put(ReportField.USER_CRASH_DATE, time.format3339(false), crashReportData, writer);
            } catch (Throwable th13) {
                noteReportFieldFailure(crashReportData, ReportField.USER_CRASH_DATE, th13);
            }
        }
        if (shouldAddField(ReportField.ACTIVITY_LOG, crashReportData, acraReportingConfig) && !zA1V) {
            try {
                if (th instanceof OutOfMemoryError) {
                    string = errorReporter.getActivityLogger().toString();
                } else {
                    string = errorReporter.getActivityLogger().toString(5);
                }
                ErrorReporter.put(ReportField.ACTIVITY_LOG, string, crashReportData, writer);
            } catch (Throwable th14) {
                noteReportFieldFailure(crashReportData, ReportField.ACTIVITY_LOG, th14);
            }
        }
        if (shouldAddField(ReportField.PROCESS_NAME_BY_AMS, crashReportData, acraReportingConfig) && !zA1V) {
            try {
                ErrorReporter.put(ReportField.PROCESS_NAME_BY_AMS, getProcessNameFromAms(context), crashReportData, writer);
                resetProcessNameByAmsCache();
            } catch (Throwable th15) {
                noteReportFieldFailure(crashReportData, ReportField.PROCESS_NAME_BY_AMS, th15);
            }
        }
        if (shouldAddField(ReportField.OPEN_FD_COUNT, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.OPEN_FD_COUNT, String.valueOf(ProcFileReader.getProcFileReader().getOpenFDCount()), crashReportData, writer);
            } catch (Throwable th16) {
                noteReportFieldFailure(crashReportData, ReportField.OPEN_FD_COUNT, th16);
            }
        }
        try {
            ProcFileReader.OpenFDLimits openFDLimits = ProcFileReader.getProcFileReader().getOpenFDLimits();
            if (openFDLimits != null) {
                if (shouldAddField(ReportField.OPEN_FD_SOFT_LIMIT, crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(ReportField.OPEN_FD_SOFT_LIMIT, Integer.toString(openFDLimits.softLimit), crashReportData, writer);
                    } catch (Throwable th17) {
                        noteReportFieldFailure(crashReportData, ReportField.OPEN_FD_SOFT_LIMIT, th17);
                    }
                }
                if (shouldAddField(ReportField.OPEN_FD_HARD_LIMIT, crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(ReportField.OPEN_FD_HARD_LIMIT, Integer.toString(openFDLimits.hardLimit), crashReportData, writer);
                    } catch (Throwable th18) {
                        noteReportFieldFailure(crashReportData, ReportField.OPEN_FD_HARD_LIMIT, th18);
                    }
                }
            }
        } catch (Throwable th19) {
            C0Qr.A0K(ACRA.LOG_TAG, "unable to retrieve open FD info: not logging FD fields", th19);
        }
        if (shouldAddField(ReportField.RUNTIME_PERMISSIONS, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.RUNTIME_PERMISSIONS, PermissionsReporter.getAppGrantedPermissions(context), crashReportData, writer);
            } catch (Throwable th20) {
                noteReportFieldFailure(crashReportData, ReportField.RUNTIME_PERMISSIONS, th20);
            }
        }
        try {
            if (!zA1V) {
                if (shouldAddField(ReportField.LOGCAT, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.LOGCAT, LogCatCollector.collectLogCat(context, acraReportingConfig, null, false), crashReportData, writer);
                }
            } else if (acraReportingConfig.shouldReportField(ReportField.LOGCAT_NATIVE) && !crashReportData.containsKey(ReportField.LOGCAT)) {
                String customData = minidumpReader.getCustomData(ACRA.LOGCAT_FILE_KEY);
                C0Qr.A0R(ACRA.LOG_TAG, "logcat Logcat file name from minidump : %s", customData);
                ErrorReporter.put(ReportField.LOGCAT, LogCatCollector.collectLogCat(context, acraReportingConfig, null, customData, false, false, false), crashReportData, writer);
            }
        } catch (Throwable th21) {
            noteReportFieldFailure(crashReportData, ReportField.LOGCAT, th21);
        }
        if (shouldAddField(ReportField.LARGE_MEM_HEAP, crashReportData, acraReportingConfig) && !z2) {
            try {
                ErrorReporter.put(ReportField.LARGE_MEM_HEAP, DumpSysCollector.Api17Utils.Api11Utils.collectLargerMemoryInfo(context), crashReportData, writer);
            } catch (Throwable th22) {
                noteReportFieldFailure(crashReportData, ReportField.LARGE_MEM_HEAP, th22);
            }
        }
        if (shouldAddField(ReportField.OPEN_FILE_DESCRIPTORS, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.OPEN_FILE_DESCRIPTORS, ProcFileReader.getProcFileReader().getOpenFileDescriptors(), crashReportData, writer);
            } catch (Throwable th23) {
                noteReportFieldFailure(crashReportData, ReportField.OPEN_FILE_DESCRIPTORS, th23);
            }
        }
        if (shouldAddField(ReportField.DATA_FILE_LS_LR, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.DATA_FILE_LS_LR, CommandOutputCollector.collect("/system/bin/ls", "-lLR", context.getApplicationInfo().dataDir), crashReportData, writer);
            } catch (Throwable th24) {
                noteReportFieldFailure(crashReportData, ReportField.DATA_FILE_LS_LR, th24);
            }
        }
        if (zA1V) {
            return;
        }
        attachComponentStats(context, acraReportingConfig, crashReportData, writer);
    }
}
