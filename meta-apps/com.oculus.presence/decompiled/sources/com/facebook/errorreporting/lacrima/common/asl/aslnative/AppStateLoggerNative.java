package com.facebook.errorreporting.lacrima.common.asl.aslnative;

import X.C0Iz;
import X.C0J3;
import X.C0J5;
import X.C0KA;
import X.C0Ki;
import X.C0LJ;
import X.C0LL;
import android.content.Context;
import android.os.Trace;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig;
import com.facebook.errorreporting.lacrima.config.detector.StartupConfig.AppStateImpl.AnonymousClass1;
import com.facebook.soloader.SoLoader;

/* loaded from: classes.dex */
public class AppStateLoggerNative {
    public static final String TAG = "AppStateLoggerNative";
    public static volatile boolean sAppStateLoggerNativeInited = false;
    public static volatile int sSelfSignalFunctionsSuccessfullyHooked = -1;

    public static native void appInForeground(boolean z, boolean z2);

    public static native void disableSelfSigkillHandlers();

    public static native void enableSelfSigkillHandlingForFADv2();

    public static native boolean isShuttingDownNative();

    public static native boolean registerOomHandler();

    public static native int registerSelfSigkillHandlers();

    public static native void registerStreamWithBreakpad();

    public static native void registerWithNativeCrashHandler(String str, String str2, String str3, boolean z);

    public static native void selfSigkillWithoutUpdatingAppStateLogStatus();

    public static native void setBreakpadStreamDataNative(byte[] bArr);

    public static synchronized int getSelfSignalFunctionsSuccessfullyHooked() {
        int i;
        synchronized (AppStateLoggerNative.class) {
            i = sSelfSignalFunctionsSuccessfullyHooked;
        }
        return i;
    }

    public static void initializeNativeCrashReporting(String str, String str2, String str3, Context context, boolean z, boolean z2, boolean z3, boolean z4) {
        if (sAppStateLoggerNativeInited) {
            return;
        }
        SoLoader.loadLibrary("appstatelogger2");
        Trace.beginSection("registerWithNativeCrashHandler");
        try {
            registerWithNativeCrashHandler(str, str2, str3, z4);
            Trace.endSection();
            Trace.beginSection("registerStreamWithBreakpad");
            registerStreamWithBreakpad();
            Trace.endSection();
            Trace.beginSection("registerOomHandler");
            registerOomHandler();
            if (z2) {
                Trace.beginSection("registerSelfSigkill");
                sSelfSignalFunctionsSuccessfullyHooked = registerSelfSigkillHandlers();
                if (z3) {
                    enableSelfSigkillHandlingForFADv2();
                }
                if (C0J3.A01() != null) {
                    Runnable runnable = new Runnable() { // from class: com.facebook.errorreporting.lacrima.common.asl.aslnative.AppStateLoggerNative.1
                        @Override // java.lang.Runnable
                        public void run() {
                            AppStateLoggerNative.selfSigkillWithoutUpdatingAppStateLogStatus();
                        }
                    };
                    C0J3.A04 = runnable;
                    synchronized (C0KA.class) {
                        C0KA.A00 = runnable;
                    }
                    C0J3.A03(new C0J5() { // from class: com.facebook.errorreporting.lacrima.common.asl.aslnative.AppStateLoggerNative.2
                        @Override // X.C0J5
                        public void handleUncaughtException(Thread thread, Throwable th, C0Iz c0Iz) {
                            AppStateLoggerNative.disableSelfSigkillHandlers();
                        }
                    });
                }
                C0LJ c0lj = C0LL.A04;
                if (c0lj != null) {
                    ((StartupConfig.AppStateImpl) c0lj).new AnonymousClass1().addCustomAppData("self_signal_hook_count", Integer.toString(getSelfSignalFunctionsSuccessfullyHooked()));
                }
            }
            synchronized (AppStateLoggerNative.class) {
                appInForeground(z, z);
                sAppStateLoggerNativeInited = true;
            }
        } finally {
            Trace.endSection();
        }
    }

    public static boolean isHandlingShutdown() {
        if (sAppStateLoggerNativeInited) {
            return isShuttingDownNative();
        }
        return false;
    }

    public static synchronized void setAppInForeground(boolean z) {
        synchronized (AppStateLoggerNative.class) {
            if (sAppStateLoggerNativeInited) {
                appInForeground(z, z);
            } else {
                C0Ki.A02(TAG, "AppStateLoggerNative.initializeNativeCrashReporting not called.");
            }
        }
    }

    public static void setBreakpadStreamData(byte[] bArr) {
        if (!sAppStateLoggerNativeInited) {
            C0Ki.A02(TAG, "AppStateLoggerNative.initializeNativeCrashReporting not called.  setBreakpadStreamData will most likely crash.");
        }
        setBreakpadStreamDataNative(bArr);
    }
}
