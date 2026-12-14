package X;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.oculus.assistant.learning.jobs.farecordwriter.FaDummyRecordWriterService;

/* renamed from: X.0x7, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0x7 {
    public static final void A00(Context context) {
        Object systemService = context.getSystemService("jobscheduler");
        C02940Rv.A09(systemService, "null cannot be cast to non-null type android.app.job.JobScheduler");
        JobScheduler jobScheduler = (JobScheduler) systemService;
        if (jobScheduler.getPendingJob(2022) == null) {
            JobInfo.Builder builder = new JobInfo.Builder(2022, new ComponentName(context.getApplicationContext(), (Class<?>) FaDummyRecordWriterService.class));
            long j = FaDummyRecordWriterService.A01;
            jobScheduler.schedule(builder.setMinimumLatency(j).setOverrideDeadline(j).setPersisted(true).setBackoffCriteria(FaDummyRecordWriterService.A00, 0).build());
        }
    }
}
