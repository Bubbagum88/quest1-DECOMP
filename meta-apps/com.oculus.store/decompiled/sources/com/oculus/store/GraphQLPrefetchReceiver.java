package com.oculus.store;

import X.AbstractC18110s5;
import X.C11H;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.util.Log;

/* loaded from: classes.dex */
public class GraphQLPrefetchReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        JobScheduler jobScheduler;
        String action = intent.getAction();
        if (action != null) {
            if ("android.intent.action.BOOT_COMPLETED".equals(action) || "android.intent.action.MY_PACKAGE_REPLACED".equals(action)) {
                if ("android.intent.action.MY_PACKAGE_REPLACED".equals(action) && (jobScheduler = (JobScheduler) context.getApplicationContext().getSystemService("jobscheduler")) != null) {
                    jobScheduler.cancel(1);
                    jobScheduler.cancel(0);
                }
                Context applicationContext = context.getApplicationContext();
                if (!C11H.A01(applicationContext).A0E("oculus_store:enable_comet_prefetch")) {
                    JobInfo.Builder builder = new JobInfo.Builder(0, new ComponentName(applicationContext, (Class<?>) GraphQLPrefetchJobService.class));
                    JobScheduler jobScheduler2 = (JobScheduler) applicationContext.getSystemService("jobscheduler");
                    if (jobScheduler2 != null) {
                        builder.setRequiredNetworkType(1);
                        if (jobScheduler2.schedule(builder.build()) == 0) {
                            Log.e("GraphQLPrefetchJobScheduler", "Failed to schedule prefetch job");
                        }
                    }
                }
                AbstractC18110s5.A00(context);
            }
        }
    }
}
