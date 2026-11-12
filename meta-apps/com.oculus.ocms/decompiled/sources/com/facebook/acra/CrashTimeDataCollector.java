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
import com.oculus.common.build.BuildConfig;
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
import kotlin.AnonymousClass008;
import kotlin.C01450Jc;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;

/* loaded from: classes2.dex */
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
            String str = Build.VERSION.SDK_INT <= 23 ? (String) Class.forName("android.webkit.WebViewFactory").getMethod("getWebViewPackageName", new Class[0]).invoke(null, new Object[0]) : (String) Class.forName("android.webkit.WebViewUpdateService").getMethod("getCurrentWebViewPackageName", new Class[0]).invoke(null, new Object[0]);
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
            ArrayList<String> arrayListA0c = crashReportData.fieldFailures;
            if (arrayListA0c == null) {
                arrayListA0c = AnonymousClass000.A0c();
                crashReportData.fieldFailures = arrayListA0c;
            }
            arrayListA0c.add(String.format("%s: [%s]", AnonymousClass000.A1P(str, th, 2)));
        } catch (Throwable th2) {
            try {
                C0LP.A0R(ACRA.LOG_TAG, "ignoring failing remembering failure for custom field: %s", th2, str);
            } catch (Throwable unused) {
            }
        }
    }

    @TargetApi(21)
    @DoNotOptimize
    public static class Api21Utils {
        public static String[] getCpuAbis() {
            return Build.SUPPORTED_ABIS;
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
        StringBuilder sbA0Y = AnonymousClass000.A0Y("width=");
        sbA0Y.append(display.getWidth());
        sbA0Y.append('\n');
        sbA0Y.append("height=");
        sbA0Y.append(display.getHeight());
        sbA0Y.append('\n');
        sbA0Y.append("pixelFormat=");
        sbA0Y.append(display.getPixelFormat());
        sbA0Y.append('\n');
        sbA0Y.append("refreshRate=");
        sbA0Y.append(display.getRefreshRate());
        sbA0Y.append("fps");
        sbA0Y.append('\n');
        sbA0Y.append("metrics.density=x");
        sbA0Y.append(displayMetrics.density);
        sbA0Y.append('\n');
        sbA0Y.append("metrics.scaledDensity=x");
        sbA0Y.append(displayMetrics.scaledDensity);
        sbA0Y.append('\n');
        sbA0Y.append("metrics.widthPixels=");
        sbA0Y.append(displayMetrics.widthPixels);
        sbA0Y.append('\n');
        sbA0Y.append("metrics.heightPixels=");
        sbA0Y.append(displayMetrics.heightPixels);
        sbA0Y.append('\n');
        sbA0Y.append("metrics.xdpi=");
        sbA0Y.append(displayMetrics.xdpi);
        sbA0Y.append('\n');
        sbA0Y.append("metrics.ydpi=");
        sbA0Y.append(displayMetrics.ydpi);
        return sbA0Y.toString();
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
        String str = (String) C01450Jc.A00().first;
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
        String strCollectConstants;
        boolean z;
        boolean zA1I;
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
                                    strCollectConstants = getAndroidRuntime();
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case -1905220446:
                                if (str.equals(ReportField.DISPLAY)) {
                                    strCollectConstants = toString(((WindowManager) applicationContext.getSystemService("window")).getDefaultDisplay());
                                    z = true;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case -1605187834:
                                if (str.equals(ReportField.TOTAL_MEM_SIZE)) {
                                    strCollectConstants = Long.toString(StatFsUtil.getTotalInternalStorageSpace(1L));
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case -522074816:
                                if (str.equals(ReportField.INSTALLATION_ID)) {
                                    strCollectConstants = Installation.id(applicationContext);
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case -450347134:
                                if (str.equals(ReportField.PLAY_SERVICES_VERSION)) {
                                    strCollectConstants = ReflectionCollector.getPlayServicesVersion(applicationContext);
                                    zA1I = AnonymousClass000.A1I(strCollectConstants);
                                    z = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case -94228910:
                                if (str.equals(ReportField.WEBVIEW_VERSION)) {
                                    strCollectConstants = null;
                                    PackageInfo webViewPackageInfo = getWebViewPackageInfo(applicationContext);
                                    if (webViewPackageInfo != null) {
                                        strCollectConstants = webViewPackageInfo.versionName;
                                        zA1I = true;
                                    } else {
                                        zA1I = false;
                                    }
                                    z = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 52048902:
                                if (str.equals(ReportField.DEVICE_FEATURES)) {
                                    strCollectConstants = DeviceFeaturesCollector.getFeatures(applicationContext);
                                    z = true;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 63557198:
                                if (str.equals(ReportField.BUILD)) {
                                    strCollectConstants = ReflectionCollector.collectConstants(Build.class);
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 1052445527:
                                if (str.equals(ReportField.IS_LOW_RAM_DEVICE)) {
                                    try {
                                        strCollectConstants = Boolean.toString(Api19Utils.isLowRamDevice(applicationContext));
                                        z = true;
                                        zA1I = true;
                                        map.put(str, strCollectConstants);
                                        if (zA1I) {
                                        }
                                    } catch (Throwable unused) {
                                        break;
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 1171703578:
                                if (str.equals(ReportField.JAIL_BROKEN)) {
                                    strCollectConstants = CrashTimeDataCollectorHelper.getJailStatus();
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 1460053360:
                                if (str.equals(ReportField.IS_64_BIT_BUILD)) {
                                    strCollectConstants = Boolean.toString(BuildConfig.CPU_FILTERS.contains("64"));
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 1730504971:
                                if (str.equals(ReportField.DEVICE_CPU_ABIS)) {
                                    strCollectConstants = getCpuAbis();
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            case 2067056115:
                                if (str.equals(ReportField.ENVIRONMENT)) {
                                    strCollectConstants = ReflectionCollector.collectStaticGettersResults(Environment.class);
                                    z = false;
                                    zA1I = true;
                                    map.put(str, strCollectConstants);
                                    if (zA1I) {
                                    }
                                }
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                            default:
                                throw C04780kz.A0o(AnonymousClass008.A06("Missing case for ", str));
                                break;
                        }
                    } else {
                        strCollectConstants = map.get(str);
                        z = false;
                    }
                    try {
                        ErrorReporter.put(str, strCollectConstants, crashReportData, writer);
                    } catch (Throwable th) {
                        th = th;
                        if (!z) {
                            noteReportFieldFailure(crashReportData, str, th);
                        }
                    }
                } catch (Throwable th2) {
                    th = th2;
                }
            }
            i++;
        } while (i < 13);
    }

    public static void populateCustomData(ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, Throwable th, CrashReportData crashReportData, Writer writer) {
        Iterator itA0g = AnonymousClass000.A0g(errorReporter.getCustomFieldsSnapshot());
        while (itA0g.hasNext()) {
            Map.Entry entryA0h = AnonymousClass000.A0h(itA0g);
            if (shouldAddField(C04780kz.A0v(entryA0h), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(C04780kz.A0v(entryA0h), C04790l0.A0r(entryA0h), crashReportData, writer);
                } catch (Throwable th2) {
                    noteReportFieldFailure(crashReportData, C04780kz.A0v(entryA0h), th2);
                }
            }
        }
        Iterator itA0g2 = AnonymousClass000.A0g(errorReporter.getLazyCustomFieldsSnapshot());
        while (itA0g2.hasNext()) {
            Map.Entry entryA0h2 = AnonymousClass000.A0h(itA0g2);
            if (shouldAddLazyField(C04780kz.A0v(entryA0h2), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(C04780kz.A0v(entryA0h2), ((CustomReportDataSupplier) entryA0h2.getValue()).getCustomData(th), crashReportData, writer);
                } catch (Throwable th3) {
                    noteReportFieldFailure(crashReportData, C04780kz.A0v(entryA0h2), th3);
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
            Iterator itA0g = AnonymousClass000.A0g(errorReporter.getConstantFields());
            while (itA0g.hasNext()) {
                Map.Entry entry = (Map.Entry) itA0g.next();
                if (shouldAddField(C04780kz.A0v(entry), crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(C04780kz.A0v(entry), C04790l0.A0r(entry), crashReportData, writer);
                    } catch (Throwable th5) {
                        noteReportFieldFailure(crashReportData, C04780kz.A0v(entry), th5);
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
                        C0LP.A0P(ACRA.LOG_TAG, "error attaching field failures to report: continuing", th6);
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
        String processName;
        Context context = errorReporter.getContext();
        boolean zA1I = AnonymousClass000.A1I(fileBeingConsumed);
        if (!zA1I) {
            minidumpReader = null;
        } else {
            try {
                minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            } catch (Exception e) {
                C0LP.A0N(ACRA.LOG_TAG, "There was a problem reading the minidump", e);
            }
        }
        if (z && shouldAddField(ReportField.PROCESS_NAME, crashReportData, acraReportingConfig)) {
            try {
                if (zA1I) {
                    processName = minidumpReader.getString(MinidumpReader.MD_LINUX_CMD_LINE);
                    if (processName == null) {
                        processName = "";
                    }
                    int iIndexOf = processName.indexOf(0);
                    if (iIndexOf != -1) {
                        processName = processName.substring(0, iIndexOf);
                    }
                } else {
                    processName = getProcessName(context);
                }
                ErrorReporter.put(ReportField.PROCESS_NAME, processName, crashReportData, writer);
            } catch (Throwable th2) {
                noteReportFieldFailure(crashReportData, ReportField.PROCESS_NAME, th2);
            }
        }
        if (shouldAddField(ReportField.USER_APP_START_DATE, crashReportData, acraReportingConfig) && !zA1I) {
            try {
                ErrorReporter.put(ReportField.USER_APP_START_DATE, errorReporter.getAppStartDateFormat3339(), crashReportData, writer);
            } catch (Throwable th3) {
                noteReportFieldFailure(crashReportData, ReportField.USER_APP_START_DATE, th3);
            }
        }
        if (shouldAddField(ReportField.PROCESS_UPTIME, crashReportData, acraReportingConfig) && !zA1I) {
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
                File fileA0d = C04790l0.A0d(getPublicSourceDir(context));
                String string2 = "File doesn't exist";
                if (fileA0d.exists()) {
                    string2 = Long.toString(fileA0d.lastModified());
                }
                ErrorReporter.put(ReportField.PUBLIC_SOURCE_DIR_LAST_MODIFIED, string2, crashReportData, writer);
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
        if (shouldAddField(ReportField.AVAILABLE_MEM_SIZE, crashReportData, acraReportingConfig) && !zA1I) {
            try {
                ErrorReporter.put(ReportField.AVAILABLE_MEM_SIZE, Long.toString(StatFsUtil.getAvailableInternalStorageSpace(1L)), crashReportData, writer);
            } catch (Throwable th10) {
                noteReportFieldFailure(crashReportData, ReportField.AVAILABLE_MEM_SIZE, th10);
            }
        }
        if (shouldAddField(ReportField.DUMPSYS_MEMINFO, crashReportData, acraReportingConfig) && !zA1I && !z2) {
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
                if (zA1I) {
                    time.set(fileBeingConsumed.fileName.lastModified());
                } else {
                    time.setToNow();
                }
                ErrorReporter.put(ReportField.USER_CRASH_DATE, time.format3339(false), crashReportData, writer);
            } catch (Throwable th13) {
                noteReportFieldFailure(crashReportData, ReportField.USER_CRASH_DATE, th13);
            }
        }
        if (shouldAddField("ACTIVITY_LOG", crashReportData, acraReportingConfig) && !zA1I) {
            try {
                if (th instanceof OutOfMemoryError) {
                    string = errorReporter.getActivityLogger().toString();
                } else {
                    string = errorReporter.getActivityLogger().toString(5);
                }
                ErrorReporter.put("ACTIVITY_LOG", string, crashReportData, writer);
            } catch (Throwable th14) {
                noteReportFieldFailure(crashReportData, "ACTIVITY_LOG", th14);
            }
        }
        if (shouldAddField(ReportField.PROCESS_NAME_BY_AMS, crashReportData, acraReportingConfig) && !zA1I) {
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
            C0LP.A0P(ACRA.LOG_TAG, "unable to retrieve open FD info: not logging FD fields", th19);
        }
        if (shouldAddField(ReportField.RUNTIME_PERMISSIONS, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.RUNTIME_PERMISSIONS, PermissionsReporter.getAppGrantedPermissions(context), crashReportData, writer);
            } catch (Throwable th20) {
                noteReportFieldFailure(crashReportData, ReportField.RUNTIME_PERMISSIONS, th20);
            }
        }
        try {
            if (!zA1I) {
                if (shouldAddField(ReportField.LOGCAT, crashReportData, acraReportingConfig)) {
                    ErrorReporter.put(ReportField.LOGCAT, LogCatCollector.collectLogCat(context, acraReportingConfig, null, false), crashReportData, writer);
                }
            } else if (acraReportingConfig.shouldReportField(ReportField.LOGCAT_NATIVE) && !crashReportData.containsKey(ReportField.LOGCAT)) {
                String customData = minidumpReader.getCustomData(ACRA.LOGCAT_FILE_KEY);
                C0LP.A0V(ACRA.LOG_TAG, "logcat Logcat file name from minidump : %s", customData);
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
        if (zA1I) {
            return;
        }
        attachComponentStats(context, acraReportingConfig, crashReportData, writer);
    }
}
