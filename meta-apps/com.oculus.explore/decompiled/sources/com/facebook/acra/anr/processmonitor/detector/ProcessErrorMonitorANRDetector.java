package com.facebook.acra.anr.processmonitor.detector;

import android.os.Looper;
import android.os.SystemClock;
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
import com.facebook.reliability.anr.AnrState;
import java.io.ByteArrayOutputStream;
import java.io.IOException;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class ProcessErrorMonitorANRDetector extends AbstractANRDetector implements ProcessErrorStateListener {
    private static final String LOG_TAG = "ProcessErrorMonitorANRDetector";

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
    public final void onCheckFailed() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    public final boolean onErrorDetectOnOtherProcess(String str, @Nullable String str2, @Nullable String str3) {
        return true;
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    public final void onMaxChecksReachedAfterError() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    public final void onMaxChecksReachedBeforeError() {
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    public final void onStart() {
    }

    public static synchronized ProcessErrorMonitorANRDetector getInstance(ANRDetectorConfig aNRDetectorConfig, int i) {
        ProcessErrorMonitorANRDetector processErrorMonitorANRDetector;
        synchronized (ProcessErrorMonitorANRDetector.class) {
            if (sInstance == null) {
                sInstance = new ProcessErrorMonitorANRDetector(aNRDetectorConfig, i);
            }
            processErrorMonitorANRDetector = sInstance;
        }
        return processErrorMonitorANRDetector;
    }

    private ProcessErrorMonitorANRDetector(ANRDetectorConfig aNRDetectorConfig, int i) {
        super(aNRDetectorConfig);
        this.mFirstStart = true;
        this.mReportLock = new Object();
        this.mAnrErrorMonitor = new ProcessAnrErrorMonitor(aNRDetectorConfig.mContext, aNRDetectorConfig.mProcessName, false, i, true, 0, 0);
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    public final synchronized void start(long j) {
        if (this.mDetectorStartTime <= 0) {
            this.mDetectorStartTime = j;
        }
        if (this.mFirstStart) {
            this.mFirstStart = false;
            this.mAnrErrorMonitor.startMonitoringAfterDelay(this, 4000L);
        }
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector, com.facebook.acra.anr.IANRDetector
    public final void stop(IANRDetector.ANRDetectorStopListener aNRDetectorStopListener) {
        synchronized (this) {
            this.mAnrErrorMonitor.stopMonitoring();
        }
        if (aNRDetectorStopListener != null) {
            aNRDetectorStopListener.onStop();
        }
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    public final void onErrorDetected(@Nullable String str, @Nullable String str2) {
        boolean z;
        String str3;
        synchronized (this) {
            z = true;
            this.mInAnr = true;
            this.mErrorCleared = false;
            notifyStateListeners$6ef55a6(AnrState.DURING_ANR$65befc1);
            if (!this.mInForegroundV2 && !this.mInForegroundV1) {
                z = false;
            }
            boolean shouldCollectAndUploadANRReportsNow = shouldCollectAndUploadANRReportsNow();
            this.mShouldReport = shouldCollectAndUploadANRReportsNow;
            if (shouldCollectAndUploadANRReportsNow) {
                this.mANRConfig.mANRReport.logSystemInfo(str, str2, SystemClock.uptimeMillis());
            }
            str3 = LOG_TAG;
            BLog.d(str3, "Should report is %b inForegroundV1 is %b inForegroundV2 is %b", Boolean.valueOf(this.mShouldReport), Boolean.valueOf(this.mInForegroundV1), Boolean.valueOf(this.mInForegroundV2));
        }
        BLog.d(str3, "ANR detected");
        this.mANRConfig.mMainThreadHandler.post(new Runnable() { // from class: com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector.1
            @Override // java.lang.Runnable
            public final void run() {
                ProcessErrorMonitorANRDetector.this.endAndProcessANRDataCapture();
            }
        });
        if (!this.mShouldReport) {
            if (z) {
                this.mANRConfig.mANRReport.logForegroundStatus(this.mInForegroundV1, this.mInForegroundV2);
            }
        } else {
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            StackTraceDumper.dumpStackTraces(byteArrayOutputStream);
            String byteArrayOutputStream2 = byteArrayOutputStream.toString();
            synchronized (this.mReportLock) {
                try {
                    startReport(byteArrayOutputStream2, null, null, false);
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
            new Thread(new Runnable() { // from class: com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector.2
                @Override // java.lang.Runnable
                public final void run() {
                    synchronized (ProcessErrorMonitorANRDetector.this) {
                        if (!ProcessErrorMonitorANRDetector.this.mErrorCleared) {
                            ProcessErrorMonitorANRDetector.this.notifyStateListeners$6ef55a6(AnrState.ANR_RECOVERED$65befc1);
                        }
                    }
                }
            }, "ProcessErrorMonitorANRDetectorThread").start();
        }
    }

    @Override // com.facebook.acra.anr.processmonitor.ProcessErrorStateListener
    public final void onErrorCleared() {
        boolean z;
        synchronized (this) {
            z = this.mShouldReport;
            if (!this.mErrorCleared) {
                this.mErrorCleared = true;
                notifyStateListeners$6ef55a6(AnrState.NO_ANR_DETECTED$65befc1);
            }
        }
        synchronized (this.mReportLock) {
            anrHasEnded(z);
        }
    }

    public final void notifyStateListeners$6ef55a6(int i) {
        AppStateUpdater appStateUpdater = this.mANRConfig.mAppStateUpdater;
        if (i == AnrState.DURING_ANR$65befc1) {
            if (appStateUpdater == null) {
                return;
            }
            int i2 = AnrState.DURING_ANR$65befc1;
            throw null;
        }
        if (appStateUpdater != null) {
            if (i != AnrState.ANR_RECOVERED$65befc1) {
                int i3 = AnrState.NO_ANR_DETECTED$65befc1;
                throw null;
            }
            int i4 = AnrState.ANR_RECOVERED$65befc1;
            throw null;
        }
    }

    @Override // com.facebook.acra.anr.base.AbstractANRDetector
    public final void collectStackTrace() {
        StackTraceElement[] stackTrace = Looper.getMainLooper().getThread().getStackTrace();
        ANRException aNRException = new ANRException("ANR detected by ProcessErrorMonitorAnrDetector");
        aNRException.setStackTrace(stackTrace);
        BLog.e(LOG_TAG, aNRException, "Generating ANR Report");
    }
}
