package com.facebook.acra.anr.processmonitor.detector;

import android.os.Looper;
import android.os.SystemClock;
import androidx.annotation.VisibleForTesting;
import com.facebook.acra.anr.ANRDetectorConfig;
import com.facebook.acra.anr.ANRException;
import com.facebook.acra.anr.AppStateUpdater;
import com.facebook.acra.anr.IANRDetector;
import com.facebook.acra.anr.StackTraceDumper;
import com.facebook.acra.anr.base.AbstractANRDetector;
import com.facebook.acra.anr.processmonitor.ProcessAnrErrorMonitor;
import com.facebook.acra.anr.processmonitor.ProcessErrorStateListener;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadConfined;
import com.facebook.reliability.anr.AnrState;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcessErrorMonitorANRDetector extends AbstractANRDetector implements ProcessErrorStateListener {
    private static final String LOG_TAG = "ProcessErrorMonitorANRDetector";
    private static final int START_DELAY_MS = 4000;

    @Nullable
    private static ProcessErrorMonitorANRDetector sInstance;
    private final ProcessAnrErrorMonitor mAnrErrorMonitor;
    private long mDetectorStartTime;

    @GuardedBy("this")
    private boolean mErrorCleared;

    @GuardedBy("this")
    private boolean mFirstStart;

    @GuardedBy("this")
    private boolean mInAnr;
    private final Object mReportLock;

    @GuardedBy("this")
    private boolean mShouldReport;

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onCheckFailed() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onCheckPerformed() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public boolean onErrorDetectOnOtherProcess(String str, @Nullable String str2, @Nullable String str3) {
        return true;
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onMaxChecksReachedAfterError() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onMaxChecksReachedBeforeError() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onStart() {
    }

    public static synchronized ProcessErrorMonitorANRDetector getInstance(ANRDetectorConfig aNRDetectorConfig, int i) {
        if (sInstance == null) {
            sInstance = new ProcessErrorMonitorANRDetector(aNRDetectorConfig, i);
        }
        return sInstance;
    }

    private ProcessErrorMonitorANRDetector(ANRDetectorConfig aNRDetectorConfig, int i) {
        super(aNRDetectorConfig);
        this.mFirstStart = true;
        this.mReportLock = new Object();
        this.mAnrErrorMonitor = new ProcessAnrErrorMonitor(aNRDetectorConfig.getContext(), aNRDetectorConfig.getProcessName(), false, i, true, 0, 0);
    }

    @VisibleForTesting
    static synchronized void resetInstance() {
        sInstance = null;
    }

    @VisibleForTesting
    static class ThreadProvider {
        ThreadProvider() {
        }

        static void runOnNewThread(Runnable runnable) {
            new Thread(runnable, "ProcessErrorMonitorANRDetectorThread").start();
        }
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    public synchronized void start(long j) {
        if (this.mDetectorStartTime <= 0) {
            this.mDetectorStartTime = j;
        }
        if (this.mFirstStart) {
            this.mFirstStart = false;
            this.mAnrErrorMonitor.startMonitoringAfterDelay(this, 4000L);
        }
    }

    @Override // com.facebook.acra.anr.IANRDetector
    public void pause() {
        this.mAnrErrorMonitor.pause();
    }

    @Override // com.facebook.acra.anr.IANRDetector
    public void resume() {
        this.mAnrErrorMonitor.resume();
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector, com.facebook.acra.anr.IANRDetector
    public void stop(IANRDetector.ANRDetectorStopListener aNRDetectorStopListener) {
        synchronized (this) {
            this.mAnrErrorMonitor.stopMonitoring();
        }
        if (aNRDetectorStopListener != null) {
            aNRDetectorStopListener.onStop();
        }
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onErrorDetected(@Nullable String str, @Nullable String str2) {
        boolean z;
        synchronized (this) {
            z = true;
            this.mInAnr = true;
            this.mErrorCleared = false;
            notifyStateListeners(AnrState.DURING_ANR);
            if (!this.mInForegroundV2 && !this.mInForegroundV1) {
                z = false;
            }
            this.mShouldReport = shouldCollectAndUploadANRReportsNow();
            if (this.mShouldReport) {
                this.mANRConfig.getANRReport().logSystemInfo(str, str2, SystemClock.uptimeMillis());
            }
            BLog.d(LOG_TAG, "Should report is %b inForegroundV1 is %b inForegroundV2 is %b", Boolean.valueOf(this.mShouldReport), Boolean.valueOf(this.mInForegroundV1), Boolean.valueOf(this.mInForegroundV2));
        }
        BLog.d(LOG_TAG, "ANR detected");
        this.mANRConfig.getMainThreadHandler().post(new Runnable() { // from class: com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector.1
            @Override // java.lang.Runnable
            public void run() {
                ProcessErrorMonitorANRDetector.this.endAndProcessANRDataCapture();
            }
        });
        if (!this.mShouldReport) {
            if (z) {
                this.mANRConfig.getANRReport().logForegroundStatus(this.mInForegroundV1, this.mInForegroundV2);
            }
        } else {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            StackTraceDumper.dumpStackTraces(byteArrayOutputStream);
            String string = byteArrayOutputStream.toString();
            synchronized (this.mReportLock) {
                try {
                    startReport(string, null, null, false);
                } catch (IOException unused) {
                }
            }
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void endAndProcessANRDataCapture() {
        BLog.d(LOG_TAG, "Recovered from ANR");
        if (this.mInAnr) {
            this.mInAnr = false;
            ThreadProvider.runOnNewThread(new Runnable() { // from class: com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector.2
                @Override // java.lang.Runnable
                public void run() {
                    synchronized (ProcessErrorMonitorANRDetector.this) {
                        if (!ProcessErrorMonitorANRDetector.this.mErrorCleared) {
                            ProcessErrorMonitorANRDetector.this.notifyStateListeners(AnrState.ANR_RECOVERED);
                        }
                    }
                }
            });
        }
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onErrorCleared() {
        boolean z;
        synchronized (this) {
            z = this.mShouldReport;
            if (!this.mErrorCleared) {
                this.mErrorCleared = true;
                notifyStateListeners(AnrState.NO_ANR_DETECTED);
            }
        }
        synchronized (this.mReportLock) {
            anrHasEnded(z);
        }
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    @VisibleForTesting
    public void notifyStateListeners(AnrState anrState) {
        AppStateUpdater appStateUpdater = this.mANRConfig.getAppStateUpdater();
        if (anrState != AnrState.DURING_ANR) {
            if (appStateUpdater != null) {
                if (anrState != AnrState.ANR_RECOVERED) {
                    appStateUpdater.updateAnrState(AnrState.NO_ANR_DETECTED, null);
                    return;
                } else {
                    appStateUpdater.updateAnrState(AnrState.ANR_RECOVERED, null);
                    return;
                }
            }
            return;
        }
        if (appStateUpdater != null) {
            boolean zIsAppInForegroundV2 = appStateUpdater.isAppInForegroundV2();
            boolean zIsAppInForegroundV1 = appStateUpdater.isAppInForegroundV1();
            appStateUpdater.updateAnrState(AnrState.DURING_ANR, zIsAppInForegroundV2 || zIsAppInForegroundV1, null);
            this.mInForegroundV1 = zIsAppInForegroundV1;
            this.mInForegroundV2 = zIsAppInForegroundV2;
        }
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    public void collectStackTrace() {
        StackTraceElement[] stackTrace = Looper.getMainLooper().getThread().getStackTrace();
        ANRException aNRException = new ANRException("ANR detected by ProcessErrorMonitorAnrDetector");
        aNRException.setStackTrace(stackTrace);
        BLog.e(LOG_TAG, aNRException, "Generating ANR Report");
    }
}
