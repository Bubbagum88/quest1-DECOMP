package com.oculus.modules;

import android.util.Log;
import com.oculus.os.Controllers;
import java.util.Date;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public class ControllerPoller {
    private static final long POLLING_INTERVAL_MS = 1500;
    private static final String TAG = "ControllerPoller";
    private final Callback mCallback;
    private Timer mPollingTimer;
    private final long mTimeout;
    private Status mStatus = Status.INIT;
    private final Controllers mControllers = new Controllers();

    public interface Callback {
        void onTrackingStatusUpdated(Status status);
    }

    public enum Status {
        INIT,
        ERROR,
        NOTIFY_NONE,
        NOTIFY_LEFT,
        NOTIFY_RIGHT,
        NOTIFY_BOTH,
        NOTIFY_DONE
    }

    ControllerPoller(Callback callback, long j) {
        this.mCallback = callback;
        if (this.mCallback == null) {
            Log.e(TAG, "Callback must not be null; disabling ControllerPoller");
        }
        if (j > 0) {
            this.mTimeout = j;
        } else {
            Log.e(TAG, "Timeout must not be <= 0; disabling ControllerPoller");
            this.mTimeout = 0L;
        }
    }

    public synchronized void start() {
        if (this.mCallback != null && this.mTimeout != 0) {
            if (this.mPollingTimer == null) {
                this.mPollingTimer = new Timer("Controller Poller Timer");
                this.mPollingTimer.schedule(new TimerTask() { // from class: com.oculus.modules.ControllerPoller.1
                    @Override // java.util.TimerTask, java.lang.Runnable
                    public void run() {
                        ControllerPoller.this.poll();
                    }
                }, new Date(), POLLING_INTERVAL_MS);
            } else {
                Log.w(TAG, "Already polling.");
            }
        }
    }

    public synchronized void stop() {
        if (this.mPollingTimer != null) {
            this.mPollingTimer.cancel();
            this.mPollingTimer = null;
        }
    }

    private boolean isBooting(Controllers.TrackingStatus trackingStatus) {
        return trackingStatus == Controllers.TrackingStatus.NONE || trackingStatus == Controllers.TrackingStatus.ORIENTATION;
    }

    private boolean isDone(Controllers.TrackingStatus trackingStatus) {
        return trackingStatus == Controllers.TrackingStatus.POSITION;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void poll() {
        Status status;
        Controllers.TrackingStatus trackingStatus = this.mControllers.getTrackingStatus(0);
        Controllers.TrackingStatus trackingStatus2 = this.mControllers.getTrackingStatus(1);
        if (isBooting(trackingStatus) && isBooting(trackingStatus2)) {
            status = Status.NOTIFY_BOTH;
        } else if (isBooting(trackingStatus)) {
            status = Status.NOTIFY_RIGHT;
        } else if (isBooting(trackingStatus2)) {
            status = Status.NOTIFY_LEFT;
        } else if (isDone(trackingStatus2) && isDone(trackingStatus)) {
            status = Status.NOTIFY_DONE;
        } else {
            status = Status.NOTIFY_NONE;
        }
        if (this.mStatus != status) {
            this.mCallback.onTrackingStatusUpdated(status);
            this.mStatus = status;
        }
    }
}
