package com.facebook.acra;

import android.content.Context;
import android.util.Base64;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.infer.annotation.Nullsafe;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileNotFoundException;
import java.io.FileReader;
import java.io.IOException;
import java.io.UnsupportedEncodingException;
import java.util.zip.GZIPOutputStream;
import javax.annotation.Nullable;
import kotlin.AnonymousClass000;
import kotlin.C04790l0;
import kotlin.C0LP;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class LogCatCollector {
    public static final String COMPRESS_NEWLINE = "\\n";
    public static final String NEWLINE = "\n";
    public static final String TAG = "LogCatCollector";
    public static final String UTF_8_ENCODING = "UTF-8";

    @Nullable
    public static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, String str, boolean z, boolean z2) {
        return collectLogCat(context, acraReportingConfig, str, null, z, z2, false);
    }

    /* JADX WARN: Removed duplicated region for block: B:20:0x007f  */
    /* JADX WARN: Removed duplicated region for block: B:28:? A[RETURN, SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String collectLogCatBySpawningOtherProcess(java.lang.String[] r6, @javax.annotation.Nullable java.lang.String r7, java.lang.String r8) throws java.io.IOException {
        /*
            r5 = 0
            java.util.ArrayList r2 = kotlin.AnonymousClass000.A0c()     // Catch: java.io.IOException -> L74
            java.lang.String r0 = "logcat"
            r2.add(r0)     // Catch: java.io.IOException -> L74
            if (r7 == 0) goto L14
            java.lang.String r0 = "-b"
            r2.add(r0)     // Catch: java.io.IOException -> L74
            r2.add(r7)     // Catch: java.io.IOException -> L74
        L14:
            java.util.List r0 = java.util.Arrays.asList(r6)     // Catch: java.io.IOException -> L74
            r2.addAll(r0)     // Catch: java.io.IOException -> L74
            java.lang.Runtime r1 = java.lang.Runtime.getRuntime()     // Catch: java.io.IOException -> L74
            int r0 = r2.size()     // Catch: java.io.IOException -> L74
            java.lang.String[] r0 = new java.lang.String[r0]     // Catch: java.io.IOException -> L74
            java.lang.Object[] r0 = r2.toArray(r0)     // Catch: java.io.IOException -> L74
            java.lang.String[] r0 = (java.lang.String[]) r0     // Catch: java.io.IOException -> L74
            java.lang.Process r0 = r1.exec(r0)     // Catch: java.io.IOException -> L74
            java.io.InputStream r0 = r0.getInputStream()     // Catch: java.io.IOException -> L74
            java.io.BufferedReader r3 = kotlin.C04790l0.A0b(r0)     // Catch: java.io.IOException -> L74
            java.lang.String r1 = com.facebook.acra.LogCatCollector.TAG     // Catch: java.io.IOException -> L74
            java.lang.String r0 = "Retrieving logcat output from spawned process"
            kotlin.C0LP.A0G(r1, r0)     // Catch: java.io.IOException -> L74
            r0 = 200(0xc8, float:2.8E-43)
            java.util.ArrayList r4 = kotlin.AnonymousClass000.A0d(r0)     // Catch: java.io.IOException -> L74
            r2 = 0
            r1 = 0
        L46:
            java.lang.String r0 = r3.readLine()     // Catch: java.io.IOException -> L74
            if (r0 == 0) goto L5a
            r4.add(r0)     // Catch: java.io.IOException -> L74
            int r0 = r0.length()     // Catch: java.io.IOException -> L74
            int r1 = r1 + r0
            int r0 = r8.length()     // Catch: java.io.IOException -> L74
            int r1 = r1 + r0
            goto L46
        L5a:
            java.lang.StringBuilder r3 = new java.lang.StringBuilder     // Catch: java.io.IOException -> L74
            r3.<init>(r1)     // Catch: java.io.IOException -> L74
        L5f:
            int r0 = r4.size()     // Catch: java.io.IOException -> L72
            if (r2 >= r0) goto L7d
            java.lang.String r0 = kotlin.C04790l0.A0q(r4, r2)     // Catch: java.io.IOException -> L72
            r3.append(r0)     // Catch: java.io.IOException -> L72
            r3.append(r8)     // Catch: java.io.IOException -> L72
            int r2 = r2 + 1
            goto L5f
        L72:
            r2 = move-exception
            goto L76
        L74:
            r2 = move-exception
            r3 = r5
        L76:
            java.lang.String r1 = com.facebook.acra.LogCatCollector.TAG
            java.lang.String r0 = "LogCatCollector.collectLogcat could not retrieve data."
            kotlin.C0LP.A0N(r1, r0, r2)
        L7d:
            if (r3 == 0) goto L83
            java.lang.String r5 = r3.toString()
        L83:
            return r5
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.LogCatCollector.collectLogCatBySpawningOtherProcess(java.lang.String[], java.lang.String, java.lang.String):java.lang.String");
    }

    @Nullable
    public static String compressBase64(String str) throws UnsupportedEncodingException {
        int length;
        if (str != null && (length = str.length()) != 0) {
            String str2 = TAG;
            C0LP.A0D(Integer.valueOf(length), str2, "Precompression logcat size: %d");
            try {
                byte[] bytes = str.getBytes(UTF_8_ENCODING);
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(byteArrayOutputStream);
                gZIPOutputStream.write(bytes);
                gZIPOutputStream.close();
                String strEncodeToString = Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2);
                C0LP.A0D(Integer.valueOf(strEncodeToString.length()), str2, "After compression logcat size: %d");
                return strEncodeToString;
            } catch (IOException e) {
                C0LP.A0N(str2, "Failed to compress string", e);
            }
        }
        return null;
    }

    @Nullable
    public static String getLogcatFileContent(String str) throws IOException {
        File fileA0d = C04790l0.A0d(str);
        StringBuilder sbA0U = AnonymousClass000.A0U();
        try {
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(fileA0d));
                while (true) {
                    String line = bufferedReader.readLine();
                    if (line == null) {
                        break;
                    }
                    sbA0U.append(line);
                    sbA0U.append('\n');
                }
                bufferedReader.close();
            } catch (IOException e) {
                C0LP.A0N(TAG, "Could not close LogcatInterceptor buffer reader", e);
            }
        } catch (FileNotFoundException e2) {
            C0LP.A0N(TAG, "Could not find LogcatInterceptor file", e2);
        }
        return sbA0U.toString();
    }

    @Nullable
    public static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, @Nullable String str, boolean z) {
        return collectLogCat(context, acraReportingConfig, str, null, z, false, false);
    }

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0035, code lost:
    
        if (r0 == null) goto L19;
     */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.String collectLogCat(android.content.Context r3, com.facebook.acra.config.AcraReportingConfig r4, @javax.annotation.Nullable java.lang.String r5, @javax.annotation.Nullable java.lang.String r6, boolean r7, boolean r8, boolean r9) throws java.io.IOException {
        /*
            r2 = 0
            if (r8 != 0) goto L1f
            java.lang.String r1 = "acraconfig_logcat_interceptor_after_crash_enabled"
            r0 = 0
            int r1 = kotlin.C1UQ.A00(r3, r1, r0)
            r0 = 1
            if (r1 != r0) goto L1f
            if (r5 == 0) goto L17
            java.lang.String r0 = "main"
            boolean r0 = r5.equals(r0)
            if (r0 == 0) goto L1f
        L17:
            if (r6 == 0) goto L1f
            java.lang.String r0 = getLogcatFileContent(r6)
            if (r0 != 0) goto L3b
        L1f:
            java.lang.String r1 = "acraconfig_avoid_spawn_process_to_collect_logcat"
            r0 = 0
            int r1 = kotlin.C1UQ.A00(r3, r1, r0)
            r0 = 1
            if (r1 == r0) goto L37
            java.lang.String[] r1 = r4.logcatArguments(r9)
            if (r7 == 0) goto L38
            java.lang.String r0 = "\\n"
        L31:
            java.lang.String r0 = collectLogCatBySpawningOtherProcess(r1, r5, r0)
            if (r0 != 0) goto L3b
        L37:
            return r2
        L38:
            java.lang.String r0 = "\n"
            goto L31
        L3b:
            if (r7 == 0) goto L42
            java.lang.String r2 = compressBase64(r0)
            return r2
        L42:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.LogCatCollector.collectLogCat(android.content.Context, com.facebook.acra.config.AcraReportingConfig, java.lang.String, java.lang.String, boolean, boolean, boolean):java.lang.String");
    }
}
