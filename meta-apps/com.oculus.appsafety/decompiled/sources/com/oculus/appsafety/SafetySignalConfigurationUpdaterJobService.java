package com.oculus.appsafety;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.content.SharedPreferences;
import android.util.Log;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.signals.SafetySignalCollectorConfigurationFetcher;
import com.oculus.appsafety.signals.SafetySignalConfigurationStore;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.IOException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.TimeUnit;
import java.util.function.BiConsumer;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class SafetySignalConfigurationUpdaterJobService extends JobService {
    private static final int JOB_ID = 128;
    private CompletableFuture<Void> mCompletableTask;
    private Supplier<GraphQLAuthToken> mFetchAccessTokenFunc;
    private SafetySignalCollectorConfigurationFetcher mFetcher;
    private Gatekeeper mGatekeeper;
    private BiConsumer<JobParameters, Boolean> mJobFinishedFunc;
    private SharedPreferences mSharedPreferences;
    private SafetySignalConfigurationStore mStore;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private static final String TAG = "SafetySignalConfigurationUpdaterJobService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final long PERIOD_IN_MILLIS = TimeUnit.DAYS.toMillis(1);

    public SafetySignalConfigurationUpdaterJobService() {
        this(new Gatekeeper("oc_collect_safety_signal"), null, null, null, null, null, null);
    }

    SafetySignalConfigurationUpdaterJobService(Gatekeeper gatekeeper, BiConsumer<JobParameters, Boolean> biConsumer, Supplier<GraphQLAuthToken> supplier, SafetySignalCollectorConfigurationFetcher safetySignalCollectorConfigurationFetcher, SharedPreferences sharedPreferences, SafetySignalConfigurationStore safetySignalConfigurationStore, UnifiedTelemetryLogger unifiedTelemetryLogger) {
        this.mGatekeeper = gatekeeper;
        this.mJobFinishedFunc = biConsumer == null ? new BiConsumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalConfigurationUpdaterJobService$TH-JOE00GE438h4TS0obiNy1mTU
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                SafetySignalConfigurationUpdaterJobService.this.lambda$new$0$SafetySignalConfigurationUpdaterJobService((JobParameters) obj, (Boolean) obj2);
            }
        } : biConsumer;
        this.mFetchAccessTokenFunc = supplier == null ? new Supplier() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalConfigurationUpdaterJobService$l1v1POpgB8KRU3cZI-PhMga5Phw
            @Override // java.util.function.Supplier
            public final Object get() {
                return SafetySignalConfigurationUpdaterJobService.this.lambda$new$1$SafetySignalConfigurationUpdaterJobService();
            }
        } : supplier;
        this.mFetcher = safetySignalCollectorConfigurationFetcher;
        this.mSharedPreferences = sharedPreferences == null ? AppSafetyApplication.getSharedPreferences() : sharedPreferences;
        this.mStore = safetySignalConfigurationStore;
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
    }

    public /* synthetic */ void lambda$new$0$SafetySignalConfigurationUpdaterJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    public static void scheduleJob(Context context) {
        if (DEBUG) {
            Log.d(TAG, "Schedule Safety Signal configuration update");
        }
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(128, new ComponentName(context, (Class<?>) SafetySignalConfigurationUpdaterJobService.class)).setRequiredNetworkType(1).setPeriodic(PERIOD_IN_MILLIS).setRequiresDeviceIdle(true).build());
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        initializeLogger();
        if (!this.mGatekeeper.isEnabled()) {
            if (DEBUG) {
                Log.d(TAG, "Safety Signal collection is not enabled. Skip configuration update cycle");
            }
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("config_update_gatekeeper_disabled"), false);
            return false;
        }
        if (DEBUG) {
            Log.d(TAG, "Safety Signal collection is enabled. Schedule configuration update cycle");
        }
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("config_update_gatekeeper_enabled"), false);
        this.mCompletableTask = CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalConfigurationUpdaterJobService$RDqn10RFP1uur9N4ShOwjx7zeuA
            @Override // java.util.function.Supplier
            public final Object get() {
                return SafetySignalConfigurationUpdaterJobService.this.lambda$onStartJob$2$SafetySignalConfigurationUpdaterJobService();
            }
        }).thenApplyAsync(new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalConfigurationUpdaterJobService$3FMF4a6A3mO7qP6UygCiGQLh4Vg
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalConfigurationUpdaterJobService.this.lambda$onStartJob$3$SafetySignalConfigurationUpdaterJobService((GraphQLAuthToken) obj);
            }
        }).thenAcceptAsync(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalConfigurationUpdaterJobService$XicyivifHAc2rjw5RBXobfIkvsk
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SafetySignalConfigurationUpdaterJobService.this.lambda$onStartJob$4$SafetySignalConfigurationUpdaterJobService(jobParameters, (Boolean) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalConfigurationUpdaterJobService$XZXtv-B3GslMnkhCm89Ou2iiExI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalConfigurationUpdaterJobService.this.lambda$onStartJob$5$SafetySignalConfigurationUpdaterJobService(jobParameters, (Throwable) obj);
            }
        });
        return true;
    }

    public /* synthetic */ GraphQLAuthToken lambda$onStartJob$2$SafetySignalConfigurationUpdaterJobService() {
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("config_update_job_started"), false);
        return this.mFetchAccessTokenFunc.get();
    }

    public /* synthetic */ void lambda$onStartJob$4$SafetySignalConfigurationUpdaterJobService(JobParameters jobParameters, Boolean bool) {
        this.mJobFinishedFunc.accept(jobParameters, Boolean.valueOf(!bool.booleanValue()));
        if (DEBUG) {
            String str = TAG;
            Object[] objArr = new Object[1];
            objArr[0] = bool.booleanValue() ? "successfully" : "unsuccessfully. Rescheduling";
            Log.d(str, String.format("Job finished %s", objArr));
        }
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent(bool.booleanValue() ? "config_update_job_completed" : "config_update_job_reschedule"), false);
    }

    public /* synthetic */ Void lambda$onStartJob$5$SafetySignalConfigurationUpdaterJobService(JobParameters jobParameters, Throwable th) {
        if (DEBUG) {
            Log.e(TAG, "Failed to finish job", th);
        }
        this.mJobFinishedFunc.accept(jobParameters, true);
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("config_update_job_failed", th), false);
        return null;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        if (DEBUG) {
            Log.d(TAG, "Stop job");
        }
        if (!this.mCompletableTask.isDone()) {
            this.mCompletableTask.cancel(true);
            if (DEBUG) {
                Log.d(TAG, "Config update of safety signal has been cancelled");
            }
            initializeLogger();
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("config_update_job_stopped"), false);
            return true;
        }
        if (DEBUG) {
            Log.d(TAG, "Config update of safety signal has been already finished");
        }
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: fetchAccessToken, reason: merged with bridge method [inline-methods] */
    public GraphQLAuthToken lambda$new$1$SafetySignalConfigurationUpdaterJobService() throws CompletionException {
        try {
            if (DEBUG) {
                Log.d(TAG, "Fetching access token for configuration update");
            }
            return GraphQLAuthToken.create(this, AppSafetyApplication.APPSAFETY_HW_CLIENT_TOKEN);
        } catch (Exception e) {
            if (DEBUG) {
                Log.d(TAG, "Failed to fetch access token for configuration update", e);
            }
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed_to_get_access_token", e), false);
            throw new CompletionException(e);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: updateToRecentConfig, reason: merged with bridge method [inline-methods] */
    public Boolean lambda$onStartJob$3$SafetySignalConfigurationUpdaterJobService(GraphQLAuthToken graphQLAuthToken) throws CompletionException {
        try {
            if (this.mFetcher == null) {
                this.mFetcher = new SafetySignalCollectorConfigurationFetcher(new GraphQLQueryAppSafetyClient(graphQLAuthToken), SafetySignalCollectorJobService.VERSION);
            }
            String fetchJson = this.mFetcher.fetchJson();
            if (fetchJson != null) {
                if (DEBUG) {
                    Log.d(TAG, "New configuration found, updating sharedPrefs for changes");
                }
                if (this.mStore == null) {
                    this.mStore = new SafetySignalConfigurationStore(this.mSharedPreferences, this.mUnifiedTelemetryLogger);
                }
                this.mStore.updateConfig(fetchJson);
            }
            return true;
        } catch (IOException e) {
            if (DEBUG) {
                Log.d(TAG, "Failed to update Shared Preferences to recent config", e);
            }
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed_to_get_access_token", e), false);
            throw new CompletionException(e);
        }
    }

    private void initializeLogger() {
        if (this.mUnifiedTelemetryLogger != null) {
            return;
        }
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this);
    }
}
