package com.oculus.identitymanagement.service.job;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.util.Log;

/* loaded from: classes.dex */
public class IdentityManagementJobService extends JobService {
    private static final String TAG = "IdentityManagementJobService";
    private IdentityManagementAsyncTask mIdentityManagementAsyncTask;

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        Log.d(TAG, "onStartJob - starting async IMS jobs");
        this.mIdentityManagementAsyncTask = new IdentityManagementAsyncTask(this, jobParameters);
        this.mIdentityManagementAsyncTask.execute(new Void[0]);
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        Log.d(TAG, "onStopJob - stopping async IMS jobs");
        IdentityManagementAsyncTask identityManagementAsyncTask = this.mIdentityManagementAsyncTask;
        if (identityManagementAsyncTask != null) {
            identityManagementAsyncTask.cancel(true);
        }
        return true;
    }
}
