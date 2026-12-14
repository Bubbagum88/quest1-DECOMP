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

    /* JADX WARN: Can't wrap try/catch for region: R(63:0|1|(2:341|342)|3|(2:9|10)|14|(3:16|17|18)|22|(3:24|(4:27|(3:29|30|32)(1:37)|33|25)|38)|39|(1:41)(1:340)|(50:334|335|336|44|(3:48|(3:50|(1:54)|(1:56))(4:59|(1:61)|62|(1:64))|57)|67|(2:70|71)|75|(2:78|79)|83|(2:329|330)|85|(2:324|325)|87|(2:319|320)|89|(4:311|312|(1:314)|315)|91|(3:304|305|(1:307))|93|(3:96|97|98)|102|(1:303)(5:106|107|108|109|110)|111|(4:114|115|(1:117)(1:120)|118)|123|(4:288|289|(1:291)(1:294)|292)|125|(1:287)(6:128|129|130|131|(2:133|134)(1:281)|135)|136|(2:139|140)|144|(2:146|147)|151|152|153|(4:155|(2:164|165)|157|(2:159|160))|169|(3:270|271|(1:273))|171|(4:173|(3:175|176|177)(1:251)|178|(4:180|(2:189|190)|182|(2:184|185)))(2:252|(12:(3:264|265|266)(1:257)|258|259|260|195|(3:198|199|(3:201|(3:203|(1:205)|206)|207))|211|(1:213)(1:247)|(4:215|(2:224|225)|217|(2:219|220))|(1:230)|231|(4:233|(2:238|239)|235|236)(1:246)))|194|195|(3:198|199|(0))|211|(0)(0)|(0)|(0)|231|(0)(0))|43|44|(4:46|48|(0)(0)|57)|67|(2:70|71)|75|(2:78|79)|83|(0)|85|(0)|87|(0)|89|(0)|91|(0)|93|(3:96|97|98)|102|(0)|303|111|(4:114|115|(0)(0)|118)|123|(0)|125|(0)|287|136|(2:139|140)|144|(0)|151|152|153|(0)|169|(0)|171|(0)(0)|194|195|(0)|211|(0)(0)|(0)|(0)|231|(0)(0)|(1:(1:244))) */
    /* JADX WARN: Code restructure failed: missing block: B:278:0x04dd, code lost:
    
        r0 = move-exception;
     */
    /* JADX WARN: Code restructure failed: missing block: B:279:0x04de, code lost:
    
        com.facebook.debug.log.BLog.w(com.facebook.acra.ACRA.LOG_TAG, r0, "unable to retrieve open FD info: not logging FD fields");
        r2 = null;
     */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0406 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x040e A[Catch: all -> 0x042c, TryCatch #3 {all -> 0x042c, blocks: (B:115:0x0408, B:117:0x040e, B:118:0x0428), top: B:114:0x0408 }] */
    /* JADX WARN: Removed duplicated region for block: B:120:0x0426  */
    /* JADX WARN: Removed duplicated region for block: B:127:0x0466 A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x049d A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:146:0x04bb A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:155:0x04e8  */
    /* JADX WARN: Removed duplicated region for block: B:173:0x053e  */
    /* JADX WARN: Removed duplicated region for block: B:197:0x05dc A[ADDED_TO_REGION] */
    /* JADX WARN: Removed duplicated region for block: B:201:0x05e4 A[Catch: all -> 0x061a, TryCatch #32 {all -> 0x061a, blocks: (B:199:0x05de, B:201:0x05e4, B:203:0x05ec, B:205:0x05fb, B:206:0x0610, B:207:0x0614), top: B:198:0x05de }] */
    /* JADX WARN: Removed duplicated region for block: B:213:0x0626  */
    /* JADX WARN: Removed duplicated region for block: B:215:0x062b  */
    /* JADX WARN: Removed duplicated region for block: B:230:0x0677  */
    /* JADX WARN: Removed duplicated region for block: B:233:0x0684  */
    /* JADX WARN: Removed duplicated region for block: B:246:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:247:0x0628  */
    /* JADX WARN: Removed duplicated region for block: B:252:0x0591  */
    /* JADX WARN: Removed duplicated region for block: B:270:0x0524 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:288:0x043b A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:304:0x019a A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:311:0x0171 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:319:0x015d A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:324:0x0149 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:329:0x0131 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:50:0x00bd A[Catch: all -> 0x00f2, TRY_ENTER, TryCatch #8 {all -> 0x00f2, blocks: (B:50:0x00bd, B:52:0x00c3, B:54:0x00cf, B:57:0x00ee, B:59:0x00d8, B:62:0x00e3, B:64:0x00ea), top: B:48:0x00bb }] */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00d8 A[Catch: all -> 0x00f2, TryCatch #8 {all -> 0x00f2, blocks: (B:50:0x00bd, B:52:0x00c3, B:54:0x00cf, B:57:0x00ee, B:59:0x00d8, B:62:0x00e3, B:64:0x00ea), top: B:48:0x00bb }] */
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
            Method dump skipped, instructions count: 1701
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
    /* JADX WARN: Removed duplicated region for block: B:100:0x02c7 A[Catch: all -> 0x034a, TryCatch #5 {all -> 0x034a, blocks: (B:90:0x02be, B:100:0x02c7, B:103:0x02d5, B:105:0x02dd, B:108:0x02e8, B:112:0x02f6, B:113:0x0302, B:114:0x0312, B:115:0x031c, B:116:0x0329), top: B:89:0x02be }] */
    /* JADX WARN: Removed duplicated region for block: B:112:0x02f6 A[Catch: all -> 0x034a, TryCatch #5 {all -> 0x034a, blocks: (B:90:0x02be, B:100:0x02c7, B:103:0x02d5, B:105:0x02dd, B:108:0x02e8, B:112:0x02f6, B:113:0x0302, B:114:0x0312, B:115:0x031c, B:116:0x0329), top: B:89:0x02be }] */
    /* JADX WARN: Removed duplicated region for block: B:113:0x0302 A[Catch: all -> 0x034a, TryCatch #5 {all -> 0x034a, blocks: (B:90:0x02be, B:100:0x02c7, B:103:0x02d5, B:105:0x02dd, B:108:0x02e8, B:112:0x02f6, B:113:0x0302, B:114:0x0312, B:115:0x031c, B:116:0x0329), top: B:89:0x02be }] */
    /* JADX WARN: Removed duplicated region for block: B:114:0x0312 A[Catch: all -> 0x034a, TryCatch #5 {all -> 0x034a, blocks: (B:90:0x02be, B:100:0x02c7, B:103:0x02d5, B:105:0x02dd, B:108:0x02e8, B:112:0x02f6, B:113:0x0302, B:114:0x0312, B:115:0x031c, B:116:0x0329), top: B:89:0x02be }] */
    /* JADX WARN: Removed duplicated region for block: B:115:0x031c A[Catch: all -> 0x034a, TryCatch #5 {all -> 0x034a, blocks: (B:90:0x02be, B:100:0x02c7, B:103:0x02d5, B:105:0x02dd, B:108:0x02e8, B:112:0x02f6, B:113:0x0302, B:114:0x0312, B:115:0x031c, B:116:0x0329), top: B:89:0x02be }] */
    /* JADX WARN: Removed duplicated region for block: B:116:0x0329 A[Catch: all -> 0x034a, TRY_LEAVE, TryCatch #5 {all -> 0x034a, blocks: (B:90:0x02be, B:100:0x02c7, B:103:0x02d5, B:105:0x02dd, B:108:0x02e8, B:112:0x02f6, B:113:0x0302, B:114:0x0312, B:115:0x031c, B:116:0x0329), top: B:89:0x02be }] */
    /* JADX WARN: Removed duplicated region for block: B:117:0x019c A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:138:0x013a A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:19:0x012f  */
    /* JADX WARN: Removed duplicated region for block: B:30:0x036d  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x037a A[SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:33:0x014d A[Catch: all -> 0x0193, TryCatch #6 {all -> 0x0193, blocks: (B:139:0x013a, B:33:0x014d, B:35:0x0153, B:37:0x0159, B:57:0x015c, B:59:0x0162, B:61:0x016c, B:64:0x0175, B:66:0x0186), top: B:138:0x013a }] */
    /* JADX WARN: Removed duplicated region for block: B:57:0x015c A[Catch: all -> 0x0193, TryCatch #6 {all -> 0x0193, blocks: (B:139:0x013a, B:33:0x014d, B:35:0x0153, B:37:0x0159, B:57:0x015c, B:59:0x0162, B:61:0x016c, B:64:0x0175, B:66:0x0186), top: B:138:0x013a }] */
    /* JADX WARN: Removed duplicated region for block: B:66:0x0186 A[Catch: all -> 0x0193, TRY_LEAVE, TryCatch #6 {all -> 0x0193, blocks: (B:139:0x013a, B:33:0x014d, B:35:0x0153, B:37:0x0159, B:57:0x015c, B:59:0x0162, B:61:0x016c, B:64:0x0175, B:66:0x0186), top: B:138:0x013a }] */
    /* JADX WARN: Removed duplicated region for block: B:67:0x026b  */
    /* JADX WARN: Removed duplicated region for block: B:75:0x0282  */
    @android.annotation.SuppressLint({"CatchGeneralException"})
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static void populateConstantDeviceData(com.facebook.acra.config.AcraReportingConfig r25, com.facebook.acra.CrashReportData r26, java.io.Writer r27) {
        /*
            Method dump skipped, instructions count: 990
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
