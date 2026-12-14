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
import oculus.internal.telemetry.ITelemetryUploadScheduleService;

/* loaded from: classes.dex */
public class TelemetryUploadSchedulerJobService extends JobService {
    private HandlerThread mHandlerThread;
    private static final String TAG = TelemetryUploadSchedulerJobService.class.getSimpleName();
    private static final long PERIOD_MILLIS = TimeUnit.MINUTES.toMillis(15);

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        final ITelemetryUploadScheduleService asInterface = ITelemetryUploadScheduleService.Stub.asInterface(ServiceManager.getService("TelemetryUploadScheduleService"));
        if (asInterface == null) {
            Log.e(TAG, "Can not find Native Telemetry Service");
            return false;
        }
        this.mHandlerThread = new HandlerThread(TAG);
        this.mHandlerThread.start();
        new Handler(this.mHandlerThread.getLooper()).post(new Runnable() { // from class: oculus.internal.telemetry.TelemetryUploadSchedulerJobService.1
            @Override // java.lang.Runnable
            public void run() {
                try {
                    asInterface.triggerUpload();
                } catch (RemoteException e) {
                    Log.e(TelemetryUploadSchedulerJobService.TAG, "Telemetry upload trigger call failed");
                }
                TelemetryUploadSchedulerJobService.this.jobFinished(jobParameters, false);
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
        Log.d(TAG, "Scheduling telemetry upload job");
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(1, new ComponentName("oculus.platform", TelemetryUploadSchedulerJobService.class.getName())).setRequiredNetworkType(1).setPeriodic(PERIOD_MILLIS).build());
    }
}
