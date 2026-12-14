package com.oculus.companion.server.remotewipe;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.util.Log;
import com.oculus.companion.server.CompanionServer;
import com.oculus.companion.server.Protocol;
import com.oculus.os.CompanionManager;

/* loaded from: classes.dex */
public class RemoteWipeJobService extends JobService {
    private static final String TAG = "RemoteWipeJobService";
    private Handler mHandler;
    private HandlerThread mHandlerThread;
    private RemoteWipeMethods mMethods;

    @Override // android.app.Service
    public void onCreate() {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "onCreate called");
        }
        super.onCreate();
        this.mMethods = new RemoteWipeMethods(getApplicationContext());
        this.mHandlerThread = new HandlerThread("RemoteWipePollingThread");
        this.mHandlerThread.start();
        this.mHandler = new Handler(this.mHandlerThread.getLooper());
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        if (CompanionServer.DEBUG) {
            Log.d(TAG, "onStartJob called");
        }
        this.mHandler.post(new RemoteWipeRequestPollingRunnable(jobParameters, 1));
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        if (!CompanionServer.DEBUG) {
            return false;
        }
        Log.d(TAG, "onStopJob called");
        return false;
    }

    public static void scheduleJob(Context context, long j, long j2) {
        JobInfo.Builder builder = new JobInfo.Builder(Protocol.Method.MIRROR_REQUEST_VALUE, new ComponentName(context, (Class<?>) RemoteWipeJobService.class));
        builder.setRequiredNetworkType(1).setPeriodic(j).setBackoffCriteria(j2, 0);
        JobScheduler jobScheduler = (JobScheduler) context.getSystemService("jobscheduler");
        if (jobScheduler == null) {
            Log.e(TAG, "Job scheduler service not found");
        } else {
            jobScheduler.schedule(builder.build());
        }
    }

    public class RemoteWipeRequestPollingRunnable implements Runnable {
        private final int mCurrentAttemptNum;
        private final JobParameters mJobParameters;

        public RemoteWipeRequestPollingRunnable(JobParameters jobParameters, int i) {
            this.mCurrentAttemptNum = i;
            this.mJobParameters = jobParameters;
        }

        @Override // java.lang.Runnable
        public void run() {
            if (CompanionServer.DEBUG) {
                Log.d(RemoteWipeJobService.TAG, "Polling for pending remote wipe, attempt: " + this.mCurrentAttemptNum);
            }
            try {
                String queryPersistedConfigWipeRequestStatus = RemoteWipeJobService.this.mMethods.queryPersistedConfigWipeRequestStatus();
                boolean equals = "PENDING".equals(queryPersistedConfigWipeRequestStatus);
                boolean equals2 = "DRY_RUN_PENDING".equals(queryPersistedConfigWipeRequestStatus);
                if (CompanionServer.DEBUG) {
                    Log.d(RemoteWipeJobService.TAG, "Is remote wipe request pending: " + equals);
                }
                if (equals) {
                    new CompanionManager(RemoteWipeJobService.this.getApplicationContext(), CompanionManager.Source.COLD_START).sendRemoteWipe();
                }
                if (equals2) {
                    RemoteWipeJobService.this.mMethods.notifyWipeComplete(null, true);
                }
                if (this.mJobParameters != null) {
                    if (CompanionServer.DEBUG) {
                        Log.d(RemoteWipeJobService.TAG, "jobFinished called onSuccess");
                    }
                    RemoteWipeJobService.this.jobFinished(this.mJobParameters, false);
                }
            } catch (Exception e) {
                if (this.mCurrentAttemptNum <= 4) {
                    Log.w(RemoteWipeJobService.TAG, "polling pending remote wipe request failed, retrying" + e.getMessage());
                    RemoteWipeJobService.this.mHandler.postDelayed(RemoteWipeJobService.this.new RemoteWipeRequestPollingRunnable(this.mJobParameters, this.mCurrentAttemptNum + 1), 5000L);
                }
                if (this.mJobParameters == null || this.mCurrentAttemptNum <= 4) {
                    return;
                }
                if (CompanionServer.DEBUG) {
                    Log.d(RemoteWipeJobService.TAG, "exceeds max retry, jobfinished");
                }
                RemoteWipeJobService.this.jobFinished(this.mJobParameters, false);
            }
        }
    }
}
