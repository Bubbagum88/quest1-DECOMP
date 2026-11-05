package com.oculus.panelapp.settings.jobs;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;
import com.facebook.infer.annotation.Nullsafe;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes2.dex */
public class SettingsReceiver extends BroadcastReceiver {
    private static final String TAG = "SettingsReceiver";

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        Log.i(TAG, "Received a job with intent action: " + intent.getAction());
        scheduleSettingsDumpJobService(context);
    }

    private void scheduleSettingsDumpJobService(Context context) {
        JobInfo.Builder builder = new JobInfo.Builder(JobServiceConstants.SETTINGS_DUMP_JOB_SERVICE_ID, new ComponentName(context, (Class<?>) SettingsDumpJobService.class));
        builder.setPeriodic(SettingsDumpJobService.JOB_INTERVAL).setRequiredNetworkType(1).setRequiresBatteryNotLow(true);
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService(JobScheduler.class);
        if (jobScheduler != null) {
            jobScheduler.schedule(builder.build());
        }
    }
}
