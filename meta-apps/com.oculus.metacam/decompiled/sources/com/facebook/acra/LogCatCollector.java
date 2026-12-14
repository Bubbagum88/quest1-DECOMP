package com.facebook.acra;

import android.content.Context;
import android.os.Build;
import android.util.Base64;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.debug.log.BLog;
import com.facebook.gk.coldstartbootstrap.GkBootstrap;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.util.zip.GZIPOutputStream;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LogCatCollector {
    public static final String COMPRESS_NEWLINE = "\\n";
    public static final String NEWLINE = "\n";
    public static final String TAG = "LogCatCollector";
    public static final String UTF_8_ENCODING = "UTF-8";

    @Nullable
    public static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, @Nullable String str, @Nullable String str2, boolean z, boolean z2, boolean z3) {
        String str3;
        if (!z2 && GkBootstrap.checkIfGkEnabled(context, "acraconfig_logcat_interceptor_after_crash_enabled", false) && ((str == null || str.equals("main")) && str2 != null)) {
            str3 = getLogcatFileContent(str2);
        } else {
            str3 = null;
        }
        if (str3 == null && Build.VERSION.SDK_INT >= 16 && !GkBootstrap.checkIfGkEnabled(context, "acraconfig_avoid_spawn_process_to_collect_logcat", false)) {
            str3 = collectLogCatBySpawningOtherProcess(acraReportingConfig.logcatArguments(z3), str, z ? COMPRESS_NEWLINE : NEWLINE);
        }
        if (str3 == null) {
            return null;
        }
        return z ? compressBase64(str3) : str3;
    }

    @Nullable
    public static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, @Nullable String str, boolean z) {
        return collectLogCat(context, acraReportingConfig, str, null, z, false, false);
    }

    @Nullable
    public static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, String str, boolean z, boolean z2) {
        return collectLogCat(context, acraReportingConfig, str, null, z, z2, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:19:0x0089  */
    /* JADX WARN: Removed duplicated region for block: B:22:? A[RETURN, SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String collectLogCatBySpawningOtherProcess(java.lang.String[] r6, @javax.annotation.Nullable java.lang.String r7, java.lang.String r8) {
        /*
            r5 = 0
            java.util.ArrayList r2 = new java.util.ArrayList     // Catch: java.io.IOException -> L7e
            r2.<init>()     // Catch: java.io.IOException -> L7e
            java.lang.String r0 = "logcat"
            r2.add(r0)     // Catch: java.io.IOException -> L7e
            if (r7 == 0) goto L15
            java.lang.String r0 = "-b"
            r2.add(r0)     // Catch: java.io.IOException -> L7e
            r2.add(r7)     // Catch: java.io.IOException -> L7e
        L15:
            java.util.List r0 = java.util.Arrays.asList(r6)     // Catch: java.io.IOException -> L7e
            r2.addAll(r0)     // Catch: java.io.IOException -> L7e
            java.lang.Runtime r1 = java.lang.Runtime.getRuntime()     // Catch: java.io.IOException -> L7e
            int r0 = r2.size()     // Catch: java.io.IOException -> L7e
            java.lang.String[] r0 = new java.lang.String[r0]     // Catch: java.io.IOException -> L7e
            java.lang.Object[] r0 = r2.toArray(r0)     // Catch: java.io.IOException -> L7e
            java.lang.String[] r0 = (java.lang.String[]) r0     // Catch: java.io.IOException -> L7e
            java.lang.Process r0 = r1.exec(r0)     // Catch: java.io.IOException -> L7e
            java.io.InputStream r0 = r0.getInputStream()     // Catch: java.io.IOException -> L7e
            java.io.InputStreamReader r1 = new java.io.InputStreamReader     // Catch: java.io.IOException -> L7e
            r1.<init>(r0)     // Catch: java.io.IOException -> L7e
            java.io.BufferedReader r3 = new java.io.BufferedReader     // Catch: java.io.IOException -> L7e
            r3.<init>(r1)     // Catch: java.io.IOException -> L7e
            java.lang.String r1 = com.facebook.acra.LogCatCollector.TAG     // Catch: java.io.IOException -> L7e
            java.lang.String r0 = "Retrieving logcat output from spawned process"
            com.facebook.debug.log.BLog.d(r1, r0)     // Catch: java.io.IOException -> L7e
            r0 = 200(0xc8, float:2.8E-43)
            java.util.ArrayList r4 = new java.util.ArrayList     // Catch: java.io.IOException -> L7e
            r4.<init>(r0)     // Catch: java.io.IOException -> L7e
            r2 = 0
            r1 = 0
        L4e:
            java.lang.String r0 = r3.readLine()     // Catch: java.io.IOException -> L7e
            if (r0 == 0) goto L62
            r4.add(r0)     // Catch: java.io.IOException -> L7e
            int r0 = r0.length()     // Catch: java.io.IOException -> L7e
            int r1 = r1 + r0
            int r0 = r8.length()     // Catch: java.io.IOException -> L7e
            int r1 = r1 + r0
            goto L4e
        L62:
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.io.IOException -> L7e
            r3.<init>(r1)     // Catch: java.io.IOException -> L7e
        L67:
            int r0 = r4.size()     // Catch: java.io.IOException -> L7c
            if (r2 >= r0) goto L87
            java.lang.Object r0 = r4.get(r2)     // Catch: java.io.IOException -> L7c
            java.lang.String r0 = (java.lang.String) r0     // Catch: java.io.IOException -> L7c
            r3.append(r0)     // Catch: java.io.IOException -> L7c
            r3.append(r8)     // Catch: java.io.IOException -> L7c
            int r2 = r2 + 1
            goto L67
        L7c:
            r2 = move-exception
            goto L80
        L7e:
            r2 = move-exception
            r3 = r5
        L80:
            java.lang.String r1 = com.facebook.acra.LogCatCollector.TAG
            java.lang.String r0 = "LogCatCollector.collectLogcat could not retrieve data."
            com.facebook.debug.log.BLog.e(r1, r2, r0)
        L87:
            if (r3 == 0) goto L8d
            java.lang.String r5 = r3.toString()
        L8d:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.LogCatCollector.collectLogCatBySpawningOtherProcess(java.lang.String[], java.lang.String, java.lang.String):java.lang.String");
    }

    @Nullable
    public static String compressBase64(String str) {
        int length;
        if (str != null && (length = str.length()) != 0) {
            BLog.d(TAG, "Precompression logcat size: %d", Integer.valueOf(length));
            try {
                byte[] bytes = str.getBytes(UTF_8_ENCODING);
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(byteArrayOutputStream);
                gZIPOutputStream.write(bytes);
                gZIPOutputStream.close();
                String encodeToString = Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2);
                BLog.d(TAG, "After compression logcat size: %d", Integer.valueOf(encodeToString.length()));
                return encodeToString;
            } catch (IOException e) {
                BLog.e(TAG, e, "Failed to compress string");
            }
        }
        return null;
    }

    @Nullable
    public static String getLogcatFileContent(String str) {
        File file = new File(str);
        StringBuilder sb = new StringBuilder();
        try {
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        break;
                    }
                    sb.append(readLine);
                    sb.append('\n');
                }
                bufferedReader.close();
            } catch (IOException e) {
                BLog.e(TAG, e, "Could not close LogcatInterceptor buffer reader");
            }
        } catch (FileNotFoundException e2) {
            BLog.e(TAG, e2, "Could not find LogcatInterceptor file");
        }
        return sb.toString();
    }
}
