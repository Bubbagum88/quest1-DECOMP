package com.oculus.nux.ota;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* loaded from: classes.dex */
public class NuxOtaBootReceiver extends BroadcastReceiver {
    private static final String TAG = "NuxOtaBootReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (NuxOta.DEBUG) {
            Log.d(TAG, "Starting NuxOtaService.");
        }
        context.startForegroundService(new Intent(context, (Class<?>) NuxOtaService.class));
    }
}
