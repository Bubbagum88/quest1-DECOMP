package com.oculus.identitymanagement.service.job;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.AsyncTask;
import android.util.Log;
import androidx.work.Data;
import com.oculus.identitymanagement.service.workers.IdentityManagementServiceWorkManager;

/* loaded from: classes.dex */
public class IdentityManagementAsyncTask extends AsyncTask<Void, Void, Void> {
    private static final String TAG = "IdentityManagementAsyncTask";
    private final JobParameters mJobParameters;
    private final JobService mJobService;

    public IdentityManagementAsyncTask(JobService jobService, JobParameters jobParameters) {
        this.mJobService = jobService;
        this.mJobParameters = jobParameters;
    }

    @Override // android.os.AsyncTask
    protected /* bridge */ /* synthetic */ Void doInBackground(Void[] voidArr) {
        Log.d(TAG, "doInBackground - working on IMS async tasks");
        IdentityManagementServiceWorkManager.setupCapabilitiesWork(this.mJobService);
        IdentityManagementServiceWorkManager.setupMVanScreenTimeUploadWork(this.mJobService);
        IdentityManagementServiceWorkManager.setupBreakTimeMonitorWork(this.mJobService, new Data.Builder().build());
        IdentityManagementServiceWorkManager.setupSalsaWork(this.mJobService);
        this.mJobService.jobFinished(this.mJobParameters, false);
        return null;
    }
}
