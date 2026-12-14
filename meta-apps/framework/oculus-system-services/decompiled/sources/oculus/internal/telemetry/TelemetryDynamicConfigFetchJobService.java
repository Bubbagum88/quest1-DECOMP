package oculus.internal.telemetry;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import java.util.concurrent.TimeUnit;
import oculus.internal.telemetry.ITelemetryDynamicConfigFetchService;

/* loaded from: classes.dex */
public class TelemetryDynamicConfigFetchJobService extends JobService {
    private static final boolean DEBUG = false;
    private HandlerThread mHandlerThread;
    private static final String TAG = TelemetryDynamicConfigFetchJobService.class.getSimpleName();
    private static final long PERIOD_MILLIS = TimeUnit.HOURS.toMillis(4);
    private static final long BACKOFF_TIME_MILLIS = TimeUnit.MINUTES.toMillis(5);

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        final ITelemetryDynamicConfigFetchService asInterface = ITelemetryDynamicConfigFetchService.Stub.asInterface(ServiceManager.getService("TelemetryDynamicConfigFetchService"));
        if (asInterface == null) {
            Log.e(TAG, "Can not find Dynamic Telemetry Config Fetch Service.");
            return false;
        }
        this.mHandlerThread = new HandlerThread(TAG);
        this.mHandlerThread.start();
        new Handler(this.mHandlerThread.getLooper()).post(new Runnable() { // from class: oculus.internal.telemetry.TelemetryDynamicConfigFetchJobService.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    asInterface.triggerConfigFetch();
                } catch (RemoteException e) {
                    Log.e(TelemetryDynamicConfigFetchJobService.TAG, "Dynamic telemetry config fetch call failed");
                }
                TelemetryDynamicConfigFetchJobService.this.jobFinished(jobParameters, true);
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        HandlerThread handlerThread = this.mHandlerThread;
        if (handlerThread != null) {
            handlerThread.quitSafely();
            return false;
        }
        return false;
    }

    public static void scheduleJob(Context context) {
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(3, new ComponentName("oculus.platform", TelemetryDynamicConfigFetchJobService.class.getName())).setRequiredNetworkType(1).setPeriodic(PERIOD_MILLIS).setBackoffCriteria(BACKOFF_TIME_MILLIS, 1).build());
    }
}
