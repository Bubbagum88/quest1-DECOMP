package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.oculus.assistant.learning.jobs.deletion.DataDeletionJobService;

/* renamed from: X.0x6, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0x6 {
    public static final void A00(Context context) {
        C02940Rv.A07(context, 0);
        Object systemService = context.getSystemService("jobscheduler");
        C02940Rv.A09(systemService, "null cannot be cast to non-null type android.app.job.JobScheduler");
        JobScheduler jobScheduler = (JobScheduler) systemService;
        if (jobScheduler.getPendingJob(2020) == null) {
            JobInfo.Builder builder = new JobInfo.Builder(2020, new ComponentName(context.getApplicationContext(), (Class<?>) DataDeletionJobService.class));
            long j = DataDeletionJobService.A01;
            jobScheduler.schedule(builder.setMinimumLatency(j).setOverrideDeadline(j).setPersisted(true).setBackoffCriteria(DataDeletionJobService.A00, 0).build());
        }
    }
}
