package com.oculus.os;

import android.os.Looper;
import android.os.Message;

/* loaded from: classes.dex */
public final class OculusLooper {
    public static void setMainThreadObserver(OculusObserver oculusObserver) {
        Looper.getMainLooper().setMainThreadObserver(createShimObserver(oculusObserver));
    }

    private static Looper.Observer createShimObserver(final OculusObserver oculusObserver) {
        return new Looper.Observer() { // from class: com.oculus.os.OculusLooper.1
            public Object messageDispatchStarting(Message message) {
                return OculusObserver.this.messageDispatchStarting(message);
            }

            public void messageDispatched(Object obj, Message message) {
                OculusObserver.this.messageDispatched(obj, message);
            }

            public void dispatchingThrewException(Object obj, Message message, Exception exc) {
                OculusObserver.this.dispatchingThrewException(obj, message, exc);
            }

            public String dumpAllMessages() {
                return OculusObserver.this.dumpAllMessages();
            }
        };
    }

    private OculusLooper() {
    }
}
