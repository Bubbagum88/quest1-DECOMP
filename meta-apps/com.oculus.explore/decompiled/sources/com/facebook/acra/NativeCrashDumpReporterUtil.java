package com.facebook.acra;

import android.annotation.SuppressLint;
import android.content.Context;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import com.facebook.infer.annotation.Nullsafe;
import java.io.File;
import java.io.FileOutputStream;
import java.io.FilenameFilter;
import java.io.IOException;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class NativeCrashDumpReporterUtil {
    static void updateProcessedTime(File file, long j) throws IOException {
        if (!file.exists()) {
            new FileOutputStream(file).close();
        } else {
            file.setLastModified(j);
        }
    }

    @SuppressLint({"MissingPermission"})
    static boolean isConnectedToWifi(Context context) {
        NetworkInfo networkInfo;
        try {
            ConnectivityManager connectivityManager = (ConnectivityManager) context.getSystemService("connectivity");
            if (connectivityManager != null && (networkInfo = connectivityManager.getNetworkInfo(1)) != null) {
                if (networkInfo.isConnected()) {
                    return true;
                }
            }
        } catch (Exception unused) {
        }
        return false;
    }

    static void removeFatMinidump(Context context) {
        File[] listFiles = context.getDir("minidumps", 0).listFiles(new FilenameFilter() { // from class: com.facebook.acra.NativeCrashDumpReporterUtil.1
            @Override // java.io.FilenameFilter
            public final boolean accept(File file, String str) {
                return str.endsWith("extra-maps.fatdmp");
            }
        });
        if (listFiles != null) {
            for (File file : listFiles) {
                file.delete();
            }
        }
    }
}
