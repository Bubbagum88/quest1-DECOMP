package com.oculus.gatekeeperservice;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.ServiceConnection;
import android.os.IBinder;
import android.os.PersistableBundle;
import android.os.UserHandle;
import android.util.Log;
import com.oculus.aidl.IGkService;
import com.oculus.os.AnalyticsEvent;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.concurrent.TimeUnit;

/* loaded from: classes.dex */
public class CacheUpdaterJobService extends JobService {
    private UnifiedTelemetryLogger mLogger;
    private static final boolean DEBUG = Log.isLoggable("GatekeeperService", 3);
    private static final long PERIOD_MILLIS = TimeUnit.HOURS.toMillis(2);
    private static final long FLEX_MILLIS = PERIOD_MILLIS - TimeUnit.SECONDS.toMillis(15);
    private static final long BACKOFF_MILLIS = TimeUnit.MINUTES.toMillis(2);

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        int userId = getUserId(jobParameters.getExtras());
        UserHandle of = UserHandle.of(userId);
        GkServiceConnection gkServiceConnection = new GkServiceConnection(userId, new GkCacheStorage(this, userId), jobParameters);
        this.mLogger = UnifiedTelemetryLogger.getInstance(this);
        Intent intent = new Intent();
        intent.setComponent(new ComponentName("com.oculus.horizon", "com.oculus.config.service.GkService"));
        if (bindServiceAsUser(intent, gkServiceConnection, 1, of)) {
            return true;
        }
        jobFinished(jobParameters, true);
        return false;
    }

    class GkServiceConnection implements ServiceConnection {
        private final GkCacheStorage mGkCacheStorage;
        private final JobParameters mJobParams;
        private final int mUserId;

        @Override // android.content.ServiceConnection
        public void onServiceDisconnected(ComponentName componentName) {
        }

        GkServiceConnection(int i, GkCacheStorage gkCacheStorage, JobParameters jobParameters) {
            this.mUserId = i;
            this.mGkCacheStorage = gkCacheStorage;
            this.mJobParams = jobParameters;
        }

        @Override // android.content.ServiceConnection
        public void onServiceConnected(ComponentName componentName, IBinder iBinder) {
            try {
                try {
                    IGkService connectToService = CacheUpdaterJobService.this.connectToService(iBinder);
                    for (String str : this.mGkCacheStorage.getGksList()) {
                        try {
                            this.mGkCacheStorage.add(str, connectToService.getGatekeeper(str));
                        } catch (Exception e) {
                            Log.w("GatekeeperService", "Failed to update GK '" + str + "'. Purging from the cache!", e);
                            CacheUpdaterJobService.this.logTelemetry(e.getMessage());
                            this.mGkCacheStorage.remove(str);
                        }
                    }
                    CacheUpdaterJobService.this.unbindService(this);
                    CacheUpdaterJobService.this.markFinished(this.mJobParams);
                    if (CacheUpdaterJobService.DEBUG) {
                        Log.d("GatekeeperService", "GK cache updated. user=" + this.mUserId);
                    }
                } catch (Exception e2) {
                    Log.e("GatekeeperService", "Failed to fetch gks from Horizon.", e2);
                    CacheUpdaterJobService.this.logTelemetry(e2.getMessage());
                    CacheUpdaterJobService.this.unbindService(this);
                    CacheUpdaterJobService.this.markFinished(this.mJobParams);
                }
            } catch (Throwable th) {
                CacheUpdaterJobService.this.unbindService(this);
                CacheUpdaterJobService.this.markFinished(this.mJobParams);
                throw th;
            }
        }
    }

    protected IGkService connectToService(IBinder iBinder) {
        return IGkService.Stub.asInterface(iBinder);
    }

    protected void markFinished(JobParameters jobParameters) {
        jobFinished(jobParameters, false);
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void logTelemetry(String str) {
        if (this.mLogger != null) {
            AnalyticsEvent analyticsEvent = new AnalyticsEvent("oculus_mobile_os_exception");
            analyticsEvent.setExtra("message", str).setExtra("id", "GK_FETCH");
            this.mLogger.reportEvent(analyticsEvent, true);
        }
    }

    private static int getUserId(PersistableBundle persistableBundle) {
        if (persistableBundle == null) {
            return -1;
        }
        return persistableBundle.getInt("user_id", -1);
    }

    public static void scheduleJob(Context context, int i) {
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putInt("user_id", i);
        ((JobScheduler) context.getSystemService("jobscheduler")).schedule(new JobInfo.Builder(42, new ComponentName(context, (Class<?>) CacheUpdaterJobService.class)).setPeriodic(PERIOD_MILLIS, FLEX_MILLIS).setBackoffCriteria(BACKOFF_MILLIS, 1).setExtras(persistableBundle).build());
    }
}
