package X;

import android.app.job.JobScheduler;

/* renamed from: X.1lL, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC34861lL {
    public static final JobScheduler A00(JobScheduler jobScheduler) {
        C12060fs.A0P(jobScheduler, 0);
        JobScheduler jobSchedulerForNamespace = jobScheduler.forNamespace("androidx.work.systemjobscheduler");
        C12060fs.A0L(jobSchedulerForNamespace);
        return jobSchedulerForNamespace;
    }
}
