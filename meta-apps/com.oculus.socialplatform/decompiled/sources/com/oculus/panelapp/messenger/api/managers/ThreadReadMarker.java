package com.oculus.panelapp.messenger.api.managers;

import com.oculus.messengervr.interfaces.MessengerMessage;
import com.oculus.messengervr.interfaces.MessengerThread;
import com.oculus.messengervr.interfaces.ThreadKey;

/* loaded from: classes2.dex */
public interface ThreadReadMarker {
    void destroy();

    void onThreadUpdate(MessengerThread messengerThread, MessengerMessage[] messengerMessageArr);

    void setCurrentThread(ThreadKey threadKey);
}
