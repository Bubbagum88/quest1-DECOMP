package com.oculus.mrservice;

import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;

/* loaded from: classes.dex */
public class MrServiceBroadcastReceiver extends BroadcastReceiver {
    private static final String TAG = "MrServiceBroadcastReceiver";
    private static boolean serviceStarted = false;
    private static Class<?> SystemPropertiesCLASS = null;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (!serviceStarted) {
            String packageName = context.getPackageName();
            Intent serviceIntent = new Intent(MrService.BOOT);
            serviceIntent.setComponent(new ComponentName(packageName, "com.oculus.mrservice.MrService"));
            context.startService(serviceIntent);
            serviceStarted = true;
        }
    }
}
