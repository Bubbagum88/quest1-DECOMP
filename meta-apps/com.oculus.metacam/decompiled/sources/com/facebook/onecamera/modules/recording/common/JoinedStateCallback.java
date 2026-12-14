package com.facebook.onecamera.modules.recording.common;

import android.os.Handler;
import com.facebook.cameracore.common.StateCallback;
import com.facebook.cameracore.common.StateCallbackNotifier;
import com.facebook.infer.annotation.Nullsafe;
import java.util.LinkedList;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JoinedStateCallback {
    public final StateCallback mCallback;
    public final Handler mHandler;
    public final AtomicInteger mCompleted = new AtomicInteger(0);
    public final LinkedList<Runnable> mCompletedRuns = new LinkedList<>();
    public int mNumberStarted = 0;
    public boolean mAllCallbacksCreated = false;
    public boolean mFailed = false;

    public JoinedStateCallback(StateCallback stateCallback, Handler handler) {
        this.mCallback = stateCallback;
        this.mHandler = handler;
    }

    public synchronized void complete() {
        synchronized (this) {
            this.mAllCallbacksCreated = true;
            if (this.mCompleted.get() == this.mNumberStarted) {
                StateCallbackNotifier.notifySuccess(this.mCallback, this.mHandler);
            }
        }
    }

    public synchronized StateCallback generateCallback(@Nullable final Runnable runnable) {
        if (!this.mAllCallbacksCreated) {
            this.mNumberStarted++;
        } else {
            throw new IllegalStateException("Cannot generate callbacks after complete is called");
        }
        return new StateCallback() { // from class: com.facebook.onecamera.modules.recording.common.JoinedStateCallback.1
            @Override // com.facebook.cameracore.common.StateCallback
            public void onError(Throwable th) {
                JoinedStateCallback joinedStateCallback = JoinedStateCallback.this;
                synchronized (joinedStateCallback) {
                    joinedStateCallback.mFailed = true;
                    StateCallbackNotifier.notifyError(joinedStateCallback.mCallback, joinedStateCallback.mHandler, th);
                    while (true) {
                        LinkedList<Runnable> linkedList = joinedStateCallback.mCompletedRuns;
                        if (!linkedList.isEmpty()) {
                            linkedList.pop().run();
                        }
                    }
                }
            }

            @Override // com.facebook.cameracore.common.StateCallback
            public void onSuccess() {
                JoinedStateCallback joinedStateCallback = JoinedStateCallback.this;
                synchronized (joinedStateCallback) {
                    int addAndGet = joinedStateCallback.mCompleted.addAndGet(1);
                    if (joinedStateCallback.mFailed) {
                        Runnable runnable2 = runnable;
                        if (runnable2 != null) {
                            runnable2.run();
                        }
                    } else if (joinedStateCallback.mAllCallbacksCreated && addAndGet == joinedStateCallback.mNumberStarted) {
                        Runnable runnable3 = runnable;
                        if (runnable3 != null) {
                            joinedStateCallback.mCompletedRuns.add(runnable3);
                        }
                        StateCallbackNotifier.notifySuccess(joinedStateCallback.mCallback, joinedStateCallback.mHandler);
                    } else {
                        Runnable runnable4 = runnable;
                        if (runnable4 != null) {
                            joinedStateCallback.mCompletedRuns.add(runnable4);
                        }
                    }
                }
            }
        };
    }
}
