package com.oculus.appsafety;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.content.SharedPreferences;
import android.os.PersistableBundle;
import android.util.Base64;
import android.util.Log;
import android.util.Pair;
import com.google.gson.Gson;
import com.google.gson.JsonElement;
import com.google.gson.JsonObject;
import com.oculus.appsafety.signals.ISafetySignal;
import com.oculus.appsafety.signals.SafetySignalCollectorConfiguration;
import com.oculus.appsafety.signals.SafetySignalConfigurationStore;
import com.oculus.devicecertservice.DeviceCert;
import com.oculus.graphapi.GraphQLAuthToken;
import com.oculus.os.UnifiedTelemetryLogger;
import java.util.List;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.BiConsumer;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Stream;
import oculus.internal.Gatekeeper;
import oculus.internal.functional.Try;

/* loaded from: classes.dex */
public class SafetySignalCollectorJobService extends JobService {
    private static final int JOB_ID = 126;
    private static final String JSON_EXTRAS_FIELD = "extras";
    private static final String LAST_COLLECTION_RUN = "safety_signal_last_collection_run";
    private static final String TZ_ATTEST_META_DATA = "tz_attest_metadata";
    private static final String TZ_ATTEST_SIGN_DIGEST = "tz_attest_sign_digest";
    public static final String VERSION = "4";
    private static final String VERSION_FIELD = "version";
    private Function<SafetySignalConfigurationStore, JsonObject> mCollectSafetySignalsFunc;
    private CompletableFuture<Void> mCompletableTask;
    private Context mContext;
    private DeviceCert mDeviceCert;
    private BiConsumer<JobParameters, Boolean> mJobFinishedFunc;
    private Gatekeeper mPlatformAttestationGateKeeper;
    private Gatekeeper mSafetySignalServiceGateKeeper;
    private Function<JsonObject, Boolean> mSendUnifiedTelemetryFunc;
    private SharedPreferences mSharedPrefs;
    private AtomicBoolean mStopped;
    private SafetySignalConfigurationStore mStore;
    private UnifiedTelemetryLogger mUnifiedTelemetryLogger;
    private static final String TAG = "SafetySignalCollectorJobService";
    private static final boolean DEBUG = Log.isLoggable(TAG, 3);
    private static final long PERIOD_IN_MILLIS = TimeUnit.DAYS.toMillis(1);

    public SafetySignalCollectorJobService() {
        this(new Gatekeeper("oc_collect_safety_signal"), null, null, null, null, new AtomicBoolean(), null, new Gatekeeper("oculus_enable_ovrtz_platform_attestation"), null, null, null);
    }

