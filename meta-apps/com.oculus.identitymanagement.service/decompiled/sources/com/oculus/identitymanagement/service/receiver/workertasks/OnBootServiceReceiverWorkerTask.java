package com.oculus.identitymanagement.service.receiver.workertasks;

import android.util.Log;
import com.oculus.identitymanagement.service.receiver.OnBootServiceReceiver;
import java.util.Timer;
import java.util.TimerTask;

/* loaded from: classes.dex */
public abstract class OnBootServiceReceiverWorkerTask {
    private static final String TAG = OnBootServiceReceiver.class.getSimpleName();
    protected TimerTask mDebounceTask;
    protected int mDebounceTimeout;
    protected String mName;
    protected Runnable mTask;
    protected boolean mIsDebouncedTask = false;
    protected final Timer mDebounceTimer = new Timer("on boot refresh work debounce");

    public abstract boolean shouldTriggerWorkerTask(String str);

    public final void triggerTask() {
        if (!this.mIsDebouncedTask) {
            this.mTask.run();
            return;
        }
        if (this.mDebounceTask != null) {
            Log.d(TAG, "debouncing on boot work: " + this.mName);
            this.mDebounceTask.cancel();
            this.mDebounceTimer.purge();
        }
        this.mDebounceTask = new TimerTask() { // from class: com.oculus.identitymanagement.service.receiver.workertasks.OnBootServiceReceiverWorkerTask.1
            @Override // java.util.TimerTask, java.lang.Runnable
            public final void run() {
                OnBootServiceReceiverWorkerTask.this.mTask.run();
                OnBootServiceReceiverWorkerTask.this.mDebounceTask = null;
            }
        };
        this.mDebounceTimer.schedule(this.mDebounceTask, this.mDebounceTimeout);
    }
}
