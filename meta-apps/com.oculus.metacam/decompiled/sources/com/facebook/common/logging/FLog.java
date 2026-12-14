package com.facebook.common.logging;

import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class FLog {
    public static LoggingDelegate sHandler = FLogDefaultLoggingDelegate.sInstance;

    public static boolean isLoggable(int i) {
        return sHandler.isLoggable(i);
    }

    public static void setLoggingDelegate(LoggingDelegate loggingDelegate) {
        if (loggingDelegate != null) {
            sHandler = loggingDelegate;
            return;
        }
        throw new IllegalArgumentException();
    }

    public static void v(Class<?> cls, String str, Object obj, Object obj2, Object obj3, Object obj4) {
        LoggingDelegate loggingDelegate = sHandler;
        if (loggingDelegate.isLoggable(2)) {
            loggingDelegate.v(cls.getSimpleName(), String.format(null, str, obj, obj2, obj3, obj4));
        }
    }

    public static void wtf(String str, String str2, Object... objArr) {
        LoggingDelegate loggingDelegate = sHandler;
        if (loggingDelegate.isLoggable(6)) {
            loggingDelegate.wtf(str, String.format(null, str2, objArr));
        }
    }
}
