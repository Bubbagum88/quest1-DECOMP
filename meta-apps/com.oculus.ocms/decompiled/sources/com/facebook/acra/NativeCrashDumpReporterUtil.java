package com.facebook.acra;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.Build;
import com.facebook.acra.Spool;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acra.constants.ReportField;
import com.facebook.acra.util.InputStreamField;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.build.BuildConfig;
import com.oculus.time.TimeModule;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FilenameFilter;
import java.io.IOException;
import kotlin.AnonymousClass008;
import kotlin.C04790l0;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class NativeCrashDumpReporterUtil {
    public static final String DUMP_DIRECTORY = "minidumps";
    public static final String EXTRA_MAP_SUFFIX = "extra-maps.fatdmp";
    public static final int MAX_TIME_DIFF_BETWEEN_COREDUMP_AND_MINIDUMP_MS = 60000;
    public static final int MIN_TIME_ELAPSED_SINCE_LAST_COREDUMP_MS = 86400000;
    public static final int MIN_TIME_ELAPSED_SINCE_LAST_FATMINIDUMP_MS = 3600000;
    public static final String TAG = "ACRA_NATIVE";

    @SuppressLint({"MissingPermission"})
    public static boolean isConnectedToWifi(Context context) {
        NetworkInfo networkInfo;
        try {
            ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
            if (connectivityManager == null || (networkInfo = connectivityManager.getNetworkInfo(1)) == null) {
                return false;
            }
            return networkInfo.isConnected();
        } catch (Exception unused) {
            return false;
        }
    }

    public static void removeFatMinidump(Context context) {
        File[] fileArrListFiles = context.getDir(DUMP_DIRECTORY, 0).listFiles(new FilenameFilter() { // from class: com.facebook.acra.NativeCrashDumpReporterUtil.1
            @Override // java.io.FilenameFilter
            public boolean accept(File file, String str) {
                return str.endsWith(NativeCrashDumpReporterUtil.EXTRA_MAP_SUFFIX);
            }
        });
        if (fileArrListFiles != null) {
            for (File file : fileArrListFiles) {
                file.delete();
            }
        }
    }

    public static boolean isEmulator() {
        String str = Build.FINGERPRINT;
        if (!str.startsWith("generic") && !str.startsWith("unknown") && !Build.MODEL.contains("google_sdk")) {
            String str2 = Build.MODEL;
            if (!str2.contains("Emulator") && !str2.contains("Android SDK built for x86") && !Build.MANUFACTURER.contains("Genymotion") && ((!Build.BRAND.startsWith("generic") || !Build.DEVICE.startsWith("generic")) && !"google_sdk".equals(Build.PRODUCT))) {
                return false;
            }
        }
        return true;
    }

    public static boolean processFatMinidump(Context context, CrashReportData crashReportData, Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        File fileA0c = C04790l0.A0c(fileBeingConsumed.fileName.getParentFile(), AnonymousClass008.A0C(fileBeingConsumed.fileName.getName().split("_")[0], "_", EXTRA_MAP_SUFFIX));
        if (fileA0c.exists()) {
            long jCurrentTimeMillis = System.currentTimeMillis();
            long j = jCurrentTimeMillis - TimeModule.MILLISECONDS_PER_HOUR;
            File file = new File(context.getApplicationInfo().dataDir, "fat_minidump_processed");
            if (!file.exists() || file.lastModified() <= j) {
                crashReportData.mInputStreamFields.put(ReportField.FAT_MINIDUMP, new InputStreamField(new FileInputStream(fileA0c), true, true, fileA0c.length()));
                updateProcessedTime(file, jCurrentTimeMillis);
                return true;
            }
        }
        return false;
    }

    public static void cleanupHeapDump(Context context) {
        removeCoreDump(context);
        removeFatMinidump(context);
    }

    public static boolean processCoreDump(Context context, CrashReportData crashReportData, Spool.FileBeingConsumed fileBeingConsumed) throws IOException {
        File file = new File(context.getApplicationInfo().dataDir, "core");
        if (file.exists() && file.length() != 0) {
            File fileA0d = C04790l0.A0d(BuildConfig.CPU_FILTERS.contains("64") ? "/system/bin/app_process64" : "/system/bin/app_process32");
            if (!fileA0d.exists()) {
                fileA0d = C04790l0.A0d("/system/bin/app_process");
            }
            if (fileA0d.exists() && Math.abs(file.lastModified() - fileBeingConsumed.fileName.lastModified()) <= 60000) {
                long jCurrentTimeMillis = System.currentTimeMillis();
                long j = jCurrentTimeMillis - 86400000;
                File file2 = new File(context.getApplicationInfo().dataDir, "core_dump_processed");
                if (!file2.exists() || file2.lastModified() <= j) {
                    crashReportData.mInputStreamFields.put(ReportField.CORE_DUMP, new InputStreamField(new FileInputStream(file), true, true, file.length()));
                    crashReportData.mInputStreamFields.put(ReportField.APP_PROCESS_FILE, new InputStreamField(new FileInputStream(fileA0d), true, true, fileA0d.length()));
                    updateProcessedTime(file2, jCurrentTimeMillis);
                    return true;
                }
            }
        }
        return false;
    }

    public static boolean processHeapDump(Context context, CrashReportData crashReportData, Spool.FileBeingConsumed fileBeingConsumed, AcraReportingConfig acraReportingConfig) throws IOException {
        String str;
        if (isConnectedToWifi(context) || isEmulator()) {
            if (!acraReportingConfig.shouldReportField(ReportField.CORE_DUMP) || !processCoreDump(context, crashReportData, fileBeingConsumed)) {
                str = (acraReportingConfig.shouldReportField(ReportField.FAT_MINIDUMP) && processFatMinidump(context, crashReportData, fileBeingConsumed)) ? "Processed FatMiniDump" : "Processed CoreDump";
            }
            C0LP.A0G(TAG, str);
            return true;
        }
        return false;
    }

    public static boolean removeCoreDump(Context context) {
        return new File(context.getApplicationInfo().dataDir, "core").delete();
    }

    public static void updateProcessedTime(File file, long j) throws IOException {
        if (file.exists()) {
            file.setLastModified(j);
        } else {
            new FileOutputStream(file).close();
        }
    }
}
