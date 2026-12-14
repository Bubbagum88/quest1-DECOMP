package com.oculus.statscollector;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.util.Log;

/* loaded from: classes.dex */
public class StatsCollectorJobService extends JobService {
    private FetchBLEStatsTask mFetchBLEStatsTask;
    private FetchStatsTask mFetchStatsTask;
    private static final String TAG = "StatsCollectorJobService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        this.mFetchStatsTask = new FetchStatsTask((JobService) this);
        this.mFetchStatsTask.execute(jobParameters);
        if (getPackageManager().hasSystemFeature("android.hardware.bluetooth_le")) {
            this.mFetchBLEStatsTask = new FetchBLEStatsTask((JobService) this);
            this.mFetchBLEStatsTask.execute(jobParameters);
        }
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        FetchStatsTask fetchStatsTask = this.mFetchStatsTask;
        if (fetchStatsTask != null) {
            fetchStatsTask.cancel(true);
        }
        FetchBLEStatsTask fetchBLEStatsTask = this.mFetchBLEStatsTask;
        if (fetchBLEStatsTask != null) {
            fetchBLEStatsTask.cancel(true);
        }
        return true;
    }
}
