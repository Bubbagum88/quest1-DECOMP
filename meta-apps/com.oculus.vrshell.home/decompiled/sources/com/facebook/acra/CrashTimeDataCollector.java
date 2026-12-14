package com.facebook.acra;

import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.os.Build;
import android.os.Process;
import com.facebook.acra.AppComponentStats;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.util.PackageManagerWrapper;
import com.facebook.acra.util.StatFsUtil;
import com.facebook.debug.log.BLog;
import java.io.Writer;
import java.lang.reflect.InvocationTargetException;
import java.util.ArrayList;
import java.util.Collections;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.TreeMap;
import javax.annotation.Nullable;

/* loaded from: classes.dex */
public final class CrashTimeDataCollector {
    private static volatile String processNameByAms = "!";
    private static final Map<String, String> sDeviceSpecificFields = Collections.synchronizedMap(new TreeMap());
    private static volatile PackageManagerWrapper sPackageManagerWrapper;

    static boolean shouldAddField(String str, CrashReportData crashReportData, AcraReportingConfig acraReportingConfig) {
        return !crashReportData.containsKey(str) && acraReportingConfig.shouldReportField(str);
    }

    /* JADX WARN: Can't wrap try/catch for region: R(62:0|1|(2:340|341)|3|(2:9|10)|14|(3:16|17|18)|22|(3:24|(4:27|(3:29|30|32)(1:37)|33|25)|38)|39|(1:41)(1:339)|(49:333|334|335|44|(3:48|(3:50|(1:54)|(1:56))(4:59|(1:61)|62|(1:64))|57)|67|(2:70|71)|75|(2:78|79)|83|(2:328|329)|85|(2:323|324)|87|(2:318|319)|89|(4:310|311|(1:313)|314)|91|(3:303|304|(1:306))|93|(3:96|97|98)|102|(1:302)(5:106|107|108|109|110)|111|(4:114|115|(1:117)(1:120)|118)|123|(4:287|288|(1:290)(1:293)|291)|125|(1:286)(6:128|129|130|131|(2:133|134)(1:280)|135)|136|(2:139|140)|144|(2:146|147)|151|152|(4:154|(2:163|164)|156|(2:158|159))|168|(3:269|270|(1:272))|170|(4:172|(3:174|175|176)(1:250)|177|(4:179|(2:188|189)|181|(2:183|184)))(2:251|(12:(3:263|264|265)(1:256)|257|258|259|194|(3:197|198|(3:200|(3:202|(1:204)|205)|206))|210|(1:212)(1:246)|(4:214|(2:223|224)|216|(2:218|219))|(1:229)|230|(4:232|(2:237|238)|234|235)(1:245)))|193|194|(3:197|198|(0))|210|(0)(0)|(0)|(0)|230|(0)(0))|43|44|(4:46|48|(0)(0)|57)|67|(2:70|71)|75|(2:78|79)|83|(0)|85|(0)|87|(0)|89|(0)|91|(0)|93|(3:96|97|98)|102|(0)|302|111|(4:114|115|(0)(0)|118)|123|(0)|125|(0)|286|136|(2:139|140)|144|(0)|151|152|(0)|168|(0)|170|(0)(0)|193|194|(0)|210|(0)(0)|(0)|(0)|230|(0)(0)|(1:(1:243))) */
    /* JADX WARN: Code restructure failed: missing block: B:277:0x04f8, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:278:0x04f9, code lost:
    
        com.facebook.debug.log.BLog.w(com.facebook.acra.ACRA.LOG_TAG, r0, "unable to retrieve open FD info: not logging FD fields");
        r8 = null;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:113:0x041a A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x0424 A[Catch: all -> 0x0442, TryCatch #19 {all -> 0x0442, blocks: (B:115:0x041c, B:117:0x0424, B:118:0x043e), top: B:114:0x041c }] */
    /* JADX WARN: Removed duplicated region for block: B:120:0x043c  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0482 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x04b9 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:146:0x04d7 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:154:0x0503  */
    /* JADX WARN: Removed duplicated region for block: B:172:0x0559  */
    /* JADX WARN: Removed duplicated region for block: B:196:0x05f7 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:200:0x05ff A[Catch: all -> 0x0635, TryCatch #12 {all -> 0x0635, blocks: (B:198:0x05f9, B:200:0x05ff, B:202:0x0607, B:204:0x0616, B:205:0x062b, B:206:0x062f), top: B:197:0x05f9 }] */
    /* JADX WARN: Removed duplicated region for block: B:212:0x0641  */
    /* JADX WARN: Removed duplicated region for block: B:214:0x0646  */
    /* JADX WARN: Removed duplicated region for block: B:229:0x0692  */
    /* JADX WARN: Removed duplicated region for block: B:232:0x069f  */
    /* JADX WARN: Removed duplicated region for block: B:245:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:246:0x0643  */
    /* JADX WARN: Removed duplicated region for block: B:251:0x05ac  */
    /* JADX WARN: Removed duplicated region for block: B:269:0x053f A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:287:0x0453 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:303:0x01a2 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:310:0x0175 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:318:0x015d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:323:0x0149 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:328:0x0131 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00bd A[Catch: all -> 0x00f2, TRY_ENTER, TryCatch #9 {all -> 0x00f2, blocks: (B:50:0x00bd, B:52:0x00c3, B:54:0x00cf, B:57:0x00ee, B:59:0x00d8, B:62:0x00e3, B:64:0x00ea), top: B:48:0x00bb }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00d8 A[Catch: all -> 0x00f2, TryCatch #9 {all -> 0x00f2, blocks: (B:50:0x00bd, B:52:0x00c3, B:54:0x00cf, B:57:0x00ee, B:59:0x00d8, B:62:0x00e3, B:64:0x00ea), top: B:48:0x00bb }] */
    /* JADX WARN: Type inference failed for: r10v0 */
    /* JADX WARN: Type inference failed for: r10v10 */
    /* JADX WARN: Type inference failed for: r10v11 */
    /* JADX WARN: Type inference failed for: r10v12, types: [java.lang.String] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    static void gatherCrashData(com.facebook.acra.ErrorReporter r20, com.facebook.acra.config.AcraReportingConfig r21, java.lang.String r22, java.lang.Throwable r23, com.facebook.acra.CrashReportData r24, @javax.annotation.Nullable java.io.Writer r25, @javax.annotation.Nullable com.facebook.acra.Spool.FileBeingConsumed r26, boolean r27, boolean r28) throws java.lang.Exception {
        /*
            Method dump skipped, instructions count: 1728
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashTimeDataCollector.gatherCrashData(com.facebook.acra.ErrorReporter, com.facebook.acra.config.AcraReportingConfig, java.lang.String, java.lang.Throwable, com.facebook.acra.CrashReportData, java.io.Writer, com.facebook.acra.Spool$FileBeingConsumed, boolean, boolean):void");
    }

    private static void attachComponentStats(Context context, AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, Writer writer) {
        if (shouldAddField("COMPONENTS_TOTAL", crashReportData, acraReportingConfig) || shouldAddField("COMPONENTS_ENABLED", crashReportData, acraReportingConfig) || shouldAddField("COMPONENTS_DISABLED", crashReportData, acraReportingConfig) || shouldAddField("COMPONENTS_DEFAULT", crashReportData, acraReportingConfig) || shouldAddField("COMPONENTS_DISABLED_NAMES", crashReportData, acraReportingConfig) || shouldAddField("COMPONENTS_DEFAULT_NAMES", crashReportData, acraReportingConfig) || shouldAddField("COMPONENTS_FLAG_STATE", crashReportData, acraReportingConfig)) {
            try {
                AppComponentStats.Stats stats = new AppComponentStats(context).getStats();
                if (shouldAddField("COMPONENTS_TOTAL", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_TOTAL", Integer.toString(stats.totalCount), crashReportData, writer);
                }
                if (shouldAddField("COMPONENTS_ENABLED", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_ENABLED", Integer.toString(stats.enabledCount), crashReportData, writer);
                }
                if (shouldAddField("COMPONENTS_DISABLED", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_DISABLED", Integer.toString(stats.disabledCount), crashReportData, writer);
                }
                if (shouldAddField("COMPONENTS_DEFAULT", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_DEFAULT", Integer.toString(stats.defaultCount), crashReportData, writer);
                }
                if (shouldAddField("COMPONENTS_DEFAULT_NAMES", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_DEFAULT_NAMES", stats.defaultComponents.toString(), crashReportData, writer);
                }
                if (shouldAddField("COMPONENTS_DISABLED_NAMES", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_DISABLED_NAMES", stats.disabledComponents.toString(), crashReportData, writer);
                }
                if (shouldAddField("COMPONENTS_FLAG_STATE", crashReportData, acraReportingConfig)) {
                    ErrorReporter.put("COMPONENTS_FLAG_STATE", Integer.toString(stats.flagState), crashReportData, writer);
                }
            } catch (Throwable th) {
                ErrorReporter.put("COMPONENTS_TOTAL", th.toString(), crashReportData, writer);
                noteReportFieldFailure(crashReportData, "COMPONENTS_TOTAL", th);
            }
        }
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x02e3  */
    /* JADX WARN: Removed duplicated region for block: B:31:0x02e9 A[SYNTHETIC] */
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void populateConstantDeviceData(com.facebook.acra.config.AcraReportingConfig r23, com.facebook.acra.CrashReportData r24, java.io.Writer r25) {
        /*
            Method dump skipped, instructions count: 842
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.CrashTimeDataCollector.populateConstantDeviceData(com.facebook.acra.config.AcraReportingConfig, com.facebook.acra.CrashReportData, java.io.Writer):void");
    }

    private static void populateCustomData(ErrorReporter errorReporter, AcraReportingConfig acraReportingConfig, Throwable th, CrashReportData crashReportData, Writer writer) {
        boolean shouldAddField;
        for (Map.Entry<String, String> entry : ErrorReporter.getCustomFieldsSnapshot().entrySet()) {
            if (shouldAddField(entry.getKey(), crashReportData, acraReportingConfig)) {
                try {
                    ErrorReporter.put(entry.getKey(), entry.getValue(), crashReportData, writer);
                } catch (Throwable th2) {
                    noteReportFieldFailure(crashReportData, entry.getKey(), th2);
                }
            }
        }
        for (Map.Entry<String, CustomReportDataSupplier> entry2 : errorReporter.getLazyCustomFieldsSnapshot().entrySet()) {
            String key = entry2.getKey();
            if (acraReportingConfig.shouldLazyFieldsOverwriteExistingValues()) {
                shouldAddField = acraReportingConfig.shouldReportField(key);
            } else {
                shouldAddField = shouldAddField(key, crashReportData, acraReportingConfig);
            }
            if (shouldAddField) {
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
        if (!"!".equals(str)) {
            return str;
        }
        int myPid = Process.myPid();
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
            if (next.pid == myPid) {
                str2 = next.processName;
                break;
            }
        }
        processNameByAms = str2;
        return str2;
    }

    static String getProcessNameFromAms(Context context) {
        String processNameFromAmsOrNull = getProcessNameFromAmsOrNull(context);
        return processNameFromAmsOrNull == null ? "n/a" : processNameFromAmsOrNull;
    }

    private static String getPackageManagerVersionCode(Context context) {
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

    private static String getPublicSourceDir(Context context) {
        try {
            return context.createPackageContext(context.getPackageName(), 0).getApplicationInfo().publicSourceDir;
        } catch (PackageManager.NameNotFoundException unused) {
            return "package name not found";
        }
    }

    private static void reportInternalStorageUsage(AcraReportingConfig acraReportingConfig, CrashReportData crashReportData, @Nullable Writer writer) {
        if (shouldAddField("DISK_SIZE_TOTAL", crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put("DISK_SIZE_TOTAL", Long.toString(StatFsUtil.getTotalInternalStorageSpace(1024L)), crashReportData, writer);
            } catch (Exception e) {
                noteReportFieldFailure(crashReportData, "DISK_SIZE_TOTAL", e);
            }
        }
        if (shouldAddField("DISK_SIZE_AVAILABLE", crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put("DISK_SIZE_AVAILABLE", Long.toString(StatFsUtil.getAvailableInternalStorageSpace(1024L)), crashReportData, writer);
            } catch (Exception e2) {
                noteReportFieldFailure(crashReportData, "DISK_SIZE_AVAILABLE", e2);
            }
        }
        if (shouldAddField("DISK_SIZE_USED", crashReportData, acraReportingConfig)) {
            try {
                ErrorReporter.put("DISK_SIZE_USED", Long.toString(StatFsUtil.getUsedInternalStorageSpace(1024L)), crashReportData, writer);
            } catch (Exception e3) {
                noteReportFieldFailure(crashReportData, "DISK_SIZE_USED", e3);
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
            if (sPackageManagerWrapper == null) {
                sPackageManagerWrapper = new PackageManagerWrapper(context, ACRA.LOG_TAG);
            }
            return sPackageManagerWrapper.getPackageInfo(str, 0);
        } catch (ClassNotFoundException | IllegalAccessException | NoSuchMethodException | InvocationTargetException unused) {
            return null;
        }
    }
}
