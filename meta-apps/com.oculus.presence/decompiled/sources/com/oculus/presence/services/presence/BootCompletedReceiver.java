package com.oculus.presence.services.presence;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.presence.services.persistent.PresencePersistentService;

/* loaded from: classes2.dex */
public class BootCompletedReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        intent.getAction();
        context.startForegroundService(new Intent(context, (Class<?>) PresencePersistentService.class));
    }
}
