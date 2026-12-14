package com.oculus.gatekeeperservice;

import android.app.ActivityManagerNative;
import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.util.Slog;

/* loaded from: classes.dex */
public class BootReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if ("android.intent.action.BOOT_COMPLETED".equals(intent.getAction()) || "android.intent.action.LOCKED_BOOT_COMPLETED".equals(intent.getAction())) {
            rescheduleGkUpdateJob(context);
        }
    }

    private void rescheduleGkUpdateJob(Context context) {
        int i;
        try {
            i = ActivityManagerNative.getDefault().getCurrentUser().id;
        } catch (Exception e) {
            Slog.e("GkServiceApp", "Failed to query current user", e);
            i = -1;
        }
        if (i >= 0) {
            Slog.i("GkServiceApp", "Scheduling periodic GK update for userId=" + i);
            CacheUpdaterJobService.scheduleJob(context, i);
        }
    }
}
