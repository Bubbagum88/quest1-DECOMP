package com.facebook.stetho.common;

import android.util.Log;
import com.facebook.acra.LogCatCollector;
import java.io.PrintWriter;
import java.io.StringWriter;

/* loaded from: classes.dex */
public class LogRedirector {
    public static volatile Logger sLogger;

    public interface Logger {
        boolean isLoggable(String str, int i);

        void log(int i, String str, String str2);
    }

    public static void d(String str, String str2) {
        log(3, str, str2);
    }

    public static void e(String str, String str2) {
        log(6, str, str2);
    }

    public static String formatThrowable(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        PrintWriter printWriter = new PrintWriter(stringWriter);
        th.printStackTrace();
        printWriter.flush();
        return stringWriter.toString();
    }

    public static void i(String str, String str2) {
        log(4, str, str2);
    }

    public static boolean isLoggable(String str, int i) {
        if (0 != 0) {
            throw new NullPointerException("isLoggable");
        }
        return Log.isLoggable(str, i);
    }

    public static void log(int i, String str, String str2) {
        if (0 != 0) {
            throw new NullPointerException("log");
        }
        Log.println(i, str, str2);
    }

    public static void v(String str, String str2) {
        log(2, str, str2);
    }

    public static void w(String str, String str2) {
        log(5, str, str2);
    }

    public static void w(String str, String str2, Throwable th) {
        log(5, str, str2 + LogCatCollector.NEWLINE + formatThrowable(th));
    }
}
