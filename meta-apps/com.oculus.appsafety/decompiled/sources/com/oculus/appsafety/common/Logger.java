package com.oculus.appsafety.common;

import android.os.SystemProperties;
import android.util.Log;

/* loaded from: classes.dex */
public class Logger {
    public static final boolean DEBUG_INTERNAL;
    public static final String REMOTE_REMOVAL_TAG = "RemoteRemoval";

    static {
        DEBUG_INTERNAL = SystemProperties.getInt("ro.debuggable", 0) == 1;
    }

    public static void d(String str, String str2, String str3) {
        if (Log.isLoggable(str, 3)) {
            Log.d(str, str2 + ": " + str3);
        }
    }

    public static void d(String str, String str2, String str3, Throwable th) {
        if (Log.isLoggable(str, 3)) {
            Log.d(str, str2 + ": " + str3, th);
        }
    }

    public static void i(String str, String str2, String str3) {
        if (Log.isLoggable(str, 4)) {
            Log.i(str, str2 + ": " + str3);
        }
    }

    public static void w(String str, String str2, String str3) {
        if (Log.isLoggable(str, 5)) {
            Log.w(str, str2 + ": " + str3);
        }
    }

    public static void w(String str, String str2, String str3, Throwable th) {
        if (Log.isLoggable(str, 5)) {
            Log.w(str, str2 + ": " + str3, th);
        }
    }

    public static void e(String str, String str2, String str3) {
        if (Log.isLoggable(str, 6)) {
            Log.e(str, str2 + ": " + str3);
        }
    }

    public static void e(String str, String str2, String str3, Throwable th) {
        if (Log.isLoggable(str, 6)) {
            Log.e(str, str2 + ": " + str3, th);
        }
    }
}
