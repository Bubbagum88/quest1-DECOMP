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
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.infer.annotation.ThreadConfined;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C1iO;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class ProcessErrorMonitorANRDetector extends AbstractANRDetector implements ProcessErrorStateListener {
    public static final String LOG_TAG = "ProcessErrorMonitorANRDetector";
    public static final int START_DELAY_MS = 4000;

    @Nullable
    public static ProcessErrorMonitorANRDetector sInstance;
    public final ProcessAnrErrorMonitor mAnrErrorMonitor;
    public long mDetectorStartTime;

    @GuardedBy("this")
    public boolean mErrorCleared;

    @GuardedBy("this")
    public boolean mFirstStart;

    @GuardedBy("this")
    public boolean mInAnr;
    public final Object mReportLock;

    @GuardedBy("this")
    public boolean mShouldReport;

    @VisibleForTesting
    public static class ThreadProvider {
        public static void runOnNewThread(Runnable runnable) {
            new Thread(runnable, "ProcessErrorMonitorANRDetectorThread").start();
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    public synchronized void endAndProcessANRDataCapture() {
        C0LP.A0G(LOG_TAG, "Recovered from ANR");
        if (this.mInAnr) {
            this.mInAnr = false;
            ThreadProvider.runOnNewThread(new Runnable() { // from class: com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector.2
                @Override // java.lang.Runnable
                public void run() {
                    synchronized (ProcessErrorMonitorANRDetector.this) {
                        ProcessErrorMonitorANRDetector processErrorMonitorANRDetector = ProcessErrorMonitorANRDetector.this;
                        if (!processErrorMonitorANRDetector.mErrorCleared) {
                            processErrorMonitorANRDetector.notifyStateListeners(C1iO.ANR_RECOVERED);
                        }
                    }
                }
            });
        }
    }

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
    public void onErrorCleared() {
        boolean z;
        synchronized (this) {
            z = this.mShouldReport;
            if (!this.mErrorCleared) {
                this.mErrorCleared = true;
                notifyStateListeners(C1iO.NO_ANR_DETECTED);
            }
        }
        synchronized (this.mReportLock) {
            anrHasEnded(z);
        }
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public boolean onErrorDetectOnOtherProcess(String str, @Nullable String str2, @Nullable String str3) {
        return true;
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    @ThreadConfined("ProcessAnrErrorMonitorThread")
    public void onErrorDetected(@Nullable String str, @Nullable String str2) {
        boolean z;
        String str3;
        synchronized (this) {
            z = true;
            this.mInAnr = true;
            this.mErrorCleared = false;
            notifyStateListeners(C1iO.DURING_ANR);
            if (!this.mInForegroundV2 && !this.mInForegroundV1) {
                z = false;
            }
            boolean zShouldCollectAndUploadANRReportsNow = shouldCollectAndUploadANRReportsNow();
            this.mShouldReport = zShouldCollectAndUploadANRReportsNow;
            if (zShouldCollectAndUploadANRReportsNow) {
                this.mANRConfig.mANRReport.logSystemInfo(str, str2, SystemClock.uptimeMillis());
            }
            str3 = LOG_TAG;
            C0LP.A09(Boolean.valueOf(this.mShouldReport), Boolean.valueOf(this.mInForegroundV1), Boolean.valueOf(this.mInForegroundV2), str3, "Should report is %b inForegroundV1 is %b inForegroundV2 is %b");
        }
        C0LP.A0G(str3, "ANR detected");
        this.mANRConfig.mMainThreadHandler.post(new Runnable() { // from class: com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector.1
            @Override // java.lang.Runnable
            public void run() {
                ProcessErrorMonitorANRDetector.this.endAndProcessANRDataCapture();
            }
        });
        if (!this.mShouldReport) {
            if (z) {
                this.mANRConfig.mANRReport.logForegroundStatus(this.mInForegroundV1, this.mInForegroundV2);
            }
        } else {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            StackTraceDumper.dumpStackTraces(byteArrayOutputStream, null, null);
            String string = byteArrayOutputStream.toString();
            synchronized (this.mReportLock) {
                try {
                    startReport(string, null, null, false);
                } catch (IOException unused) {
                }
            }
        }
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

    @Override // com.facebook.acra.anr.base.AbstractANRDetector, com.facebook.acra.anr.IANRDetector
    public void stop(IANRDetector.ANRDetectorStopListener aNRDetectorStopListener) {
        synchronized (this) {
            this.mAnrErrorMonitor.stopMonitoring();
        }
        if (aNRDetectorStopListener != null) {
            aNRDetectorStopListener.onStop();
        }
    }

    public static synchronized ProcessErrorMonitorANRDetector getInstance(ANRDetectorConfig aNRDetectorConfig, int i) {
        ProcessErrorMonitorANRDetector processErrorMonitorANRDetector;
        processErrorMonitorANRDetector = sInstance;
        if (processErrorMonitorANRDetector == null) {
            processErrorMonitorANRDetector = new ProcessErrorMonitorANRDetector(aNRDetectorConfig, i);
            sInstance = processErrorMonitorANRDetector;
        }
        return processErrorMonitorANRDetector;
    }

    @VisibleForTesting
    public static synchronized void resetInstance() {
        sInstance = null;
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    @VisibleForTesting
    public void notifyStateListeners(C1iO c1iO) {
        AppStateUpdater appStateUpdater = this.mANRConfig.mAppStateUpdater;
        C1iO c1iO2 = C1iO.DURING_ANR;
        if (c1iO == c1iO2) {
            if (appStateUpdater != null) {
                appStateUpdater.updateAnrState(c1iO2, null);
                this.mInForegroundV1 = false;
                this.mInForegroundV2 = false;
                return;
            }
            return;
        }
        if (appStateUpdater != null) {
            C1iO c1iO3 = C1iO.ANR_RECOVERED;
            if (c1iO != c1iO3) {
                c1iO3 = C1iO.NO_ANR_DETECTED;
            }
            appStateUpdater.updateAnrState(c1iO3, null);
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

    public ProcessErrorMonitorANRDetector(ANRDetectorConfig aNRDetectorConfig, int i) {
        super(aNRDetectorConfig);
        this.mFirstStart = true;
        this.mReportLock = C04790l0.A0i();
        this.mAnrErrorMonitor = new ProcessAnrErrorMonitor(aNRDetectorConfig.mContext, aNRDetectorConfig.mProcessName, false, i, true, 0, 0);
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    public void collectStackTrace() {
        StackTraceElement[] stackTrace = Looper.getMainLooper().getThread().getStackTrace();
        ANRException aNRException = new ANRException("ANR detected by ProcessErrorMonitorAnrDetector");
        aNRException.setStackTrace(stackTrace);
        C0LP.A0N(LOG_TAG, "Generating ANR Report", aNRException);
    }
}
