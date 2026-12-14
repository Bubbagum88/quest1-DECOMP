package com.facebook.onecamera.components.errorhandling;

import android.os.Handler;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class StateCallback2Notifier {
    public static void notifyError(final StateCallback2 stateCallback2, Handler handler, final OneCameraException oneCameraException) {
        if (stateCallback2 == null) {
            throw new IllegalArgumentException("stateCallback cannot be null");
        }
        if (handler != null) {
            handler.post(new Runnable() { // from class: com.facebook.onecamera.components.errorhandling.StateCallback2Notifier.2
                @Override // java.lang.Runnable
                public void run() {
                    StateCallback2.this.onError(oneCameraException);
                }
            });
            return;
        }
        throw new IllegalArgumentException("handler cannot be null");
    }

    public static void notifySuccess(final StateCallback2 stateCallback2, Handler handler) {
        if (stateCallback2 == null) {
            throw new IllegalArgumentException("stateCallback cannot be null");
        }
        if (handler != null) {
            handler.post(new Runnable() { // from class: com.facebook.onecamera.components.errorhandling.StateCallback2Notifier.1
                @Override // java.lang.Runnable
                public void run() {
                    StateCallback2.this.onSuccess();
                }
            });
            return;
        }
        throw new IllegalArgumentException("handler cannot be null");
    }
}
