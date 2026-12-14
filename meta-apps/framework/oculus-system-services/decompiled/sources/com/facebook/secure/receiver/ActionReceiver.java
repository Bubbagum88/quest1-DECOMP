package com.facebook.secure.receiver;

import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public interface ActionReceiver {
    void onReceive(Context context, Intent intent, BroadcastReceiverLike broadcastReceiverLike);
}
