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
    private static final String TAG = "SigquitDetectorLacrima";
    private static SigquitDetector sInstance;
    private static boolean sIsArt;
    private SigquitDetectorListener mListener;
    private Handler mMainThreadHandler;
    private boolean mNotifyJavaOnSigquit;

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeAddSignalHandler();

    private static native void nativeCleanupAppStateFile();

    /* JADX INFO: Access modifiers changed from: private */
    public static native boolean nativeHookMethods();

    private static native void nativeInit(Object obj, boolean z, int i, String str, String str2, @Nullable String str3, @Nullable String str4, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, @Nullable String str5, boolean z7, boolean z8);

    private static native void nativeSendNextSigquitTraceUnconditionally();

    private static native void nativeStartDetector();

    private static native void nativeStopDetector();

    /* JADX INFO: Access modifiers changed from: private */
    public static native void nativeWaitForSignal();

    static {
        String property = System.getProperty("java.vm.version");
        sIsArt = (property == null || property.startsWith("1.") || property.startsWith("0.")) ? false : true;
    }

    public static SigquitDetector getInstance(SigquitDetectorListener sigquitDetectorListener) {
        if (sInstance == null) {
            sInstance = new SigquitDetectorLacrima(sigquitDetectorListener);
        }
        return sInstance;
    }

    private SigquitDetectorLacrima(SigquitDetectorListener sigquitDetectorListener) {
        this.mListener = sigquitDetectorListener;
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    @Initializer
    public void init(ANRDetectorConfig aNRDetectorConfig, boolean z) {
        BLog.w(TAG, "nativeInit");
        this.mMainThreadHandler = aNRDetectorConfig.getMainThreadHandler();
        this.mNotifyJavaOnSigquit = aNRDetectorConfig.shouldNotifyJavaOnSigquit();
        nativeInit(this, sIsArt, Build.VERSION.SDK_INT, aNRDetectorConfig.getAppVersionCode(), aNRDetectorConfig.getAppVersionName(), aNRDetectorConfig.getTracesPath(), aNRDetectorConfig.getTracesExtension(), aNRDetectorConfig.processShouldSendAnrReports(), z, aNRDetectorConfig.shouldReportSoftErrors(), aNRDetectorConfig.shouldLogOnSignalHandler(), aNRDetectorConfig.shouldAvoidMutexOnSignalHandler(), aNRDetectorConfig.getSigquitTimeFilePath(), aNRDetectorConfig.shouldRecordSignalTime(), aNRDetectorConfig.shouldNotifyJavaOnSigquit());
    }

    @DoNotStrip
    private void onSigquitTracesAvailable(String str, String str2, boolean z, boolean z2) {
        BLog.w(TAG, "sigquitDetected inFgV1: %b inFgV2: %b", Boolean.valueOf(z), Boolean.valueOf(z2));
        this.mListener.onSigquitTracesAvailable(str, str2, z, z2);
    }

    @DoNotStrip
    private void onSigquit() {
        this.mListener.onSigquit();
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void startDetector() {
        nativeStartDetector();
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void stopDetector() {
        nativeStopDetector();
    }

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void cleanupAppStateFile() {
        nativeCleanupAppStateFile();
    }

    /* JADX WARN: Type inference failed for: r4v3, types: [com.facebook.acra.anr.sigquit.SigquitDetectorLacrima$2] */
    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void installSignalHandler(final Handler handler, final boolean z) {
        final Runnable runnable = new Runnable() { // from class: com.facebook.acra.anr.sigquit.SigquitDetectorLacrima.1
            @Override // java.lang.Runnable
            public void run() {
                boolean zNativeHookMethods = SigquitDetectorLacrima.nativeHookMethods();
                SigquitDetectorLacrima.this.mListener.onHookedMethods(zNativeHookMethods);
                if (zNativeHookMethods && z) {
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

    @Override // com.facebook.acra.anr.sigquit.SigquitDetector
    public void doNotIgnoreNextSiguit() {
        nativeSendNextSigquitTraceUnconditionally();
    }
}
