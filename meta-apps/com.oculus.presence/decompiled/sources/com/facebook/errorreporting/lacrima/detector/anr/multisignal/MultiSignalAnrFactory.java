package com.facebook.errorreporting.lacrima.detector.anr.multisignal;

import X.AnonymousClass002;
import X.C0Ki;
import android.app.Application;
import com.facebook.acra.anr.ANRDetectorConfig;
import com.facebook.acra.anr.ANRReportProvider;
import com.facebook.acra.anr.AppStateUpdater;
import com.facebook.acra.anr.IANRDetector;
import com.facebook.acra.anr.multisignal.MultiSignalANRDetector;
import com.facebook.errorreporting.lacrima.common.AnrStagesListener;
import com.facebook.errorreporting.lacrima.detector.anr.AnrData;
import com.facebook.errorreporting.lacrima.detector.anr.AnrDetectorFactory;
import com.facebook.errorreporting.lacrima.detector.softerror.SoftErrorDetector;
import com.facebook.soloader.SoLoader;

/* loaded from: classes.dex */
public class MultiSignalAnrFactory implements AnrDetectorFactory {
    public static final String SIGQUIT_DIR = "traces";
    public static final String TAG = "lacrima";
    public static final String TRACES_EXTENSION = ".stacktrace";
    public static final Object sLock = AnonymousClass002.A0j();
    public final AnrStagesListener mAnrStagesListener;
    public final Application mApplication;
    public final boolean mIsAnrAvoidMutexOnSignalHandler;
    public final boolean mIsAnrLogOnSignalHandler;
    public final boolean mIsAnrRecordSignalTime;
    public final boolean mIsAnrReportSoftErrors;
    public boolean mIsInternalBuild;
    public final boolean mNotifyJavaOnSigquit;
    public final int mProcessErrorMonitorIntervalMs;
    public final int mRecoveryTimeoutEarlyOSVersionsMs;
    public final int mRecoveryTimeoutMs;
    public boolean mShouldCollectAndUploadANRReports;

    @Override // com.facebook.errorreporting.lacrima.detector.anr.AnrDetectorFactory
    public boolean pauseDuringCollection() {
        return false;
    }

    @Override // com.facebook.errorreporting.lacrima.detector.anr.AnrDetectorFactory
    public IANRDetector create(String str, AppStateUpdater appStateUpdater, AnrData anrData) {
        final MultiSignalANRDetector multiSignalANRDetector = MultiSignalANRDetector.getInstance(new ANRDetectorConfig(this.mApplication, str, anrData, appStateUpdater, AnonymousClass002.A0V(), 6, this.mIsInternalBuild, this.mIsAnrReportSoftErrors, this.mIsAnrLogOnSignalHandler, this.mIsAnrAvoidMutexOnSignalHandler, this.mRecoveryTimeoutMs, this.mIsAnrRecordSignalTime, true, "", "", this.mApplication.getDir(SIGQUIT_DIR, 0).getPath(), TRACES_EXTENSION, 5, true, this.mNotifyJavaOnSigquit, this.mProcessErrorMonitorIntervalMs, this.mRecoveryTimeoutEarlyOSVersionsMs), this.mAnrStagesListener);
        multiSignalANRDetector.setANRReportProvider(new ANRReportProvider() { // from class: com.facebook.errorreporting.lacrima.detector.anr.multisignal.MultiSignalAnrFactory.1
            @Override // com.facebook.acra.anr.ANRReportProvider
            public void reportSoftError(String str2, Throwable th) {
                SoftErrorDetector softErrorDetector = SoftErrorDetector.sInstance;
                if (softErrorDetector != null) {
                    softErrorDetector.onSoftError(str2, "ANR", 100L, th, false);
                }
            }

            @Override // com.facebook.acra.anr.ANRReportProvider
            public boolean shouldCollectAndUploadANRReports() {
                return MultiSignalAnrFactory.this.mShouldCollectAndUploadANRReports;
            }
        });
        new Thread(new Runnable() { // from class: com.facebook.errorreporting.lacrima.detector.anr.multisignal.MultiSignalAnrFactory.2
            @Override // java.lang.Runnable
            public void run() {
                try {
                    synchronized (MultiSignalAnrFactory.sLock) {
                        SoLoader.loadLibrary("sigquit");
                    }
                    multiSignalANRDetector.nativeLibraryLoaded(true);
                } catch (UnsatisfiedLinkError e) {
                    C0Ki.A07("lacrima", "Failed to load sigquit", e);
                }
            }
        }).start();
        return multiSignalANRDetector;
    }

    public MultiSignalAnrFactory(Application application, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, boolean z6, AnrStagesListener anrStagesListener, boolean z7, int i, int i2, int i3) {
        this.mApplication = application;
        this.mIsInternalBuild = z;
        this.mShouldCollectAndUploadANRReports = z2;
        this.mIsAnrReportSoftErrors = z3;
        this.mIsAnrLogOnSignalHandler = z4;
        this.mIsAnrAvoidMutexOnSignalHandler = z5;
        this.mIsAnrRecordSignalTime = z6;
        this.mAnrStagesListener = anrStagesListener;
        this.mNotifyJavaOnSigquit = z7;
        this.mRecoveryTimeoutMs = i;
        this.mProcessErrorMonitorIntervalMs = i2;
        this.mRecoveryTimeoutEarlyOSVersionsMs = i3;
    }
}
