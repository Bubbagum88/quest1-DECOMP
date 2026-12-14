package com.oculus.bugreportservice;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.util.Log;
import java.util.Iterator;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class BugReportCleanupJobService extends JobService {
    private static final long JOB_PERIOD_MS = TimeUnit.DAYS.toMillis(1);
    private final ExecutorService mCleanupExecutor = Executors.newSingleThreadExecutor();

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        new BugFileUtils(this);
        final BugReportCleanupUtil GetBugReportCleanupUtil = GetBugReportCleanupUtil();
        this.mCleanupExecutor.execute(new Runnable() { // from class: com.oculus.bugreportservice.-$$Lambda$BugReportCleanupJobService$bIsBRZ3t22hIPaN3TaV2sJHAYZc
            @Override // java.lang.Runnable
            public final void run() {
                BugReportCleanupJobService.this.lambda$onStartJob$0$BugReportCleanupJobService(GetBugReportCleanupUtil, jobParameters);
            }
        });
        return true;
    }

    public /* synthetic */ void lambda$onStartJob$0$BugReportCleanupJobService(BugReportCleanupUtil bugReportCleanupUtil, JobParameters jobParameters) {
        jobFinished(jobParameters, !bugReportCleanupUtil.doCleanupNow(this.mCleanupExecutor) && jobParameters.getJobId() == Constants.CLEANUP_JOB_ID);
    }

    public static void scheduleCleanupJob(Context context) {
        JobInfo build = new JobInfo.Builder(Constants.CLEANUP_JOB_ID, new ComponentName(context, (Class<?>) BugReportCleanupJobService.class)).setRequiresDeviceIdle(true).setPeriodic(JOB_PERIOD_MS).setPersisted(true).build();
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService(JobScheduler.class);
        Iterator<JobInfo> it = jobScheduler.getAllPendingJobs().iterator();
        while (true) {
            if (!it.hasNext()) {
                break;
            }
            JobInfo next = it.next();
            if (build.getId() == next.getId()) {
                if (build.getService().equals(next.getService())) {
                    return;
                }
                Log.e("BugReportCleanupService", "Failed to instantiate cleanup job. An existing job for job id " + Constants.CLEANUP_JOB_ID + " is already present and points to service " + next.getService().toString());
            }
        }
        jobScheduler.schedule(build);
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        this.mCleanupExecutor.shutdown();
        return true;
    }

    public BugReportCleanupUtil GetBugReportCleanupUtil() {
        return new BugReportCleanupUtil(getApplicationContext());
    }
}
