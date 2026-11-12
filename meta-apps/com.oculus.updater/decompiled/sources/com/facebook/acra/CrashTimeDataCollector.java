package com.facebook.acra;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.res.Resources;
import android.os.Build;
import android.os.Process;
import android.os.SystemClock;
import android.text.TextUtils;
import android.text.format.Time;
import android.util.DisplayMetrics;
import android.view.Display;
import com.facebook.acra.AppComponentStats;
import com.facebook.acra.Spool;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.constants.ReportField;
import com.facebook.acra.util.CommandOutputCollector;
import com.facebook.acra.util.PackageManagerWrapper;
import com.facebook.acra.util.ProcFileReader;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.acra.util.minidump.MinidumpReader;
import com.facebook.annotations.DoNotOptimize;
import com.facebook.common.procread.ProcReader;
import com.facebook.debug.log.BLog;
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

/* loaded from: classes.dex */
public class CrashTimeDataCollector {
    private static final String ANDROID_RUNTIME_ART = "ART";
    private static final String ANDROID_RUNTIME_DALVIK = "DALVIK";
    private static final String ANDROID_RUNTIME_UNKNOWN = "UNKNOWN";
    private static final int DEFAULT_TRACE_COUNT_LIMIT = 5;
    private static final String JAVA_BOOT_CLASS_PATH = "java.boot.class.path";
    private static final String KNOWN_ART_JAR = "/system/framework/core-libart.jar";
    private static final String KNOWN_DALVIK_JAR = "/system/framework/core.jar";
    private static final String PROCESS_NAME_UNSET = "!";
    private static volatile String processNameByAms = "!";
    private static final Map<String, String> sDeviceSpecificFields = Collections.synchronizedMap(new TreeMap());
    private static volatile PackageManagerWrapper sPackageManagerWrapper;

    @TargetApi(19)
    @DoNotOptimize
    private static class Api19Utils {
        private Api19Utils() {
        }

        static boolean isLowRamDevice(Context context) {
            ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
            return activityManager != null && activityManager.isLowRamDevice();
        }
    }

    static boolean shouldAddField(String str, CrashReportData crashReportData, AcraReportingConfig acraReportingConfig) {
        return !crashReportData.containsKey(str) && acraReportingConfig.shouldReportField(str);
    }

    static boolean shouldAddLazyField(String str, CrashReportData crashReportData, AcraReportingConfig acraReportingConfig) {
        if (acraReportingConfig.shouldLazyFieldsOverwriteExistingValues()) {
            return acraReportingConfig.shouldReportField(str);
        }
        return shouldAddField(str, crashReportData, acraReportingConfig);
    }

    static void gatherCrashData(ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, String str, Throwable th, CrashReportData crashReportData, @Nullable Writer writer, @Nullable Spool.FileBeingConsumed fileBeingConsumed, boolean z, boolean z2) throws Exception {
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
            for (Map.Entry<String, String> entry : errorReporter.getConstantFields().entrySet()) {
                if (shouldAddField(entry.getKey(), crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(entry.getKey(), entry.getValue(), crashReportData, writer);
                    } catch (Throwable th5) {
                        noteReportFieldFailure(crashReportData, entry.getKey(), th5);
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
                    ErrorReporter.put(ReportField.FIELD_FAILURES, TextUtils.join("\n", crashReportData.fieldFailures), crashReportData, writer);
                } catch (Throwable th6) {
                    try {
                        BLog.w(ACRA.LOG_TAG, th6, "error attaching field failures to report: continuing");
                    } catch (Throwable unused) {
                    }
                }
            }
            crashReportData.fieldFailures = null;
        }
    }

    @TargetApi(21)
    @DoNotOptimize
    private static class Api21Utils {
        private Api21Utils() {
        }

        static String[] getCpuAbis() {
            return Build.SUPPORTED_ABIS;
        }
    }

