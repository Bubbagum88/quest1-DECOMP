package com.oculus.websafety.jobs;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.util.Log;
import com.oculus.os.UnifiedTelemetryLogger;
import com.oculus.websafety.WebSafetyService;
import com.oculus.websafety.blackhole.BlackholeHashUpdater;
import com.oculus.websafety.blackhole.BlackholeHashUpdaterJobServiceImpl;
import com.oculus.websafety.blackhole.data.BlackholeGraphDataSource;
import com.oculus.websafety.blackhole.data.HashInfoDatabase;
import com.oculus.websafety.dependencies.oculus.OculusGateKeeperProvider;
import com.oculus.websafety.dependencies.oculus.OculusGraphQLBootstraper;
import com.oculus.websafety.dependencies.oculus.OculusWebSafetyTelemetryLogger;
import com.oculus.websafety.utils.IGateKeeperProvider;
import com.oculus.websafety.utils.ITelemetryLogger;
import com.oculus.websafety.utils.graphql.GraphQLAcessProvider;
import com.oculus.websafety.utils.graphql.IBlackholeGraphQLClient;
import java.util.concurrent.TimeUnit;
import java.util.function.Consumer;
import java.util.function.Supplier;

/* loaded from: classes.dex */
public class BlackholeHashUpdaterJobService extends JobService {
    private static final boolean DEBUG;
    private static final long PERIOD_IN_MILLIS;
    private static final String TAG;
    private BlackholeHashUpdaterJobServiceImpl mBhUpdaterJobService;
    private IGateKeeperProvider mGateKeeper = new OculusGateKeeperProvider();

    static {
        OculusGraphQLBootstraper.initOculusGraphQLEnvironment();
        TAG = BlackholeHashUpdaterJobService.class.getSimpleName();
        DEBUG = Log.isLoggable(TAG, 3);
        PERIOD_IN_MILLIS = TimeUnit.HOURS.toMillis(2L);
    }

    public static void scheduleJob(Context context) {
        if (DEBUG) {
            Log.d(TAG, "Schedule BlackholeHashUpdaterJobService");
        }
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(WebSafetyService.JOB_ID, new ComponentName(context, (Class<?>) BlackholeHashUpdaterJobService.class)).setRequiredNetworkType(1).setPeriodic(PERIOD_IN_MILLIS).setRequiresDeviceIdle(false).build());
        if (DEBUG) {
            Log.d(TAG, "Schedule BlackholeHashUpdaterJobService - Done");
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        initializeJobServiceState();
        return this.mBhUpdaterJobService.onStartJob(new Consumer() { // from class: com.oculus.websafety.jobs.-$$Lambda$BlackholeHashUpdaterJobService$h7KivUJpqTJ-ZppaqLIC6sQIuQM
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                BlackholeHashUpdaterJobService.this.lambda$onStartJob$0$BlackholeHashUpdaterJobService(jobParameters, (Boolean) obj);
            }
        });
    }

    public /* synthetic */ void lambda$onStartJob$0$BlackholeHashUpdaterJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        initializeJobServiceState();
        return this.mBhUpdaterJobService.onStopJob();
    }

    private BlackholeHashUpdater initializeBlackholeHashUpdater() {
        if (DEBUG) {
            Log.d(TAG, "Initializing DB");
        }
        return new BlackholeHashUpdater(new BlackholeGraphDataSource(HashInfoDatabase.getDatabase(getApplicationContext())));
    }

    private ITelemetryLogger initializeLogger() {
        return new OculusWebSafetyTelemetryLogger(UnifiedTelemetryLogger.getInstance(this));
    }

    private synchronized void initializeJobServiceState() {
        if (this.mBhUpdaterJobService != null) {
            if (DEBUG) {
                Log.d(TAG, "mBhUpdaterJobService already initialized");
            }
        } else {
            ITelemetryLogger initializeLogger = initializeLogger();
            this.mBhUpdaterJobService = new BlackholeHashUpdaterJobServiceImpl(new Supplier() { // from class: com.oculus.websafety.jobs.-$$Lambda$BlackholeHashUpdaterJobService$1Nwvp9fy7Sa8jA_6fBMjANzZRys
                @Override // java.util.function.Supplier
                public final Object get() {
                    IBlackholeGraphQLClient iBlackholeGraphQLClient;
                    iBlackholeGraphQLClient = GraphQLAcessProvider.getGraphQLAcessProvider().getBlackholeGraphQLClient().get();
                    return iBlackholeGraphQLClient;
                }
            }, initializeBlackholeHashUpdater(), initializeLogger, this.mGateKeeper);
        }
    }
}
