package com.oculus.panellib;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.util.Log;
import com.facebook.acra.g;
import com.facebook.acra.i;
import com.facebook.soloader.o;
import com.oculus.crashreporter.JavascriptCrashReporter;
import com.oculus.k.a.a;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.HashMap;

/* loaded from: classes.dex */
public abstract class CrashReporting {
    private static final String TAG = "CrashReporting";
    private static boolean mJSInitialized = false;
    private static boolean mNativeJavaInitialized = false;

    public static void initialize(Context context, Handler handler, String str, String str2, String str3) {
        SystraceBlock systraceBlock = new SystraceBlock(TAG, "initialize");
        try {
            if (!mNativeJavaInitialized) {
                mNativeJavaInitialized = true;
                systraceBlock = new SystraceBlock(TAG, "SoLoader");
                try {
                    try {
                        o.a(context, 2);
                    } catch (IOException e) {
                        Log.e(TAG, "IOException during init", e);
                    }
                    systraceBlock.close();
                    initializeJavaCrashReporting(context, str, str2, str3);
                } catch (Throwable th) {
                    throw th;
                }
            }
            if (!mJSInitialized) {
                mJSInitialized = true;
                initializeJSCrashReporting(handler);
            }
            systraceBlock.close();
        } finally {
            try {
                systraceBlock.close();
            } catch (Throwable unused) {
            }
        }
    }

    public static void initializeJSCrashReporting(Handler handler) {
        if (handler == null || a.a) {
            Log.w(TAG, "JavascriptCrashReporter is disabled");
        } else {
            Log.d(TAG, "JavascriptCrashReporter is enabled");
            JavascriptCrashReporter.init(handler);
        }
    }

    public static void initializeJavaCrashReporting(Context context, String str, String str2, String str3) {
        if (a.a) {
            Log.w(TAG, "ErrorReporter for Java crashes disabled");
            return;
        }
        Log.d(TAG, "ACRA/OculusCrashReporter for Java crashes enabled");
        String str4 = "https://www.facebook.com/mobile/generic_android_crash_logs/" + str2;
        if (Build.VERSION.SDK_INT < 23 || context.checkSelfPermission("android.permission.READ_EXTERNAL_STORAGE") == 0) {
            File file = new File("/sdcard/crash_endpoint.test");
            if (file.exists()) {
                byte[] bArr = new byte[256];
                try {
                    FileInputStream fileInputStream = new FileInputStream(file);
                    try {
                        str4 = new String(bArr, 0, fileInputStream.read(bArr)) + "/" + str2;
                        fileInputStream.close();
                    } catch (Throwable th) {
                        try {
                            fileInputStream.close();
                        } catch (Throwable unused) {
                        }
                        throw th;
                    }
                } catch (IOException unused2) {
                    Log.e(TAG, "ACRA/Failed to read from " + file.getAbsolutePath());
                }
            }
        }
        String str5 = str4;
        Log.d(TAG, "ACRA/Initializing with endpoint " + str5);
        HashMap hashMap = new HashMap();
        hashMap.put("bundle_name", str);
        hashMap.put("device_serial_number", Build.SERIAL);
        hashMap.put("build_manufacturer", Build.MANUFACTURER);
        hashMap.put("build_product", Build.PRODUCT);
        hashMap.put("build_type", Build.TYPE);
        hashMap.put("build_version", Build.VERSION.INCREMENTAL);
        hashMap.put("device_os_version", Build.VERSION.RELEASE);
        hashMap.put("device_id", Build.DEVICE);
        String str6 = AppDetails.get(context, context.getPackageName()).versionName;
        if (str6 != null && str6 != "0.0") {
            hashMap.put("app_version", str6);
        }
        HashMap hashMap2 = new HashMap();
        hashMap2.put("is_js_error", new g() { // from class: com.oculus.panellib.CrashReporting.1
            @Override // com.facebook.acra.g
            public String getCustomData(Throwable th2) {
                return String.valueOf(th2 instanceof JavascriptCrashReporter.a);
            }
        });
        com.oculus.f.a.a(context.getApplicationContext(), str2, str3, str5, null, new javax.a.a() { // from class: com.oculus.panellib.CrashReporting.2
            @Override // javax.a.a
            public Boolean get() {
                return Boolean.FALSE;
            }
        }, hashMap, hashMap2);
    }

    public static void setUserId(String str) {
        if (a.a) {
            return;
        }
        i.f().p = str;
    }

    public static void shutdown() {
        if (a.a) {
            return;
        }
        JavascriptCrashReporter.shutdown();
    }
}