    @SuppressLint({"CatchGeneralException"})
    private static void populateCrashTimeData(@Nullable Spool.FileBeingConsumed fileBeingConsumed, ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, Throwable th, CrashReportData crashReportData, Writer writer, boolean z, boolean z2) {
        MinidumpReader minidumpReader;
        ProcFileReader.OpenFDLimits openFDLimits;
        String str;
        String string;
        String string2;
        Context context = errorReporter.getContext();
        boolean z3 = fileBeingConsumed != null;
        if (z3) {
            try {
                minidumpReader = new MinidumpReader(fileBeingConsumed.file);
            } catch (Exception e) {
                BLog.e(ACRA.LOG_TAG, e, "There was a problem reading the minidump");
            }
        } else {
            minidumpReader = null;
        }
        if (z && shouldAddField(ReportField.PROCESS_NAME, crashReportData, acraReportingConfig)) {
            try {
                if (!z3) {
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
        if (shouldAddField(ReportField.USER_APP_START_DATE, crashReportData, acraReportingConfig) && !z3) {
            try {
                ErrorReporter.put(ReportField.USER_APP_START_DATE, errorReporter.getAppStartDateFormat3339(), crashReportData, writer);
            } catch (Throwable th3) {
                noteReportFieldFailure(crashReportData, ReportField.USER_APP_START_DATE, th3);
            }
        }
        if (shouldAddField(ReportField.PROCESS_UPTIME, crashReportData, acraReportingConfig) && !z3) {
            try {
                ErrorReporter.put(ReportField.PROCESS_UPTIME, Long.toString(getProcessUptime(errorReporter)), crashReportData, writer);
            } catch (Throwable th4) {
                noteReportFieldFailure(crashReportData, ReportField.PROCESS_UPTIME, th4);
            }
        }
        if (shouldAddField(ReportField.DEVICE_UPTIME, crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put(ReportField.DEVICE_UPTIME, Long.toString(getDeviceUptime()), crashReportData, writer);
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
                File file = new File(getPublicSourceDir(context));
                ErrorReporter.put(ReportField.PUBLIC_SOURCE_DIR_LAST_MODIFIED, file.exists() ? Long.toString(file.lastModified()) : "File doesn't exist", crashReportData, writer);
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
        if (shouldAddField(ReportField.AVAILABLE_MEM_SIZE, crashReportData, acraReportingConfig) && !z3) {
            try {
                ErrorReporter.put(ReportField.AVAILABLE_MEM_SIZE, Long.toString(StatFsUtil.getAvailableInternalStorageSpace(1L)), crashReportData, writer);
            } catch (Throwable th10) {
                noteReportFieldFailure(crashReportData, ReportField.AVAILABLE_MEM_SIZE, th10);
            }
        }
        if (shouldAddField(ReportField.DUMPSYS_MEMINFO, crashReportData, acraReportingConfig) && !z3 && !z2) {
            try {
                ErrorReporter.put(ReportField.DUMPSYS_MEMINFO, DumpSysCollector.collectMemInfo(context), crashReportData, writer);
            } catch (Throwable th11) {
                noteReportFieldFailure(crashReportData, ReportField.DUMPSYS_MEMINFO, th11);
            }
        }
        if (shouldAddField(ReportField.DUMPSYS_USERINFO, crashReportData, acraReportingConfig) && !z2) {
            try {
                ErrorReporter.put(ReportField.DUMPSYS_USERINFO, DumpSysCollector.collectUserInfo(context), crashReportData, writer);
            } catch (Throwable th12) {
                noteReportFieldFailure(crashReportData, ReportField.DUMPSYS_USERINFO, th12);
            }
        }
        reportInternalStorageUsage(acraReportingConfig, crashReportData, writer);
        if (shouldAddField(ReportField.USER_CRASH_DATE, crashReportData, acraReportingConfig)) {
            try {
                Time time = new Time();
                if (!z3) {
                    time.setToNow();
                } else {
                    time.set(fileBeingConsumed.fileName.lastModified());
                }
                ErrorReporter.put(ReportField.USER_CRASH_DATE, time.format3339(false), crashReportData, writer);
            } catch (Throwable th13) {
                noteReportFieldFailure(crashReportData, ReportField.USER_CRASH_DATE, th13);
            }
        }
        if (shouldAddField(ReportField.ACTIVITY_LOG, crashReportData, acraReportingConfig) && !z3) {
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
        if (shouldAddField(ReportField.PROCESS_NAME_BY_AMS, crashReportData, acraReportingConfig) && !z3) {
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
            openFDLimits = ProcFileReader.getProcFileReader().getOpenFDLimits();
        } catch (Throwable th17) {
            BLog.w(ACRA.LOG_TAG, th17, "unable to retrieve open FD info: not logging FD fields");
            openFDLimits = null;
        }
        if (openFDLimits != null) {
            if (shouldAddField(ReportField.OPEN_FD_SOFT_LIMIT, crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(ReportField.OPEN_FD_SOFT_LIMIT, Integer.toString(openFDLimits.softLimit), crashReportData, writer);
                } catch (Throwable th18) {
                    noteReportFieldFailure(crashReportData, ReportField.OPEN_FD_SOFT_LIMIT, th18);
                }
            }
            if (shouldAddField(ReportField.OPEN_FD_HARD_LIMIT, crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(ReportField.OPEN_FD_HARD_LIMIT, Integer.toString(openFDLimits.hardLimit), crashReportData, writer);
                } catch (Throwable th19) {
                    noteReportFieldFailure(crashReportData, ReportField.OPEN_FD_HARD_LIMIT, th19);
                }
            }
        }
        if (shouldAddField(ReportField.RUNTIME_PERMISSIONS, crashReportData, acraReportingConfig)) {
            try {
                if (Build.VERSION.SDK_INT >= 23) {
                    ErrorReporter.put(ReportField.RUNTIME_PERMISSIONS, PermissionsReporter.getAppGrantedPermissions(context), crashReportData, writer);
                }
            } catch (Throwable th20) {
                noteReportFieldFailure(crashReportData, ReportField.RUNTIME_PERMISSIONS, th20);
            }
        }
        if (!z3) {
            if (shouldAddField(ReportField.LOGCAT, crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(ReportField.LOGCAT, LogCatCollector.collectLogCat(context, acraReportingConfig, null, false), crashReportData, writer);
                } catch (Throwable th21) {
                    noteReportFieldFailure(crashReportData, ReportField.LOGCAT, th21);
                }
            }
            if (Build.VERSION.SDK_INT < 19) {
                if (shouldAddField(ReportField.EVENTSLOG, crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(ReportField.EVENTSLOG, LogCatCollector.collectLogCat(context, acraReportingConfig, "events", false), crashReportData, writer);
                    } catch (Throwable th22) {
                        noteReportFieldFailure(crashReportData, ReportField.EVENTSLOG, th22);
                    }
                }
                if (shouldAddField(ReportField.RADIOLOG, crashReportData, acraReportingConfig)) {
                    try {
                        ErrorReporter.put(ReportField.RADIOLOG, LogCatCollector.collectLogCat(context, acraReportingConfig, "radio", false), crashReportData, writer);
                    } catch (Throwable th23) {
                        noteReportFieldFailure(crashReportData, ReportField.RADIOLOG, th23);
                    }
                }
            }
        } else if (acraReportingConfig.shouldReportField(ReportField.LOGCAT_NATIVE) && !crashReportData.containsKey(ReportField.LOGCAT)) {
            if (z3) {
                try {
                    String customData = minidumpReader.getCustomData(ACRA.LOGCAT_FILE_KEY);
                    BLog.w(ACRA.LOG_TAG, "logcat Logcat file name from minidump : %s", customData);
                    str = customData;
                } catch (Throwable th24) {
                    noteReportFieldFailure(crashReportData, ReportField.LOGCAT, th24);
                }
            } else {
                str = null;
            }
            ErrorReporter.put(ReportField.LOGCAT, LogCatCollector.collectLogCat(context, acraReportingConfig, null, str, false, false, false), crashReportData, writer);
        }
        if (shouldAddField(ReportField.LARGE_MEM_HEAP, crashReportData, acraReportingConfig) && !z2) {
            try {
                if (Build.VERSION.SDK_INT >= 11) {
                    ErrorReporter.put(ReportField.LARGE_MEM_HEAP, DumpSysCollector.collectLargerMemoryInfo(context), crashReportData, writer);
                }
            } catch (Throwable th25) {
                noteReportFieldFailure(crashReportData, ReportField.LARGE_MEM_HEAP, th25);
            }
        }
        if (Build.VERSION.SDK_INT >= 16) {
            if (shouldAddField(ReportField.OPEN_FILE_DESCRIPTORS, crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(ReportField.OPEN_FILE_DESCRIPTORS, ProcFileReader.getProcFileReader().getOpenFileDescriptors(), crashReportData, writer);
                } catch (Throwable th26) {
                    noteReportFieldFailure(crashReportData, ReportField.OPEN_FILE_DESCRIPTORS, th26);
                }
            }
            if (shouldAddField(ReportField.DATA_FILE_LS_LR, crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(ReportField.DATA_FILE_LS_LR, CommandOutputCollector.collect("/system/bin/ls", "-lLR", context.getApplicationInfo().dataDir), crashReportData, writer);
                } catch (Throwable th27) {
                    noteReportFieldFailure(crashReportData, ReportField.DATA_FILE_LS_LR, th27);
                }
            }
        }
        if (z3) {
            return;
        }
        attachComponentStats(context, acraReportingConfig, crashReportData, writer);
    }

    private static void attachComponentStats(Context context, AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, Writer writer) {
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

    private static String getProcessName(Context context) {
        String processNameFromAmsOrNull = getProcessNameFromAmsOrNull(context);
        if (processNameFromAmsOrNull == null && (processNameFromAmsOrNull = (String) ProcReader.readProcFileEntirely("/proc/self/cmdline").first) != null) {
            processNameFromAmsOrNull = processNameFromAmsOrNull.trim();
        }
        return processNameFromAmsOrNull == null ? "" : processNameFromAmsOrNull;
    }

    /* JADX WARN: Removed duplicated region for block: B:110:0x01e1  */
    /* JADX WARN: Removed duplicated region for block: B:130:0x01e7 A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:51:0x00fb  */
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void populateConstantDeviceData(com.facebook.acra.config.AcraReportingConfig r22, com.facebook.acra.CrashReportData r23, java.io.Writer r24) {
        /*
            Method dump skipped, instructions count: 582
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashTimeDataCollector.populateConstantDeviceData(com.facebook.acra.config.AcraReportingConfig, com.facebook.acra.CrashReportData, java.io.Writer):void");
    }

    private static void populateCustomData(ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, Throwable th, CrashReportData crashReportData, Writer writer) {
        for (Map.Entry<String, String> entry : errorReporter.getCustomFieldsSnapshot().entrySet()) {
            if (shouldAddField(entry.getKey(), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(entry.getKey(), entry.getValue(), crashReportData, writer);
                } catch (Throwable th2) {
                    noteReportFieldFailure(crashReportData, entry.getKey(), th2);
                }
            }
        }
        for (Map.Entry<String, CustomReportDataSupplier> entry2 : errorReporter.getLazyCustomFieldsSnapshot().entrySet()) {
            if (shouldAddLazyField(entry2.getKey(), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(entry2.getKey(), entry2.getValue().getCustomData(th), crashReportData, writer);
                } catch (Throwable th3) {
                    noteReportFieldFailure(crashReportData, entry2.getKey(), th3);
                }
            }
        }
    }

    static void noteReportFieldFailure(CrashReportData crashReportData, String str, Throwable th) {
        try {
            if (crashReportData.fieldFailures == null) {
                crashReportData.fieldFailures = new ArrayList<>();
            }
            crashReportData.fieldFailures.add(String.format("%s: [%s]", str, th));
        } catch (Throwable th2) {
            try {
                BLog.w(ACRA.LOG_TAG, th2, "ignoring failing remembering failure for custom field: %s", str);
            } catch (Throwable unused) {
            }
        }
    }

    @Nullable
    private static String getProcessNameFromAmsOrNull(Context context) {
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses;
        String str = processNameByAms;
        if (!PROCESS_NAME_UNSET.equals(str)) {
            return str;
        }
        int iMyPid = Process.myPid();
        ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
        String str2 = null;
        if (activityManager == null || (runningAppProcesses = activityManager.getRunningAppProcesses()) == null) {
            return null;
        }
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
        return str2;
    }

    private static void resetProcessNameByAmsCache() {
        processNameByAms = PROCESS_NAME_UNSET;
    }

    static String getProcessNameFromAms(Context context) {
        String processNameFromAmsOrNull = getProcessNameFromAmsOrNull(context);
        return processNameFromAmsOrNull == null ? "n/a" : processNameFromAmsOrNull;
    }

    static String getPackageManagerVersionCode(Context context) throws PackageManager.NameNotFoundException {
        PackageManager packageManager = context.getPackageManager();
        if (packageManager == null) {
            return "no package manager";
        }
        try {
            return packageManager.getPackageInfo(context.getApplicationInfo().packageName, 0) == null ? "no package info" : Long.toString(r2.versionCode);
        } catch (PackageManager.NameNotFoundException e) {
            return e.toString();
        }
    }

    static String getPublicSourceDir(Context context) {
        try {
            return context.createPackageContext(context.getPackageName(), 0).getApplicationInfo().publicSourceDir;
        } catch (PackageManager.NameNotFoundException unused) {
            return "package name not found";
        }
    }

    private static long getProcessUptime(ErrorReporter errorReporter) {
        return SystemClock.uptimeMillis() - errorReporter.getAppStartTickTimeMs();
    }

    private static long getDeviceUptime() {
        return SystemClock.elapsedRealtime();
    }

    private static String getAndroidRuntime() {
        if (Build.VERSION.SDK_INT < 19) {
            return ANDROID_RUNTIME_DALVIK;
        }
        String property = System.getProperty(JAVA_BOOT_CLASS_PATH);
        return property != null ? property.contains(KNOWN_ART_JAR) ? ANDROID_RUNTIME_ART : property.contains(KNOWN_DALVIK_JAR) ? ANDROID_RUNTIME_DALVIK : ANDROID_RUNTIME_UNKNOWN : ANDROID_RUNTIME_UNKNOWN;
    }

    private static String getCpuAbis() {
        String string = Arrays.toString(Build.VERSION.SDK_INT >= 21 ? Api21Utils.getCpuAbis() : new String[]{Build.CPU_ABI, Build.CPU_ABI2});
        int length = string.length();
        if (length < 2 || string.charAt(0) != '[') {
            return string;
        }
        int i = length - 1;
        return string.charAt(i) == ']' ? string.substring(1, i) : string;
    }

    private static String toString(Display display) {
        if (display == null) {
            return "";
        }
        DisplayMetrics displayMetrics = new DisplayMetrics();
        display.getMetrics(displayMetrics);
        return "width=" + display.getWidth() + "\nheight=" + display.getHeight() + "\npixelFormat=" + display.getPixelFormat() + "\nrefreshRate=" + display.getRefreshRate() + "fps\nmetrics.density=x" + displayMetrics.density + "\nmetrics.scaledDensity=x" + displayMetrics.scaledDensity + "\nmetrics.widthPixels=" + displayMetrics.widthPixels + "\nmetrics.heightPixels=" + displayMetrics.heightPixels + "\nmetrics.xdpi=" + displayMetrics.xdpi + "\nmetrics.ydpi=" + displayMetrics.ydpi;
    }

    private static PackageManagerWrapper getPackageManagerWrapper(Context context) {
        if (sPackageManagerWrapper == null) {
            sPackageManagerWrapper = new PackageManagerWrapper(context, ACRA.LOG_TAG);
        }
        return sPackageManagerWrapper;
    }

    private static void reportInternalStorageUsage(AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, @Nullable Writer writer) {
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

    @Nullable
    private static PackageInfo getWebViewPackageInfo(Context context) {
        String str;
        try {
            if (Build.VERSION.SDK_INT >= 21 && Build.VERSION.SDK_INT <= 23) {
                str = (String) Class.forName("android.webkit.WebViewFactory").getMethod("getWebViewPackageName", new Class[0]).invoke(null, new Object[0]);
            } else {
                str = (String) Class.forName("android.webkit.WebViewUpdateService").getMethod("getCurrentWebViewPackageName", new Class[0]).invoke(null, new Object[0]);
            }
            if (str == null) {
                return null;
            }
            return getPackageManagerWrapper(context).getPackageInfo(str, 0);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }
}
