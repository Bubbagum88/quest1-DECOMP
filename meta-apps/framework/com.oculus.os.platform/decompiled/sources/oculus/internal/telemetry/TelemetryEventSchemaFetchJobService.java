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
import oculus.internal.telemetry.ITelemetryEventSchemaFetchService;

/* loaded from: classes.dex */
public class TelemetryEventSchemaFetchJobService extends JobService {
    private static final boolean DEBUG = false;
    private HandlerThread mHandlerThread;
    private static final String TAG = TelemetryEventSchemaFetchJobService.class.getSimpleName();
    private static final long PERIOD_MILLIS = TimeUnit.HOURS.toMillis(24);
    private static final long BACKOFF_TIME_MILLIS = TimeUnit.MINUTES.toMillis(5);

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        final ITelemetryEventSchemaFetchService asInterface = ITelemetryEventSchemaFetchService.Stub.asInterface(ServiceManager.getService("TelemetryEventSchemaFetchService"));
        if (asInterface == null) {
            Log.e(TAG, "Can not find Telemetry Event Schema Fetch Service.");
            return false;
        }
        this.mHandlerThread = new HandlerThread(TAG);
        this.mHandlerThread.start();
        new Handler(this.mHandlerThread.getLooper()).post(new Runnable() { // from class: oculus.internal.telemetry.TelemetryEventSchemaFetchJobService.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    asInterface.triggerEventSchemaFetch();
                } catch (RemoteException e) {
                    Log.e(TelemetryEventSchemaFetchJobService.TAG, "Telemetry event schema fetch call failed");
                }
                TelemetryEventSchemaFetchJobService.this.jobFinished(jobParameters, true);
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
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(2, new ComponentName("oculus.platform", TelemetryEventSchemaFetchJobService.class.getName())).setRequiredNetworkType(1).setPeriodic(PERIOD_MILLIS).setBackoffCriteria(BACKOFF_TIME_MILLIS, 1).build());
    }
}
