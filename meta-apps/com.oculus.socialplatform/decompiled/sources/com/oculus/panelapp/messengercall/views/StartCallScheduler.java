package com.oculus.panelapp.messengercall.views;

import androidx.annotation.Nullable;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.common.logutilities.LoggingUtil;
import java.util.Timer;
import java.util.TimerTask;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class StartCallScheduler {
    public static final int START_CALL_DELAY = 3000;
    public static final int START_CALL_TIMER_PERIOD = 500;
    public static final String TAG = LoggingUtil.tag(StartCallScheduler.class);

    @Nullable
    public Timer mStartCallTimer;

    @Nullable
    public TimerTask mStartCallTimerTask;
    public long mStartCallTimestampMs;

    public void clearTimer() {
        TimerTask timerTask;
        if (this.mStartCallTimer == null || (timerTask = this.mStartCallTimerTask) == null) {
            return;
        }
        timerTask.cancel();
        this.mStartCallTimer.purge();
        this.mStartCallTimerTask = null;
        this.mStartCallTimer = null;
    }

    public long getTimeRemainingMs() {
        return Math.max(0L, this.mStartCallTimestampMs - System.currentTimeMillis());
    }

    public void destroy() {
        clearTimer();
    }

    public long getCurrentTimestampMs() {
        return System.currentTimeMillis();
    }

    public void startTimer(TimerTask timerTask) {
        this.mStartCallTimestampMs = System.currentTimeMillis() + 3000;
        this.mStartCallTimerTask = timerTask;
        Timer timer = new Timer();
        this.mStartCallTimer = timer;
        timer.scheduleAtFixedRate(this.mStartCallTimerTask, 0L, 500L);
    }
}
