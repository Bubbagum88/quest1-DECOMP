package com.oculus.identitymanagement.service.receiver;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.oculus.identitymanagement.service.SettingsChangeObserver;
import com.oculus.identitymanagement.service.job.IdentityManagementJobService;
import java.util.Arrays;
import java.util.HashSet;
import java.util.Set;

/* loaded from: classes.dex */
public class IdentityManagementServiceReceiver extends BroadcastReceiver {
    private static final Set<String> REGISTER_IMS_JOB_SERVICE_ACTIONS = new HashSet(Arrays.asList("android.intent.action.BOOT_COMPLETED", "android.intent.action.LOCKED_BOOT_COMPLETED", "com.oculus.horizon.ACCESS_TOKEN_CHANGED"));
    private static final String TAG = "IdentityManagementServiceReceiver";
    private SettingsChangeObserver mSettingsChangeObserver;

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (intent == null || context == null) {
            return;
        }
        Log.d(TAG, "IdentityManagementServiceReceiver Action: " + intent.getAction());
        if (REGISTER_IMS_JOB_SERVICE_ACTIONS.contains(intent.getAction())) {
            ((JobScheduler) context.getSystemService("jobscheduler")).schedule(new JobInfo.Builder(163692047, new ComponentName(context.getPackageName(), IdentityManagementJobService.class.getName())).setRequiredNetworkType(1).setPersisted(true).setPeriodic(900000L, 300000L).build());
        }
        if (this.mSettingsChangeObserver == null) {
            this.mSettingsChangeObserver = new SettingsChangeObserver(context);
        }
    }
}
