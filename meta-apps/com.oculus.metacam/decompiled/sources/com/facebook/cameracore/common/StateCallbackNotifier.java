package com.facebook.cameracore.common;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public final class StateCallbackNotifier {
    public static void notifyError(@Nullable final StateCallback stateCallback, @Nullable Handler handler, final Throwable th) {
        if (stateCallback == null) {
            throw new IllegalArgumentException("stateCallback cannot be null");
        }
        if (handler != null) {
            handler.post(new Runnable() { // from class: com.facebook.cameracore.common.StateCallbackNotifier.2
                @Override // java.lang.Runnable
                public void run() {
                    StateCallback.this.onError(th);
                }
            });
            return;
        }
        throw new IllegalArgumentException("handler cannot be null");
    }

    public static void notifySuccess(final StateCallback stateCallback, Handler handler) {
        if (stateCallback == null) {
            throw new IllegalArgumentException("stateCallback cannot be null");
        }
        if (handler != null) {
            handler.post(new Runnable() { // from class: com.facebook.cameracore.common.StateCallbackNotifier.1
                @Override // java.lang.Runnable
                public void run() {
                    StateCallback.this.onSuccess();
                }
            });
            return;
        }
        throw new IllegalArgumentException("handler cannot be null");
    }
}
