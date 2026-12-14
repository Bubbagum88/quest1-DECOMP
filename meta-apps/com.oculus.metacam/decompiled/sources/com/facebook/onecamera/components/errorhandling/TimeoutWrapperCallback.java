package com.facebook.onecamera.components.errorhandling;

import android.os.Handler;
import androidx.annotation.RequiresApi;
import com.facebook.infer.annotation.Nullsafe;

@RequiresApi(api = 29)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class TimeoutWrapperCallback implements StateCallback2 {
    public final Handler mHandler;
    public final StateCallback2 mInner;
    public final Runnable mOperationTimeout;
    public final OneCameraException mTimeoutException;

    public TimeoutWrapperCallback(StateCallback2 stateCallback2, Handler handler, int i, OneCameraException oneCameraException) {
        Runnable runnable = new Runnable() { // from class: com.facebook.onecamera.components.errorhandling.TimeoutWrapperCallback.1
            @Override // java.lang.Runnable
            public void run() {
                TimeoutWrapperCallback timeoutWrapperCallback = TimeoutWrapperCallback.this;
                StateCallback2Notifier.notifyError(timeoutWrapperCallback.mInner, timeoutWrapperCallback.mHandler, timeoutWrapperCallback.mTimeoutException);
            }
        };
        this.mOperationTimeout = runnable;
        this.mInner = stateCallback2;
        this.mHandler = handler;
        this.mTimeoutException = oneCameraException;
        handler.postDelayed(runnable, i);
    }

    public Handler getHandler() {
        return this.mHandler;
    }

    @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
    public void onError(OneCameraException oneCameraException) {
        Handler handler = this.mHandler;
        Runnable runnable = this.mOperationTimeout;
        if (handler.hasCallbacks(runnable)) {
            handler.removeCallbacks(runnable);
            StateCallback2Notifier.notifyError(this.mInner, handler, oneCameraException);
        }
    }

    @Override // com.facebook.onecamera.components.errorhandling.StateCallback2
    public void onSuccess() {
        Handler handler = this.mHandler;
        Runnable runnable = this.mOperationTimeout;
        if (handler.hasCallbacks(runnable)) {
            handler.removeCallbacks(runnable);
            StateCallback2Notifier.notifySuccess(this.mInner, handler);
        }
    }
}
