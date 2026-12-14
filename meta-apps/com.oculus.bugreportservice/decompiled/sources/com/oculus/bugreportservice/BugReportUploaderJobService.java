package com.oculus.bugreportservice;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.util.Log;
import java.util.Iterator;
import java.util.concurrent.Callable;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;

/* loaded from: classes.dex */
public class BugReportUploaderJobService extends JobService {
    private final ExecutorService mUploaderExecutor = Executors.newSingleThreadExecutor();
    private BugReportUploaderUtil mUploaderUtil;
    private UploadAvailableReports uploaderTask;

    private class UploadAvailableReports implements Callable<Integer> {
        private final JobParameters mParams;

        public UploadAvailableReports(JobParameters jobParameters) {
            this.mParams = jobParameters;
        }

        /* JADX WARN: Can't rename method to resolve collision */
        @Override // java.util.concurrent.Callable
        public Integer call() {
            BugReportUploaderJobService.this.jobFinished(this.mParams, BugReportUploaderJobService.this.mUploaderUtil.uploadReports(BugReportUploaderJobService.this.mUploaderExecutor));
            return 0;
        }
    }

    @Override // android.app.Service
    public void onCreate() {
        this.mUploaderUtil = new BugReportUploaderUtil(getContext(), new FlytrapUploader(getContext()));
    }

    public static void scheduleUploadJob(Context context) {
        JobInfo build = new JobInfo.Builder(Constants.UPLOADER_JOB_ID, new ComponentName(context, (Class<?>) BugReportUploaderJobService.class)).setRequiredNetworkType(1).build();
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
                Log.e("BugReportUploaderService", "Failed to instantiate uploader job. An existing job for job id " + Constants.UPLOADER_JOB_ID + " is already present and points to service " + next.getService().toString());
            }
        }
        jobScheduler.schedule(build);
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        this.uploaderTask = new UploadAvailableReports(jobParameters);
        this.mUploaderExecutor.submit(this.uploaderTask);
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        this.mUploaderExecutor.shutdown();
        return false;
    }

    public Context getContext() {
        return getBaseContext();
    }

    @Override // android.app.Service, android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(context);
    }
}
