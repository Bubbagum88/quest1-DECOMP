package com.facebook.acra.anr.sigquit;

import android.os.Build;
import android.os.Handler;
import androidx.annotation.Nullable;
import com.facebook.acra.anr.ANRDetectorConfig;
import com.facebook.common.internal.DoNotStrip;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Initializer;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class SigquitDetectorLacrima implements SigquitDetector {
    public static final String TAG = "SigquitDetectorLacrima";
    public static SigquitDetector sInstance;
    public static boolean sIsArt;
    public SigquitDetectorListener mListener;
    public Handler mMainThreadHandler;
    public boolean mNotifyJavaOnSigquit;

    public static native void nativeAddSignalHandler();

    public static native void nativeCleanupAppStateFile();

    public static native boolean nativeHookMethods();

    public static native void nativeInit(Object obj, boolean z, int i, String str, String str2, @Nullable String str3, @Nullable String str4, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, @Nullable String str5, boolean z7, boolean z8);

    public static native void nativeSendNextSigquitTraceUnconditionally();

    public static native void nativeStartDetector();

    public static native void nativeStopDetector();

    public static native void nativeWaitForSignal();

    static {
        String property = System.getProperty("java.vm.version");
        sIsArt = (property == null || property.startsWith("1.") || property.startsWith("0.")) ? false : true;
    }

    public SigquitDetectorLacrima(SigquitDetectorListener sigquitDetectorListener) {
        this.mListener = sigquitDetectorListener;
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void cleanupAppStateFile() {
        nativeCleanupAppStateFile();
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void doNotIgnoreNextSiguit() {
        nativeSendNextSigquitTraceUnconditionally();
    }

    public static SigquitDetector getInstance(SigquitDetectorListener sigquitDetectorListener) {
        SigquitDetector sigquitDetector = sInstance;
        if (sigquitDetector == null) {
            SigquitDetectorLacrima sigquitDetectorLacrima = new SigquitDetectorLacrima(sigquitDetectorListener);
            sInstance = sigquitDetectorLacrima;
            return sigquitDetectorLacrima;
        }
        return sigquitDetector;
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    @Initializer
    public void init(ANRDetectorConfig aNRDetectorConfig, boolean z) {
        BLog.w(TAG, "nativeInit");
        this.mMainThreadHandler = aNRDetectorConfig.mMainThreadHandler;
        this.mNotifyJavaOnSigquit = aNRDetectorConfig.mNotifyJavaOnSigquit;
        nativeInit(this, sIsArt, Build.VERSION.SDK_INT, aNRDetectorConfig.mAppVersionCode, aNRDetectorConfig.mAppVersionName, aNRDetectorConfig.mTracesPath, aNRDetectorConfig.mTracesExtension, aNRDetectorConfig.processShouldSendAnrReports(), z, aNRDetectorConfig.mShouldReportSoftErrors, aNRDetectorConfig.mShouldLogOnSignalHandler, aNRDetectorConfig.mShouldAvoidMutexOnSignalHandler, aNRDetectorConfig.getSigquitTimeFilePath(), aNRDetectorConfig.mShouldRecordSignalTime, aNRDetectorConfig.mNotifyJavaOnSigquit);
    }

    /* JADX WARN: Type inference failed for: r1v1, types: [com.facebook.acra.anr.sigquit.SigquitDetectorLacrima$2] */
    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void installSignalHandler(final Handler handler, final boolean z) {
        final Runnable runnable = new Runnable() { // from class: com.facebook.acra.anr.sigquit.SigquitDetectorLacrima.1
            @Override // java.lang.Runnable
            public void run() {
                boolean nativeHookMethods = SigquitDetectorLacrima.nativeHookMethods();
                SigquitDetectorLacrima.this.mListener.onHookedMethods(nativeHookMethods);
                if (nativeHookMethods && z) {
                    SigquitDetectorLacrima.this.startDetector();
                }
            }
        };
        if (this.mNotifyJavaOnSigquit) {
            new Thread("LacrimaSigquitNotifier") { // from class: com.facebook.acra.anr.sigquit.SigquitDetectorLacrima.2
                @Override // java.lang.Thread, java.lang.Runnable
                public void run() {
                    SigquitDetectorLacrima.nativeWaitForSignal();
                }
            }.start();
        }
        this.mMainThreadHandler.post(new Runnable() { // from class: com.facebook.acra.anr.sigquit.SigquitDetectorLacrima.3
            @Override // java.lang.Runnable
            public void run() {
                SigquitDetectorLacrima.nativeAddSignalHandler();
                handler.post(runnable);
            }
        });
    }

    @DoNotStrip
    private void onSigquit() {
        this.mListener.onSigquit();
    }

    @DoNotStrip
    private void onSigquitTracesAvailable(String str, String str2, boolean z, boolean z2) {
        BLog.w(TAG, "sigquitDetected inFgV1: %b inFgV2: %b", Boolean.valueOf(z), Boolean.valueOf(z2));
        this.mListener.onSigquitTracesAvailable(str, str2, z, z2);
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void startDetector() {
        nativeStartDetector();
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void stopDetector() {
        nativeStopDetector();
    }
}
