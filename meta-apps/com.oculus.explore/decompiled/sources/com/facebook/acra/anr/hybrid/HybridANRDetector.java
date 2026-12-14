package com.facebook.acra.anr.hybrid;

import android.os.SystemClock;
import com.facebook.acra.anr.ANRDetectorConfig;
import com.facebook.acra.anr.IANRDetector;
import com.facebook.acra.anr.base.AbstractANRDetector;
import com.facebook.acra.anr.processmonitor.detector.ProcessErrorMonitorANRDetector;
import com.facebook.acra.anr.sigquit.detector.SigquitBasedANRDetector;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class HybridANRDetector implements IANRDetector, IANRDetector.ANRDetectorStopListener {
    private static final String LOG_TAG = "HybridANRDetector";

    @GuardedBy("HybridANRDetector.class")
    @Nullable
    private static HybridANRDetector sInstance;

    @GuardedBy("this")
    private long mDetectorStartTime;

    @GuardedBy("this")
    @Nullable
    private AbstractANRDetector mInitialDetector;

    @GuardedBy("this")
    private boolean mRunning;
    private SigquitBasedANRDetector mSigquitBasedDetector;

    public static synchronized HybridANRDetector getInstance(ANRDetectorConfig aNRDetectorConfig, int i) {
        HybridANRDetector hybridANRDetector;
        synchronized (HybridANRDetector.class) {
            if (sInstance == null) {
                sInstance = new HybridANRDetector(aNRDetectorConfig, i);
            }
            hybridANRDetector = sInstance;
        }
        return hybridANRDetector;
    }

    @Override // com.facebook.acra.anr.IANRDetector
    public final synchronized void start() {
        String str = LOG_TAG;
        BLog.d(str, "Start called.");
        this.mDetectorStartTime = SystemClock.uptimeMillis();
        if (this.mInitialDetector != null) {
            BLog.d(str, "Starting initial detector");
            this.mInitialDetector.start(this.mDetectorStartTime);
        } else {
            BLog.d(str, "Starting sigquit detector");
            this.mSigquitBasedDetector.start(this.mDetectorStartTime);
        }
        this.mRunning = true;
    }

    @Override // com.facebook.acra.anr.IANRDetector.ANRDetectorStopListener
    public final void onStop() {
        SigquitBasedANRDetector sigquitBasedANRDetector = this.mSigquitBasedDetector;
        long uptimeMillis = SystemClock.uptimeMillis();
        synchronized (sigquitBasedANRDetector.mStateLock) {
            sigquitBasedANRDetector.mSwitchTime = uptimeMillis;
        }
        synchronized (this) {
            this.mInitialDetector = null;
            SigquitBasedANRDetector sigquitBasedANRDetector2 = this.mSigquitBasedDetector;
            long uptimeMillis2 = SystemClock.uptimeMillis();
            synchronized (sigquitBasedANRDetector2.mStateLock) {
                sigquitBasedANRDetector2.mDetectorReadyTime = uptimeMillis2;
            }
            if (this.mRunning) {
                BLog.d(LOG_TAG, "About to start new detector");
                this.mSigquitBasedDetector.start(this.mDetectorStartTime);
            } else {
                BLog.d(LOG_TAG, "New detector was activated but won't be started right now");
            }
        }
    }

    @Override // com.facebook.acra.anr.IANRDetector
    public final synchronized void stop(IANRDetector.ANRDetectorStopListener aNRDetectorStopListener) {
        AbstractANRDetector abstractANRDetector = this.mInitialDetector;
        if (abstractANRDetector != null) {
            abstractANRDetector.stop(aNRDetectorStopListener);
        } else {
            this.mSigquitBasedDetector.stop(aNRDetectorStopListener);
        }
        this.mRunning = false;
    }

    private HybridANRDetector(ANRDetectorConfig aNRDetectorConfig, int i) {
        this.mInitialDetector = ProcessErrorMonitorANRDetector.getInstance(aNRDetectorConfig, i);
        this.mSigquitBasedDetector = SigquitBasedANRDetector.getInstance(aNRDetectorConfig);
    }
}