    public SafetySignalCollectorJobService(Gatekeeper gatekeeper, BiConsumer<JobParameters, Boolean> biConsumer, Function<SafetySignalConfigurationStore, JsonObject> function, Function<JsonObject, Boolean> function2, SafetySignalConfigurationStore safetySignalConfigurationStore, AtomicBoolean atomicBoolean, UnifiedTelemetryLogger unifiedTelemetryLogger, Gatekeeper gatekeeper2, DeviceCert deviceCert, SharedPreferences sharedPreferences, Context context) {
        this.mSafetySignalServiceGateKeeper = gatekeeper;
        this.mJobFinishedFunc = biConsumer == null ? new BiConsumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$nzka8vxO-CBPU0GcJfL5on-2QgY
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                SafetySignalCollectorJobService.this.lambda$new$0$SafetySignalCollectorJobService((JobParameters) obj, (Boolean) obj2);
            }
        } : biConsumer;
        this.mCollectSafetySignalsFunc = function == null ? new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$1PhkvDS3SRqCU--G_7UrEGIk6Jk
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalCollectorJobService.this.lambda$new$1$SafetySignalCollectorJobService((SafetySignalConfigurationStore) obj);
            }
        } : function;
        this.mSendUnifiedTelemetryFunc = function2 == null ? new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$aVkfIyCDRcC84eYWcAAj6kFGGGI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalCollectorJobService.this.lambda$new$2$SafetySignalCollectorJobService((JsonObject) obj);
            }
        } : function2;
        this.mStore = safetySignalConfigurationStore;
        this.mStopped = atomicBoolean;
        this.mUnifiedTelemetryLogger = unifiedTelemetryLogger;
        this.mPlatformAttestationGateKeeper = gatekeeper2;
        this.mDeviceCert = deviceCert;
        this.mSharedPrefs = sharedPreferences == null ? AppSafetyApplication.getSharedPreferences() : sharedPreferences;
        this.mContext = context == null ? this : context;
    }

    public /* synthetic */ void lambda$new$0$SafetySignalCollectorJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    public static void scheduleJob(Context context) {
        if (DEBUG) {
            Log.d(TAG, "Schedule Safety Signal collection");
        }
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(126, new ComponentName(context, (Class<?>) SafetySignalCollectorJobService.class)).setPeriodic(PERIOD_IN_MILLIS).setRequiresDeviceIdle(true).build());
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        initializeLogger();
        if (!this.mSafetySignalServiceGateKeeper.isEnabled()) {
            if (DEBUG) {
                Log.d(TAG, "Safety Signal collection is not enabled. Skip cycle");
            }
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("gatekeeper_disabled"), false);
            return false;
        }
        if (DEBUG) {
            Log.d(TAG, "Safety Signal collection is enabled. Schedule");
        }
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("gatekeeper_enabled"), false);
        this.mCompletableTask = CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$PZR_sObgC-LNhFmlfnW-njHnhLU
            @Override // java.util.function.Supplier
            public final Object get() {
                return SafetySignalCollectorJobService.this.lambda$onStartJob$3$SafetySignalCollectorJobService();
            }
        }).thenApplyAsync(new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$qrjSH1xhHWD5YgYr4e8HuhcNCAs
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalCollectorJobService.this.lambda$onStartJob$4$SafetySignalCollectorJobService((JsonObject) obj);
            }
        }).thenAcceptAsync(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$LnF6N4dyC8X3VVbym-qd8JuqquQ
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SafetySignalCollectorJobService.this.lambda$onStartJob$5$SafetySignalCollectorJobService(jobParameters, (Boolean) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$7XvH6LQp1fb93z3mII-eQSV2SuU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return SafetySignalCollectorJobService.this.lambda$onStartJob$6$SafetySignalCollectorJobService(jobParameters, (Throwable) obj);
            }
        });
        return true;
    }

    public /* synthetic */ JsonObject lambda$onStartJob$3$SafetySignalCollectorJobService() {
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_started"), false);
        if (this.mStopped.get()) {
            return null;
        }
        return this.mCollectSafetySignalsFunc.apply(this.mStore);
    }

    public /* synthetic */ Boolean lambda$onStartJob$4$SafetySignalCollectorJobService(JsonObject jsonObject) {
        if (this.mStopped.get()) {
            return false;
        }
        return this.mSendUnifiedTelemetryFunc.apply(jsonObject);
    }

    public /* synthetic */ void lambda$onStartJob$5$SafetySignalCollectorJobService(JobParameters jobParameters, Boolean bool) {
        this.mJobFinishedFunc.accept(jobParameters, Boolean.valueOf(!bool.booleanValue()));
        if (DEBUG) {
            String str = TAG;
            Object[] objArr = new Object[1];
            objArr[0] = bool.booleanValue() ? "successfully" : "unsuccessfully. Rescheduling";
            Log.d(str, String.format("Job finished %s", objArr));
        }
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent(bool.booleanValue() ? "job_completed" : "job_reschedule"), false);
    }

    public /* synthetic */ Void lambda$onStartJob$6$SafetySignalCollectorJobService(JobParameters jobParameters, Throwable th) {
        if (DEBUG) {
            Log.e(TAG, "Failed to finish job", th);
        }
        this.mJobFinishedFunc.accept(jobParameters, true);
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed", th), false);
        return null;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        initializeLogger();
        if (DEBUG) {
            Log.d(TAG, "Stop job");
        }
        if (!this.mCompletableTask.isDone()) {
            this.mCompletableTask.cancel(true);
            this.mStopped.set(true);
            if (DEBUG) {
                Log.d(TAG, "Collection of safety signal has been cancelled");
            }
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_stopped"), false);
            return true;
        }
        if (DEBUG) {
            Log.d(TAG, "Collection of safety signal has been already finished");
        }
        return false;
    }

    private void initializeLogger() {
        if (this.mUnifiedTelemetryLogger != null) {
            return;
        }
        this.mUnifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this);
    }

    /* renamed from: collectSafetySignals, reason: merged with bridge method [inline-methods] */
    public JsonObject lambda$new$1$SafetySignalCollectorJobService(SafetySignalConfigurationStore safetySignalConfigurationStore) throws CompletionException {
        if (DEBUG) {
            Log.d(TAG, "Collecting safety signals");
        }
        if (this.mStore == null) {
            this.mStore = new SafetySignalConfigurationStore(this.mSharedPrefs, this.mUnifiedTelemetryLogger);
        }
        List<ISafetySignal> signals = SafetySignalCollectorConfiguration.getSignals(this.mContext, this.mUnifiedTelemetryLogger, this.mStore);
        final JsonObject jsonObject = new JsonObject();
        ((Stream) signals.stream().sequential()).map(new Function() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$6pzGW1ggS9cU32MDls9BHQ01Y84
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                Try Try;
                Try = Try.Try(new Try.F0() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$3GkDW0Z5ado3SleOTsGeh2aNihY
                    public final Object get() {
                        Pair create;
                        create = Pair.create(r0.getTelemetryKey(), ISafetySignal.this.collect());
                        return create;
                    }
                });
                return Try;
            }
        }).forEach(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$XJYon9Ic5iTPKEsl5VYPENDWO3c
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SafetySignalCollectorJobService.this.lambda$collectSafetySignals$11$SafetySignalCollectorJobService(jsonObject, (Try) obj);
            }
        });
        return jsonObject;
    }

    public /* synthetic */ void lambda$collectSafetySignals$11$SafetySignalCollectorJobService(final JsonObject jsonObject, Try r3) {
        r3.onFailure(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$zoGgofB4l0xdwhLyB6qm-1ZgzGY
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                SafetySignalCollectorJobService.this.lambda$collectSafetySignals$9$SafetySignalCollectorJobService((Exception) obj);
            }
        }).onSuccess(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$SafetySignalCollectorJobService$HWTnw-Sc0w9O0XGnBnsd4L_iB8k
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                JsonObject.this.add((String) r1.first, (JsonElement) ((Pair) obj).second);
            }
        });
    }

    public /* synthetic */ void lambda$collectSafetySignals$9$SafetySignalCollectorJobService(Exception exc) {
        if (DEBUG) {
            Log.d(TAG, String.format("Signal collection failed unexpectedly: %s", exc));
        }
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed_to_collect_signal", exc), false);
    }

    public Pair<String, String> getAttestationMetadata(String str) {
        try {
            Pair<byte[], byte[]> trustZoneAttest = (this.mDeviceCert == null ? new DeviceCert() : this.mDeviceCert).trustZoneAttest(str);
            if (trustZoneAttest.first == null || trustZoneAttest.second == null) {
                throw new RuntimeException("trustZoneAttest API returned empty data.SignDigest:" + trustZoneAttest.first + "Metadata:" + trustZoneAttest.second);
            }
            if (((byte[]) trustZoneAttest.first).length == 0 || ((byte[]) trustZoneAttest.second).length == 0) {
                throw new RuntimeException("trustZoneAttest API returned zero length data. SignDigest Length:" + ((byte[]) trustZoneAttest.first).length + "Metadata Length" + ((byte[]) trustZoneAttest.second).length);
            }
            String encodeToString = Base64.encodeToString((byte[]) trustZoneAttest.first, 10);
            String str2 = new String((byte[]) trustZoneAttest.second);
            if (DEBUG) {
                Log.d(TAG, String.format("getAttestationMetadata : %s::%s", encodeToString, str2));
            }
            return new Pair<>(encodeToString, str2);
        } catch (Exception e) {
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed_to_collect_signal", e), false);
            if (DEBUG) {
                Log.d(TAG, String.format("getAttestationMetadata FAILED unexpectedly: %s", Log.getStackTraceString(e)));
            }
            return Pair.create(null, null);
        }
    }

    /* JADX INFO: Access modifiers changed from: private */
    /* renamed from: sendUnifiedTelemetry, reason: merged with bridge method [inline-methods] */
    public Boolean lambda$new$2$SafetySignalCollectorJobService(JsonObject jsonObject) {
        Pair<String, String> attestationMetadata;
        Object obj;
        if (jsonObject == null) {
            return false;
        }
        String json = new Gson().toJson((JsonElement) jsonObject);
        if (DEBUG) {
            Log.d(TAG, String.format("Sending safety signal payload: %s", json));
        }
        long j = this.mSharedPrefs.getLong(LAST_COLLECTION_RUN, -1L);
        long currentTimeMillis = System.currentTimeMillis();
        PersistableBundle persistableBundle = new PersistableBundle();
        persistableBundle.putString(VERSION_FIELD, VERSION);
        persistableBundle.putString(JSON_EXTRAS_FIELD, json);
        persistableBundle.putLong(LAST_COLLECTION_RUN, j);
        if (this.mPlatformAttestationGateKeeper.isEnabled() && (obj = (attestationMetadata = getAttestationMetadata(json)).first) != null && attestationMetadata.second != null) {
            persistableBundle.putString(TZ_ATTEST_SIGN_DIGEST, (String) obj);
            persistableBundle.putString(TZ_ATTEST_META_DATA, (String) attestationMetadata.second);
        }
        this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalStatus(persistableBundle), false);
        this.mSharedPrefs.edit().putLong(LAST_COLLECTION_RUN, currentTimeMillis).commit();
        return true;
    }

    private GraphQLAuthToken fetchAccessToken() throws CompletionException {
        try {
            if (DEBUG) {
                Log.d(TAG, "Fetching access token");
            }
            return GraphQLAuthToken.create(this, AppSafetyApplication.APPSAFETY_HW_CLIENT_TOKEN);
        } catch (Exception e) {
            if (DEBUG) {
                Log.d(TAG, "Failed to fetch access token", e);
            }
            this.mUnifiedTelemetryLogger.reportEvent(LoggingHelper.getSafetySignalEvent("job_failed_to_get_access_token", e), false);
            throw new CompletionException(e);
        }
    }
}
