package com.facebook.spatial_persistence_service;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* loaded from: classes.dex */
public class AnchorPersistenceBroadcastReceiver extends BroadcastReceiver {
    private static final String TAG = AnchorPersistenceBroadcastReceiver.class.getSimpleName();
    private static boolean serviceStarted = false;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Log.i(TAG, "onReceive()");
        if (!serviceStarted) {
            boolean isSpsDurableGk = GatekeeperFetcher.getBoolean(context, AnchorPersistenceServiceHelper.GK_SPS_DURABLE);
            boolean isSpsDurable = AnchorSystemProperties.getBoolean(AnchorPersistenceServiceHelper.SYSPROP_SPS_DURABLE, isSpsDurableGk);
            if (isSpsDurable) {
                Log.i(TAG, "Durable SPS starting...");
                context.getPackageName();
                Intent serviceIntent = new Intent("BOOT_COMPLETED");
                serviceIntent.setClass(context, AnchorPersistenceDurableService.class);
                context.startService(serviceIntent);
                serviceStarted = true;
                Log.i(TAG, "Durable SPS started...");
            } else {
                Log.i(TAG, "Not using durable SPS: do nothing...");
            }
        }
        Log.i(TAG, "onReceive() exit");
    }
}
