package com.oculus.mediadownloader;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.util.Log;
import com.oculus.mediadownloader.Schema;
import com.oculus.panelapp.profile.SocialBundleConstants;

/* loaded from: classes.dex */
public class OmdJobService extends JobService {
    private static String TAG = JobService.class.getSimpleName();
    private static int JOB_ID = 1209194914;

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        Log.i(TAG, ".onStartJob");
        new OmdResolver(getContentResolver()).setSetting(Schema.Setting.IS_NETWORK_ACTIVE, SocialBundleConstants.FB_UPSELL_MUST_INTERACT);
        return false;
    }

    public static void schedule(Context context) {
        ((JobScheduler) context.getSystemService("jobscheduler")).schedule(new JobInfo.Builder(JOB_ID, new ComponentName(context, (Class<?>) OmdJobService.class)).setRequiredNetworkType(2).build());
    }
}
