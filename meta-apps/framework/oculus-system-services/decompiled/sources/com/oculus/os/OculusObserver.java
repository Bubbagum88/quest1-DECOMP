package com.oculus.os;

import android.os.Message;

/* loaded from: classes.dex */
public interface OculusObserver {
    void dispatchingThrewException(Object obj, Message message, Exception exc);

    String dumpAllMessages();

    Object messageDispatchStarting(Message message);

    void messageDispatched(Object obj, Message message);
}
