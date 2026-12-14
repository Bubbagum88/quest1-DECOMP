package com.facebook.mediastreaming.core;

import android.util.Log;
import com.facebook.common.stringformat.StringFormatUtil;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class MSLog {
    public static MSLogHandlerImpl sHandler;

    public enum LogLevel {
        FATAL(0),
        ERROR(1),
        WARNING(2),
        INFO(3),
        DEBUG(4),
        VERBOSE(5);

        public final int mLevel;

        LogLevel(int i) {
            this.mLevel = i;
        }

        public int level() {
            return this.mLevel;
        }
    }

    public static void d(String str, String str2, Object... objArr) {
        if (0 == 0) {
            BLog.d(str, str2, objArr);
        } else if (BLog.sLoggingDelegate.isLoggable(3)) {
            BLog.d(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr), (Throwable) null);
        }
        getHandler();
        MSLogHandlerImpl.logNative(LogLevel.DEBUG.level(), str, formatMessage(null, str2, objArr));
    }

    public static void e(String str, String str2, Object... objArr) {
        e(str, null, str2, objArr);
    }

    public static void e(String str, @Nullable Throwable th, String str2, Object... objArr) {
        if (th == null) {
            BLog.e(str, str2, objArr);
        } else {
            BLog.e(str, th, str2, objArr);
        }
        getHandler();
        MSLogHandlerImpl.logNative(LogLevel.ERROR.level(), str, formatMessage(th, str2, objArr));
    }

    public static String formatMessage(@Nullable Throwable th, String str, Object... objArr) {
        StringBuilder sb = new StringBuilder(StringFormatUtil.formatStrLocaleSafe(str, objArr));
        if (th != null) {
            sb.append(StringFormatUtil.formatStrLocaleSafe(" %s: %s", th.getMessage(), Log.getStackTraceString(th)));
        }
        return sb.toString();
    }

    public static synchronized MSLogHandlerImpl getHandler() {
        MSLogHandlerImpl mSLogHandlerImpl;
        synchronized (MSLog.class) {
            mSLogHandlerImpl = sHandler;
            if (mSLogHandlerImpl == null) {
                mSLogHandlerImpl = new MSLogHandlerImpl();
                sHandler = mSLogHandlerImpl;
            }
        }
        return mSLogHandlerImpl;
    }

    public static void i(String str, String str2, Object... objArr) {
        if (0 == 0) {
            if (BLog.sLoggingDelegate.isLoggable(4)) {
                BLog.i(str, StringFormatUtil.formatStrLocaleSafe(str2, objArr));
            }
        } else if (BLog.sLoggingDelegate.isLoggable(4)) {
            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str2, objArr);
            if (BLog.sLoggingDelegate.isLoggable(4)) {
                BLog.sLoggingDelegate.i(str, formatStrLocaleSafe, null);
            }
        }
        getHandler();
        MSLogHandlerImpl.logNative(LogLevel.INFO.level(), str, formatMessage(null, str2, objArr));
    }

    public static void v(String str, String str2, Object... objArr) {
        if (0 == 0) {
            BLog.sLoggingDelegate.isLoggable(2);
        } else if (BLog.sLoggingDelegate.isLoggable(2)) {
            String formatStrLocaleSafe = StringFormatUtil.formatStrLocaleSafe(str2, objArr);
            if (BLog.sLoggingDelegate.isLoggable(2)) {
                BLog.sLoggingDelegate.v(str, formatStrLocaleSafe, null);
            }
        }
        getHandler();
        MSLogHandlerImpl.logNative(LogLevel.VERBOSE.level(), str, formatMessage(null, str2, objArr));
    }

    public static void w(String str, String str2, Object... objArr) {
        w(str, null, str2, objArr);
    }

    public static void w(String str, @Nullable Throwable th, String str2, Object... objArr) {
        if (th == null) {
            BLog.w(str, str2, objArr);
        } else {
            BLog.w(str, th, str2, objArr);
        }
        getHandler();
        MSLogHandlerImpl.logNative(LogLevel.WARNING.level(), str, formatMessage(th, str2, objArr));
    }
}
