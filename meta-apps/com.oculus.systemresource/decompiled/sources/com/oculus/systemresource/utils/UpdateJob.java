package com.oculus.systemresource.utils;

import android.os.Handler;
import androidx.annotation.Nullable;
import com.facebook.debug.log.BLog;
import com.facebook.infer.annotation.Nullsafe;
import java.util.Timer;
import java.util.TimerTask;
import java.util.concurrent.TimeUnit;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public abstract class UpdateJob {
    private final String mTag;

    @Nullable
    private Timer mTimer;
    private final Handler mHandler = new Handler();
    private JobState mJobState = JobState.ReadyToRun;
    private final long TIMER_DELAY_IN_MS = TimeUnit.MILLISECONDS.convert(0, TimeUnit.SECONDS);
    private final long TIMER_PERIOD_IN_MS = TimeUnit.MILLISECONDS.convert(1, TimeUnit.SECONDS);
    private final Runnable mUpdateRunnable = new UpdateRunnable();

    private enum JobState {
        ReadyToRun,
        Running
    }

    public abstract void onRun();

    public UpdateJob(String str) {
        this.mTag = str;
    }

    public void startJob() {
        if (this.mJobState == JobState.ReadyToRun) {
            BLog.d(this.mTag, "UpdateJob: Starting  Job");
            this.mJobState = JobState.Running;
            this.mTimer = new Timer(this.mTag);
            this.mTimer.schedule(new UpdateTimerTask(), this.TIMER_DELAY_IN_MS, this.TIMER_PERIOD_IN_MS);
            return;
        }
        BLog.e(this.mTag, "UpdateJob: Unexpected JobState when calling startJob(): %s", this.mJobState);
    }

    public void stopJob() {
        if (this.mJobState == JobState.Running) {
            BLog.d(this.mTag, "UpdateJob: Stopping  Job");
            this.mJobState = JobState.ReadyToRun;
            Timer timer = this.mTimer;
            if (timer != null) {
                timer.cancel();
                this.mTimer = null;
            }
            this.mHandler.removeCallbacksAndMessages(null);
            return;
        }
        BLog.e(this.mTag, "UpdateJob: Unexpected JobState when calling stopJob(): %s", this.mJobState);
    }

    private class UpdateTimerTask extends TimerTask {
        private UpdateTimerTask() {
        }

        @Override // java.util.TimerTask, java.lang.Runnable
        public void run() {
            if (UpdateJob.this.mJobState == JobState.Running) {
                UpdateJob.this.mHandler.post(UpdateJob.this.mUpdateRunnable);
            }
        }
    }

    private class UpdateRunnable implements Runnable {
        private UpdateRunnable() {
        }

        @Override // java.lang.Runnable
        public void run() {
            UpdateJob.this.onRun();
        }
    }
}
