package com.oculus.appsafety;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import com.oculus.appsafety.common.Logger;
import com.oculus.appsafety.removal.InterruptibleTask;
import com.oculus.appsafety.removal.RemovalManagerTask;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.BiConsumer;
import java.util.function.BiFunction;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class RemovalJobService extends JobService {
    private static final int JOB_ID = 127;
    private static final String PREFIX = "RemovalJobService";
    private static final String TAG = "RemoteRemoval";
    private final Gatekeeper gkPackageRemovalEnabled;
    private final Gatekeeper gkServiceEnabled;
    private final BiConsumer<JobParameters, Boolean> jobFinishedFn;
    private CompletableFuture<Void> jobFinishedFuture;
    private InterruptibleTask<Boolean> removalManagerTask;
    private final RemovalManagerTaskFactory removalManagerTaskFn;
    private final AtomicBoolean stopped;
    private static final long POLL_PERIOD_IN_MILLIS = TimeUnit.DAYS.toMillis(3);
    private static final long INITIAL_BACKOFF_DURATION_MS = TimeUnit.MINUTES.toMillis(1);

    @FunctionalInterface
    public interface RemovalManagerTaskFactory {
        InterruptibleTask<Boolean> create(Context context, boolean z);
    }

    public RemovalJobService() {
        this(new Gatekeeper("oc_remote_removal_service_enabled"), new Gatekeeper("oc_remote_removal_package_removal_enabled"), null, null);
    }

    RemovalJobService(Gatekeeper gatekeeper, Gatekeeper gatekeeper2, RemovalManagerTaskFactory removalManagerTaskFactory, BiConsumer<JobParameters, Boolean> biConsumer) {
        this.gkServiceEnabled = gatekeeper;
        this.gkPackageRemovalEnabled = gatekeeper2;
        this.stopped = new AtomicBoolean();
        this.jobFinishedFn = biConsumer == null ? new BiConsumer() { // from class: com.oculus.appsafety.-$$Lambda$RemovalJobService$D2NQpr5FHwWSeg-gviLsqQKQRkI
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                RemovalJobService.this.lambda$new$0$RemovalJobService((JobParameters) obj, (Boolean) obj2);
            }
        } : biConsumer;
        this.removalManagerTaskFn = removalManagerTaskFactory == null ? new RemovalManagerTaskFactory() { // from class: com.oculus.appsafety.-$$Lambda$RemovalJobService$eE-0sfuSyH5cSKWofIknnPWbAb4
            @Override // com.oculus.appsafety.RemovalJobService.RemovalManagerTaskFactory
            public final InterruptibleTask create(Context context, boolean z) {
                return RemovalJobService.lambda$new$1(context, z);
            }
        } : removalManagerTaskFactory;
    }

    public /* synthetic */ void lambda$new$0$RemovalJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    static /* synthetic */ InterruptibleTask lambda$new$1(Context context, boolean z) {
        return new RemovalManagerTask(context, z);
    }

    public static void scheduleJob(Context context) {
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(127, new ComponentName(context, (Class<?>) RemovalJobService.class)).setRequiredNetworkType(1).setPeriodic(POLL_PERIOD_IN_MILLIS).setRequiresDeviceIdle(false).setBackoffCriteria(INITIAL_BACKOFF_DURATION_MS, 1).build());
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        if (!this.gkServiceEnabled.isEnabled()) {
            Logger.d("RemoteRemoval", PREFIX, "Removal job is skipped.");
            this.jobFinishedFn.accept(jobParameters, false);
            return true;
        }
        if (Logger.DEBUG_INTERNAL) {
            Logger.d("RemoteRemoval", PREFIX, "Remote Removal is enabled. Scheduling.");
        }
        InterruptibleTask<Boolean> create = this.removalManagerTaskFn.create(this, this.gkPackageRemovalEnabled.isEnabled());
        this.jobFinishedFuture = create.startTask().handle(new BiFunction() { // from class: com.oculus.appsafety.-$$Lambda$RemovalJobService$vBI4L69dDcWvTqGGSemn3uaTbfk
            @Override // java.util.function.BiFunction
            public final Object apply(Object obj, Object obj2) {
                return RemovalJobService.this.lambda$onStartJob$2$RemovalJobService(jobParameters, (Boolean) obj, (Throwable) obj2);
            }
        });
        this.removalManagerTask = create;
        return true;
    }

    public /* synthetic */ Void lambda$onStartJob$2$RemovalJobService(JobParameters jobParameters, Boolean bool, Throwable th) {
        if (this.stopped.get()) {
            if (!Logger.DEBUG_INTERNAL) {
                return null;
            }
            Logger.d("RemoteRemoval", PREFIX, "Removal job was interrupted.");
            return null;
        }
        if (th != null) {
            Logger.w("RemoteRemoval", PREFIX, "Removal job finished with error.");
            if (Logger.DEBUG_INTERNAL) {
                Logger.e("RemoteRemoval", PREFIX, "Removal job finished with unexpected error.", th);
            }
            this.jobFinishedFn.accept(jobParameters, true);
            return null;
        }
        Logger.d("RemoteRemoval", PREFIX, "Removal job finished.");
        this.jobFinishedFn.accept(jobParameters, bool);
        return null;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        synchronized (this) {
            this.stopped.set(true);
            if (this.removalManagerTask != null) {
                this.removalManagerTask.stop();
            }
        }
        try {
            if (this.jobFinishedFuture != null) {
                this.jobFinishedFuture.get();
            }
        } catch (Exception e) {
            if (Logger.DEBUG_INTERNAL) {
                Logger.e("RemoteRemoval", PREFIX, "Unexpected exception waiting for service to finish", e);
            }
        }
        return true;
    }
}
