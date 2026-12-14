package com.facebook.acra;

import android.annotation.SuppressLint;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.Handler;
import android.os.Looper;
import java.io.BufferedReader;
import java.io.Closeable;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import org.json.JSONException;
import org.json.JSONObject;

/* loaded from: classes.dex */
public class a {
    public static final String a = "a";
    private static com.facebook.acra.c.a b = null;
    private static com.facebook.acra.f.c c = null;
    private static String d = null;
    private static com.facebook.acra.anr.g e = null;
    private static com.facebook.acra.a.a f = null;
    private static com.facebook.acra.anr.f g = null;
    private static boolean h = false;
    private static final Object i = new Object();
    private static final Object j = new Object();
    private static boolean k;

    @SuppressLint({"SharedPreferencesUse"})
    private static int a(SharedPreferences sharedPreferences, String str) {
        return sharedPreferences.getInt(str, 0);
    }

    public static com.facebook.acra.c.a a() {
        return b;
    }

    public static i a(com.facebook.acra.c.a aVar) {
        return a(aVar, 0L, null, null);
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:35:0x013d  */
    /* JADX WARN: Removed duplicated region for block: B:37:0x0143 A[EXC_TOP_SPLITTER, SYNTHETIC] */
    /* JADX WARN: Type inference failed for: r2v1, types: [java.util.ArrayList] */
    /* JADX WARN: Type inference failed for: r2v2, types: [java.io.Closeable] */
    /* JADX WARN: Type inference failed for: r2v3 */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private static com.facebook.acra.i a(com.facebook.acra.c.a r8, long r9, com.facebook.acra.anr.f r11, com.facebook.acra.i.h r12) {
        /*
            Method dump skipped, instructions count: 607
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: com.facebook.acra.a.a(com.facebook.acra.c.a, long, com.facebook.acra.anr.f, com.facebook.acra.i$h):com.facebook.acra.i");
    }

    private static String a(Context context, String str) {
        if (context == null) {
            return null;
        }
        File file = new File(context.getFilesDir(), str);
        if (!file.exists()) {
            return null;
        }
        try {
            FileInputStream fileInputStream = new FileInputStream(file);
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                StringBuilder sb = new StringBuilder();
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        String sb2 = sb.toString();
                        fileInputStream.close();
                        return sb2;
                    }
                    sb.append(readLine);
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e2) {
            com.facebook.c.a.b.a(a, "Failed to read fury traces file", (Throwable) e2);
            return null;
        }
    }

    private static String a(String str) {
        String a2 = com.facebook.b.a.a.a.a(str);
        return (a2 == null || a2.equals(com.oculus.d.a.a.e)) ? System.getProperty(str) : a2;
    }

    private static JSONObject a(Context context) {
        File dir = context.getDir("errorreporting", 0);
        if (!dir.exists()) {
            return null;
        }
        File file = new File(dir, "report_source");
        if (!file.exists()) {
            return null;
        }
        File file2 = new File(file, "report_source_ref.txt");
        if (!file2.exists()) {
            return null;
        }
        try {
            FileInputStream fileInputStream = new FileInputStream(file2);
            try {
                BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(fileInputStream));
                StringBuilder sb = new StringBuilder();
                while (true) {
                    String readLine = bufferedReader.readLine();
                    if (readLine == null) {
                        JSONObject b2 = b(sb.toString());
                        fileInputStream.close();
                        return b2;
                    }
                    sb.append(readLine);
                }
            } catch (Throwable th) {
                try {
                    fileInputStream.close();
                } catch (Throwable unused) {
                }
                throw th;
            }
        } catch (IOException e2) {
            com.facebook.c.a.b.a(a, "Failed to read report source ref override file", (Throwable) e2);
            return null;
        }
    }

    private static void a(Context context, i iVar, String str) {
        int e2 = e("android_anr_detector_to_use");
        int e3 = e("error_monitor_check_interval");
        synchronized (j) {
            f = new com.facebook.acra.a.a(context, iVar);
            e = b.a(e2, new com.facebook.acra.anr.b(context, str, f, g, new Handler(Looper.getMainLooper()), e2, b.a(), c("should_report_soft_errors"), c("log_on_signal_handler"), c("avoid_mutex_on_signal_handler"), e("anr_recovery_timeout"), c("record_signal_time"), d("anr_gk_cached"), iVar.n, iVar.o, iVar.b(), i.c(), e("foreground_check_period")), e3);
        }
    }

    private static void a(Closeable closeable) {
        if (closeable == null) {
            return;
        }
        try {
            closeable.close();
        } catch (IOException e2) {
            com.facebook.c.a.b.c(a, e2, "Error while closing stream: ");
        }
    }

    private static void a(JSONObject jSONObject, String str) {
        String a2 = a(b.d(), str);
        if (a2 == null || a2.equals(com.oculus.d.a.a.e)) {
            return;
        }
        try {
            JSONObject jSONObject2 = new JSONObject(a2);
            com.facebook.c.a.b.b("add furyTraces from file: %s", a2);
            jSONObject.put("fury_traces", jSONObject2);
        } catch (JSONException e2) {
            com.facebook.c.a.b.a(a, "Invalid fury file contents: %s", a2, e2);
        }
    }

    @SuppressLint({"SharedPreferencesUse"})
    private static boolean a(SharedPreferences sharedPreferences, String str, boolean z) {
        return sharedPreferences.getBoolean(str, z);
    }

    private static JSONObject b(String str) {
        com.facebook.c.a.b.b(a, "Validating report source ref override file contents: %s", str);
        if (str.startsWith("report_source_ref=")) {
            str = str.replace("report_source_ref=", com.oculus.d.a.a.e);
        }
        try {
            return new JSONObject(str);
        } catch (JSONException e2) {
            com.facebook.c.a.b.a(a, "Invalid report source ref override file contents: %s", str, e2);
            return null;
        }
    }

    public static boolean b() {
        return c("log_position_anr_trace_file");
    }

    public static boolean c() {
        return c("should_upload_system_anr_traces_gk_cached");
    }

    @SuppressLint({"SharedPreferencesUse"})
    private static boolean c(String str) {
        return a(b.d().getSharedPreferences("acra_flags_store", 0), str, false);
    }

    public static boolean d() {
        return c("should_dedup_disk_persistence_gk_cached");
    }

    @SuppressLint({"SharedPreferencesUse"})
    private static boolean d(String str) {
        return a(b.d().getSharedPreferences("acra_flags_store", 0), str, true);
    }

    @SuppressLint({"SharedPreferencesUse"})
    private static int e(String str) {
        return a(b.d().getSharedPreferences("acra_flags_store", 0), str);
    }

    private static String e() {
        String str = com.facebook.common.h.b.a().a;
        return str == null ? "unknown" : str;
    }
}
