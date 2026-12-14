package com.facebook.stetho.common;

import com.facebook.acra.LogCatCollector;
import java.util.Locale;

/* loaded from: classes.dex */
public class LogUtil {
    public static void e(String str) {
        if (1 != 0) {
            LogRedirector.e("stetho", str);
        }
    }

    public static void e(String str, Object... objArr) {
        e(String.format(Locale.US, str, objArr));
    }

    public static void e(Throwable th, String str) {
        if (1 != 0) {
            LogRedirector.log(6, "stetho", str + LogCatCollector.NEWLINE + LogRedirector.formatThrowable(th));
        }
    }

    public static void i(String str) {
        boolean z;
        if (4 != 5 && 4 != 6) {
            z = LogRedirector.isLoggable("stetho", 4);
        } else {
            z = true;
        }
        if (z) {
            LogRedirector.i("stetho", str);
        }
    }

    public static boolean isLoggable(int i) {
        if (i == 5 || i == 6) {
            return true;
        }
        return LogRedirector.isLoggable("stetho", i);
    }

    public static void w(String str) {
        if (1 != 0) {
            LogRedirector.w("stetho", str);
        }
    }

    public static void w(Throwable th, String str) {
        if (1 != 0) {
            LogRedirector.w("stetho", str, th);
        }
    }
}
