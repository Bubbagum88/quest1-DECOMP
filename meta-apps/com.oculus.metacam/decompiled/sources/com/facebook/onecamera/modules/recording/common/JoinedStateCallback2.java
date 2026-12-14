package com.facebook.onecamera.modules.recording.common;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import com.facebook.onecamera.components.errorhandling.OneCameraException;
import com.facebook.onecamera.components.errorhandling.StateCallback2;
import com.facebook.onecamera.components.errorhandling.StateCallback2Notifier;
import java.util.LinkedList;
import java.util.concurrent.atomic.AtomicInteger;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class JoinedStateCallback2 {
    public final StateCallback2 mCallback;
    public final Handler mHandler;
    public final AtomicInteger mCompleted = new AtomicInteger(0);
    public final LinkedList<Runnable> mCompletedRuns = new LinkedList<>();
    public int mNumberStarted = 0;
    public boolean mAllCallbacksCreated = false;
    public boolean mFailed = false;

    public JoinedStateCallback2(StateCallback2 stateCallback2, Handler handler) {
        this.mCallback = stateCallback2;
        this.mHandler = handler;
    }

    public synchronized void complete() {
        synchronized (this) {
            this.mAllCallbacksCreated = true;
            if (this.mCompleted.get() == this.mNumberStarted) {
                StateCallback2Notifier.notifySuccess(this.mCallback, this.mHandler);
            }
        }
    }

    public synchronized StateCallback2 generateCallback(@Nullable final Runnable runnable) {
        if (!this.mAllCallbacksCreated) {
            this.mNumberStarted++;
        } else {
            throw new IllegalStateException("Cannot generate callbacks after complete is called");
        }
        return new StateCallback2() { // from class: com.facebook.onecamera.modules.recording.common.JoinedStateCallback2.1
            @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
            public void onError(OneCameraException oneCameraException) {
                JoinedStateCallback2 joinedStateCallback2 = JoinedStateCallback2.this;
                synchronized (joinedStateCallback2) {
                    joinedStateCallback2.mFailed = true;
                    StateCallback2Notifier.notifyError(joinedStateCallback2.mCallback, joinedStateCallback2.mHandler, oneCameraException);
                    while (true) {
                        LinkedList<Runnable> linkedList = joinedStateCallback2.mCompletedRuns;
                        if (!linkedList.isEmpty()) {
                            linkedList.pop().run();
                        }
                    }
                }
            }

            @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
            public void onSuccess() {
                JoinedStateCallback2 joinedStateCallback2 = JoinedStateCallback2.this;
                synchronized (joinedStateCallback2) {
                    int addAndGet = joinedStateCallback2.mCompleted.addAndGet(1);
                    if (joinedStateCallback2.mFailed) {
                        Runnable runnable2 = runnable;
                        if (runnable2 != null) {
                            runnable2.run();
                        }
                    } else if (joinedStateCallback2.mAllCallbacksCreated && addAndGet == joinedStateCallback2.mNumberStarted) {
                        Runnable runnable3 = runnable;
                        if (runnable3 != null) {
                            joinedStateCallback2.mCompletedRuns.add(runnable3);
                        }
                        StateCallback2Notifier.notifySuccess(joinedStateCallback2.mCallback, joinedStateCallback2.mHandler);
                    } else {
                        Runnable runnable4 = runnable;
                        if (runnable4 != null) {
                            joinedStateCallback2.mCompletedRuns.add(runnable4);
                        }
                    }
                }
            }
        };
    }
}
