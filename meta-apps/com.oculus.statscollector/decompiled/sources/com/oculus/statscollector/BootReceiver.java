package com.oculus.statscollector;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.UserHandle;
import android.util.Log;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class BootReceiver extends BroadcastReceiver {
    private static final int STATS_COLLECTOR_JOB_ID = 57471571;
    private static final String TAG = StatsCollectorJobService.class.getSimpleName();
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final long STATS_COLLECTOR_JOB_REFRESH_PERIOD = TimeUnit.HOURS.toMillis(1);
    private static final long STATS_COLLECTOR_JOB_REFRESH_FLEX = TimeUnit.MINUTES.toMillis(10);

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if ("android.intent.action.LOCKED_BOOT_COMPLETED".equals(intent.getAction()) || "android.intent.action.BOOT_COMPLETED".equals(intent.getAction())) {
            if (DEBUG) {
                Log.d(TAG, "Configuring stats service");
            }
            StatsdManager.configureStatsd(context);
            if (DEBUG) {
                Log.d(TAG, "Scheduling StatsCollector job");
            }
            scheduleStatsCollectorJobService(context);
            if (DEBUG) {
                Log.d(TAG, "Starting PowerStatsCollector service");
            }
            context.startServiceAsUser(new Intent(context, PowerStatsCollector.class), UserHandle.SYSTEM);
            new DeviceHardwareInfoTask(context).execute(new Void[0]);
        }
    }

    private void scheduleStatsCollectorJobService(Context context) {
        int schedule = ((JobScheduler) context.getSystemService("jobscheduler")).schedule(new JobInfo.Builder(STATS_COLLECTOR_JOB_ID, new ComponentName(context, StatsCollectorJobService.class)).setPeriodic(STATS_COLLECTOR_JOB_REFRESH_PERIOD, STATS_COLLECTOR_JOB_REFRESH_FLEX).setRequiresDeviceIdle(true).build());
        if (schedule != 1) {
            Log.e(TAG, "Failed to schedule StatsCollectorJobService: " + schedule);
        }
    }
}
