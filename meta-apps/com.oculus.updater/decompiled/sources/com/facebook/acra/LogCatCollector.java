package com.facebook.acra;

import android.content.Context;
import android.os.Build;
import android.util.Base64;
import com.facebook.acra.config.AcraReportingConfig;
import com.facebook.acraconfig.AcraConfig;
import com.facebook.debug.log.BLog;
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

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
class LogCatCollector {
    private static final String COMPRESS_NEWLINE = "\\n";
    private static final String NEWLINE = "\n";
    private static final String TAG = "LogCatCollector";
    protected static final String UTF_8_ENCODING = "UTF-8";

    LogCatCollector() {
    }

    @Nullable
    protected static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, @Nullable String str, boolean z) {
        return collectLogCat(context, acraReportingConfig, str, null, z, false, false);
    }

    @Nullable
    protected static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, String str, boolean z, boolean z2) {
        return collectLogCat(context, acraReportingConfig, str, null, z, z2, false);
    }

    @Nullable
    protected static String getLogcatFileContent(String str) throws IOException {
        File file = new File(str);
        StringBuilder sb = new StringBuilder();
        try {
            try {
                BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
                while (true) {
                    String line = bufferedReader.readLine();
                    if (line == null) {
                        break;
                    }
                    sb.append(line);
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

    @Nullable
    protected static String collectLogCat(Context context, AcraReportingConfig acraReportingConfig, @Nullable String str, @Nullable String str2, boolean z, boolean z2, boolean z3) throws IOException {
        String logcatFileContent = (z2 || !AcraConfig.isLogcatInterceptorAfterCrashEnabled(context) || !(str == null || str.equals("main")) || str2 == null) ? null : getLogcatFileContent(str2);
        if (logcatFileContent == null && Build.VERSION.SDK_INT >= 16 && !AcraConfig.avoidSpawnProcessToCollectLogcat(context)) {
            logcatFileContent = collectLogCatBySpawningOtherProcess(acraReportingConfig.logcatArguments(z3), str, z ? COMPRESS_NEWLINE : NEWLINE);
        }
        if (logcatFileContent == null) {
            return null;
        }
        return z ? compressBase64(logcatFileContent) : logcatFileContent;
    }

    /* JADX WARN: Removed duplicated region for block: B:22:0x008a  */
    /* JADX WARN: Removed duplicated region for block: B:30:? A[RETURN, SYNTHETIC] */
    @javax.annotation.Nullable
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static java.lang.String collectLogCatBySpawningOtherProcess(java.lang.String[] r4, @javax.annotation.Nullable java.lang.String r5, java.lang.String r6) throws java.io.IOException {
        /*
            r0 = 0
            java.util.ArrayList r1 = new java.util.ArrayList     // Catch: java.io.IOException -> L7e
            r1.<init>()     // Catch: java.io.IOException -> L7e
            java.lang.String r2 = "logcat"
            r1.add(r2)     // Catch: java.io.IOException -> L7e
            if (r5 == 0) goto L15
            java.lang.String r2 = "-b"
            r1.add(r2)     // Catch: java.io.IOException -> L7e
            r1.add(r5)     // Catch: java.io.IOException -> L7e
        L15:
            java.util.List r4 = java.util.Arrays.asList(r4)     // Catch: java.io.IOException -> L7e
            r1.addAll(r4)     // Catch: java.io.IOException -> L7e
            java.lang.Runtime r4 = java.lang.Runtime.getRuntime()     // Catch: java.io.IOException -> L7e
            int r5 = r1.size()     // Catch: java.io.IOException -> L7e
            java.lang.String[] r5 = new java.lang.String[r5]     // Catch: java.io.IOException -> L7e
            java.lang.Object[] r5 = r1.toArray(r5)     // Catch: java.io.IOException -> L7e
            java.lang.String[] r5 = (java.lang.String[]) r5     // Catch: java.io.IOException -> L7e
            java.lang.Process r4 = r4.exec(r5)     // Catch: java.io.IOException -> L7e
            java.io.BufferedReader r5 = new java.io.BufferedReader     // Catch: java.io.IOException -> L7e
            java.io.InputStreamReader r1 = new java.io.InputStreamReader     // Catch: java.io.IOException -> L7e
            java.io.InputStream r4 = r4.getInputStream()     // Catch: java.io.IOException -> L7e
            r1.<init>(r4)     // Catch: java.io.IOException -> L7e
            r5.<init>(r1)     // Catch: java.io.IOException -> L7e
            java.lang.String r4 = com.facebook.acra.LogCatCollector.TAG     // Catch: java.io.IOException -> L7e
            java.lang.String r1 = "Retrieving logcat output from spawned process"
            com.facebook.debug.log.BLog.d(r4, r1)     // Catch: java.io.IOException -> L7e
            java.util.ArrayList r4 = new java.util.ArrayList     // Catch: java.io.IOException -> L7e
            r1 = 200(0xc8, float:2.8E-43)
            r4.<init>(r1)     // Catch: java.io.IOException -> L7e
            r1 = 0
            r2 = 0
        L4e:
            java.lang.String r3 = r5.readLine()     // Catch: java.io.IOException -> L7e
            if (r3 == 0) goto L62
            r4.add(r3)     // Catch: java.io.IOException -> L7e
            int r3 = r3.length()     // Catch: java.io.IOException -> L7e
            int r2 = r2 + r3
            int r3 = r6.length()     // Catch: java.io.IOException -> L7e
            int r2 = r2 + r3
            goto L4e
        L62:
            java.lang.StringBuilder r5 = new java.lang.StringBuilder     // Catch: java.io.IOException -> L7e
            r5.<init>(r2)     // Catch: java.io.IOException -> L7e
        L67:
            int r2 = r4.size()     // Catch: java.io.IOException -> L7c
            if (r1 >= r2) goto L87
            java.lang.Object r2 = r4.get(r1)     // Catch: java.io.IOException -> L7c
            java.lang.String r2 = (java.lang.String) r2     // Catch: java.io.IOException -> L7c
            r5.append(r2)     // Catch: java.io.IOException -> L7c
            r5.append(r6)     // Catch: java.io.IOException -> L7c
            int r1 = r1 + 1
            goto L67
        L7c:
            r4 = move-exception
            goto L80
        L7e:
            r4 = move-exception
            r5 = r0
        L80:
            java.lang.String r6 = com.facebook.acra.LogCatCollector.TAG
            java.lang.String r1 = "LogCatCollector.collectLogcat could not retrieve data."
            com.facebook.debug.log.BLog.e(r6, r4, r1)
        L87:
            if (r5 != 0) goto L8a
            goto L8e
        L8a:
            java.lang.String r0 = r5.toString()
        L8e:
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.LogCatCollector.collectLogCatBySpawningOtherProcess(java.lang.String[], java.lang.String, java.lang.String):java.lang.String");
    }

    @Nullable
    protected static String compressBase64(String str) throws UnsupportedEncodingException {
        if (str != null && str.length() != 0) {
            BLog.d(TAG, "Precompression logcat size: %d", Integer.valueOf(str.length()));
            try {
                byte[] bytes = str.getBytes(UTF_8_ENCODING);
                ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
                GZIPOutputStream gZIPOutputStream = new GZIPOutputStream(byteArrayOutputStream);
                gZIPOutputStream.write(bytes);
                gZIPOutputStream.close();
                String strEncodeToString = Base64.encodeToString(byteArrayOutputStream.toByteArray(), 2);
                BLog.d(TAG, "After compression logcat size: %d", Integer.valueOf(strEncodeToString.length()));
                return strEncodeToString;
            } catch (IOException e) {
                BLog.e(TAG, e, "Failed to compress string");
            }
        }
        return null;
    }
}
