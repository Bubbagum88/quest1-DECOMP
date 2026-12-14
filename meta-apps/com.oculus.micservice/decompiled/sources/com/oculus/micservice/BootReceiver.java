package com.oculus.micservice;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.os.UserHandle;

/* loaded from: classes.dex */
public class BootReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        context.startServiceAsUser(new Intent(context, (Class<?>) MicService.class), UserHandle.SYSTEM);
    }
}
