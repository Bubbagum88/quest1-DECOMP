package com.oculus.websafety.jobs;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.util.Log;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.websafety.dependencies.oculus.OculusGateKeeperProvider;
import com.oculus.websafety.dependencies.oculus.OculusGraphQLBootstraper;
import com.oculus.websafety.dependencies.oculus.OculusWebSafetyTelemetryLogger;
import com.oculus.websafety.gsb.GsbHashUpdater;
import com.oculus.websafety.gsb.GsbUpdaterJobServiceImpl;
import com.oculus.websafety.gsb.data.ILocalDataSource;
import com.oculus.websafety.gsb.data.LocalDataSourceProvider;
import com.oculus.websafety.gsb.key_tools.ApiKeyStoreProvider;
import com.oculus.websafety.gsb.key_tools.IApiKeyStore;
import com.oculus.websafety.utils.IGateKeeperProvider;
import com.oculus.websafety.utils.ITelemetryLogger;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.Supplier;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public class GsbUpdaterJobService extends JobService {
    private static final boolean DEBUG;
    private static final int JOB_ID = 456;
    private static final long PERIOD_IN_MILLIS;
    private static final String TAG;
    private IGateKeeperProvider mGateKeeper = new OculusGateKeeperProvider();
    private GsbUpdaterJobServiceImpl mGsbUpdaterJobService;

    static {
        OculusGraphQLBootstraper.initOculusGraphQLEnvironment();
        TAG = GsbUpdaterJobService.class.getSimpleName();
        DEBUG = Log.isLoggable(TAG, 3);
        PERIOD_IN_MILLIS = TimeUnit.HOURS.toMillis(2L);
    }

    public static void scheduleJob(Context context) {
        if (DEBUG) {
            Log.d(TAG, "Schedule GsbUpdaterJobService");
        }
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(JOB_ID, new ComponentName(context, (Class<?>) GsbUpdaterJobService.class)).setRequiredNetworkType(1).setPeriodic(PERIOD_IN_MILLIS).setRequiresDeviceIdle(DEBUG).build());
        if (DEBUG) {
            Log.d(TAG, "Schedule GsbUpdaterJobService - Done");
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        initializeJobServiceState();
        return this.mGsbUpdaterJobService.onStartJob(new Consumer() { // from class: com.oculus.websafety.jobs.-$$Lambda$GsbUpdaterJobService$ps5y7vDrMUX-8ua49GPLrP1eHb4
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                GsbUpdaterJobService.this.lambda$onStartJob$0$GsbUpdaterJobService(jobParameters, (Boolean) obj);
            }
        });
    }

    public /* synthetic */ void lambda$onStartJob$0$GsbUpdaterJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        initializeJobServiceState();
        return this.mGsbUpdaterJobService.onStopJob();
    }

    private synchronized void initializeJobServiceState() {
        if (this.mGsbUpdaterJobService != null) {
            if (DEBUG) {
                Log.d(TAG, "mGsbUpdaterJobService already initialized");
            }
        } else {
            this.mGsbUpdaterJobService = new GsbUpdaterJobServiceImpl(initializeUpdater(), initializeLogger(), this.mGateKeeper);
        }
    }

    private ITelemetryLogger initializeLogger() {
        return new OculusWebSafetyTelemetryLogger(UnifiedTelemetryLogger.getInstance(this));
    }

    private GsbHashUpdater initializeUpdater() {
        if (DEBUG) {
            Log.d(TAG, "Initializing Updater");
        }
        return new GsbHashUpdater(new Supplier() { // from class: com.oculus.websafety.jobs.-$$Lambda$GsbUpdaterJobService$lAFdTsI0NVA5-THjg6nsKyawP1w
            @Override // java.util.function.Supplier
            public final Object get() {
                IApiKeyStore apiKeyStore;
                apiKeyStore = ApiKeyStoreProvider.getApiKeyStore();
                return apiKeyStore;
            }
        }, new Supplier() { // from class: com.oculus.websafety.jobs.-$$Lambda$GsbUpdaterJobService$_0q00rw8yMcqZz7H8huui0m4JZo
            @Override // java.util.function.Supplier
            public final Object get() {
                return GsbUpdaterJobService.lambda$initializeUpdater$2();
            }
        }, new Supplier() { // from class: com.oculus.websafety.jobs.-$$Lambda$GsbUpdaterJobService$riOAImoyeVDiRX_D2cRGV0fMxvA
            @Override // java.util.function.Supplier
            public final Object get() {
                return GsbUpdaterJobService.this.lambda$initializeUpdater$3$GsbUpdaterJobService();
            }
        });
    }

    static /* synthetic */ OkHttpClient lambda$initializeUpdater$2() {
        return new OkHttpClient();
    }

    public /* synthetic */ ILocalDataSource lambda$initializeUpdater$3$GsbUpdaterJobService() {
        return LocalDataSourceProvider.getInstance(getApplicationContext());
    }
}
