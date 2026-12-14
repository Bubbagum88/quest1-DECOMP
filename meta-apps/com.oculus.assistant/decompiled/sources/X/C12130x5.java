package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.oculus.assistant.learning.jobs.scheduling.ScheduleFederatedJobsService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0x5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12130x5 {
    public static final void A00(Context context) {
        C02940Rv.A07(context, 0);
        Object systemService = context.getSystemService("jobscheduler");
        C02940Rv.A09(systemService, "null cannot be cast to non-null type android.app.job.JobScheduler");
        JobScheduler jobScheduler = (JobScheduler) systemService;
        if (jobScheduler.getPendingJob(2021) == null) {
            long j = C05420dw.A00.A00.getLong("smart_keyboard_federated_learning_scheduling_period_secs", 86400L);
            TimeUnit timeUnit = TimeUnit.SECONDS;
            long millis = timeUnit.toMillis(j);
            jobScheduler.schedule(new JobInfo.Builder(2021, new ComponentName(context.getApplicationContext(), (Class<?>) ScheduleFederatedJobsService.class)).setMinimumLatency(millis).setOverrideDeadline(millis).setPersisted(true).setBackoffCriteria(timeUnit.toMillis(j), 0).build());
        }
    }
}
