package com.facebook.errorreporting.lacrima.config.detector;

import X.AnonymousClass000;
import X.AnonymousClass001;
import X.C0Ki;
import android.app.Application;
import android.os.Trace;
import com.facebook.breakpad.BreakpadManager;
import com.facebook.errorreporting.lacrima.common.asl.AslHelper;
import com.facebook.errorreporting.lacrima.common.asl.aslnative.AppStateLoggerNative;
import com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener;
import com.facebook.errorreporting.lacrima.config.EarlyLaterInit;
import com.facebook.errorreporting.lacrima.config.LacrimaConfig;
import com.facebook.errorreporting.lacrima.session.SessionManager;

/* loaded from: classes.dex */
public class NativeAslConfig {
    public static final String TAG = "lacrima";
    public static boolean sForegroundStateUpdated;
    public static boolean sInForeground;

    public static EarlyLaterInit libInit(Application application, boolean z) {
        return libInit(application, z, false, false, false);
    }

    public static OnForegroundChangedListener getLifecycleListener() {
        return new OnForegroundChangedListener() { // from class: com.facebook.errorreporting.lacrima.config.detector.NativeAslConfig.2
            @Override // com.facebook.errorreporting.lacrima.common.lifecycle.OnForegroundChangedListener
            public void onForegroundChanged(boolean z) {
                synchronized (NativeAslConfig.class) {
                    NativeAslConfig.sForegroundStateUpdated = true;
                    NativeAslConfig.sInForeground = z;
                    AppStateLoggerNative.setAppInForeground(z);
                }
            }
        };
    }

    public static EarlyLaterInit libInit(final Application application, final boolean z, final boolean z2, final boolean z3, final boolean z4) {
        return new EarlyLaterInit() { // from class: com.facebook.errorreporting.lacrima.config.detector.NativeAslConfig.1
            @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
            public void earlyInit(LacrimaConfig lacrimaConfig) {
            }

            @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
            public void laterInit(LacrimaConfig lacrimaConfig) {
            }

            @Override // com.facebook.errorreporting.lacrima.config.EarlyLaterInit
            public void earlyNativeInit(LacrimaConfig lacrimaConfig) {
                boolean z5;
                if (!AnonymousClass000.A1X(BreakpadManager.mCrashDirectory)) {
                    C0Ki.A02("lacrima", "Breakpad was not active when NativeAslConfig.libInit called.");
                }
                Trace.beginSection("AppStateLoggerNative.initializeNativeCrashReporting");
                try {
                    SessionManager sessionManager = lacrimaConfig.getSessionManager();
                    synchronized (NativeAslConfig.class) {
                        String path = AnonymousClass001.A0g(sessionManager.getSessionDir(), AslHelper.ASL_NATIVE_FILENAME).getPath();
                        String path2 = AnonymousClass001.A0g(sessionManager.getSessionDir(), AslHelper.ANR_NATIVE_FILENAME).getPath();
                        String path3 = AnonymousClass001.A0g(sessionManager.getSessionDir(), "dump_state.txt").getPath();
                        Application application2 = application;
                        boolean z6 = NativeAslConfig.sForegroundStateUpdated ? NativeAslConfig.sInForeground : z;
                        if (z2) {
                            z5 = true;
                            if (!lacrimaConfig.isPossibleForegroundProcess()) {
                            }
                            AppStateLoggerNative.initializeNativeCrashReporting(path, path2, path3, application2, z6, z5, z3, z4);
                        }
                        z5 = false;
                        AppStateLoggerNative.initializeNativeCrashReporting(path, path2, path3, application2, z6, z5, z3, z4);
                    }
                } finally {
                    Trace.endSection();
                }
            }
        };
    }
}
