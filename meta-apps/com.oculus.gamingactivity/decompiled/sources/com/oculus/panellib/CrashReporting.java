package com.oculus.panellib;

import android.content.Context;
import android.os.Build;
import android.os.Handler;
import android.util.Log;
import com.facebook.acra.CustomReportDataSupplier;
import com.facebook.acra.ErrorReporter;
import com.facebook.soloader.SoLoader;
import com.oculus.appmanager.assets.database.assetcontract.AssetContract;
import com.oculus.crashreporter.JavascriptCrashReporter;
import com.oculus.vrshell.reactvrpanellib.BuildConfig;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.util.HashMap;
import javax.annotation.Nullable;
import javax.inject.Provider;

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
                        SoLoader.init(context, 2);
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

    public static void shutdown() {
        if (BuildConfig.DEBUG) {
            return;
        }
        JavascriptCrashReporter.shutdown();
    }

    public static void setUserId(@Nullable String str) {
        if (BuildConfig.DEBUG) {
            return;
        }
        ErrorReporter.getInstance().mUserId = str;
    }

    public static void initializeJavaCrashReporting(Context context, String str, String str2, String str3) {
        if (!BuildConfig.DEBUG) {
            Log.d(TAG, "ACRA/OculusCrashReporter for Java crashes enabled");
            String defaultEndpoint = com.oculus.errorreporting.ErrorReporter.getDefaultEndpoint(str2);
            if (Build.VERSION.SDK_INT < 23 || context.checkSelfPermission("android.permission.READ_EXTERNAL_STORAGE") == 0) {
                File file = new File("/sdcard/crash_endpoint.test");
                if (file.exists()) {
                    byte[] bArr = new byte[256];
                    try {
                        FileInputStream fileInputStream = new FileInputStream(file);
                        try {
                            defaultEndpoint = new String(bArr, 0, fileInputStream.read(bArr)) + "/" + str2;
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
            String str4 = defaultEndpoint;
            Log.d(TAG, "ACRA/Initializing with endpoint " + str4);
            HashMap hashMap = new HashMap();
            hashMap.put("bundle_name", str);
            hashMap.put("device_serial_number", Build.SERIAL);
            hashMap.put("build_manufacturer", Build.MANUFACTURER);
            hashMap.put("build_product", Build.PRODUCT);
            hashMap.put("build_type", Build.TYPE);
            hashMap.put("build_version", Build.VERSION.INCREMENTAL);
            hashMap.put("device_os_version", Build.VERSION.RELEASE);
            hashMap.put("device_id", Build.DEVICE);
            String str5 = AppDetails.get(context, context.getPackageName()).versionName;
            if (str5 != null && str5 != "0.0") {
                hashMap.put(AssetContract.AssetTableColumns.APP_VERSION, str5);
            }
            HashMap hashMap2 = new HashMap();
            hashMap2.put("is_js_error", new CustomReportDataSupplier() { // from class: com.oculus.panellib.CrashReporting.1
                @Override // com.facebook.acra.CustomReportDataSupplier
                public String getCustomData(Throwable th2) {
                    return String.valueOf(th2 instanceof JavascriptCrashReporter.ReactNativeException);
                }
            });
            com.oculus.errorreporting.ErrorReporter.initCrashReporting(context.getApplicationContext(), str2, str3, str4, (String) null, new Provider<Boolean>() { // from class: com.oculus.panellib.CrashReporting.2
                /* JADX WARN: Can't rename method to resolve collision */
                @Override // javax.inject.Provider
                public Boolean get() {
                    return Boolean.FALSE;
                }
            }, hashMap, hashMap2);
            return;
        }
        Log.w(TAG, "ErrorReporter for Java crashes disabled");
    }

    public static void initializeJSCrashReporting(Handler handler) {
        if (handler != null && !BuildConfig.DEBUG) {
            Log.d(TAG, "JavascriptCrashReporter is enabled");
            JavascriptCrashReporter.init(handler);
        } else {
            Log.w(TAG, "JavascriptCrashReporter is disabled");
        }
    }
}
