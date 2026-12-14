package com.oculus.appsafety;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.os.Build;
import android.util.Log;
import com.facebook.netlite.certificatepinning.okhttp.FbCertificatePinnerFactory;
import com.google.gson.Gson;
import com.google.gson.GsonBuilder;
import com.oculus.appsafety.PackagePartUploader;
import com.oculus.appsafety.PackagePartsQueueManager;
import com.oculus.appsafety.PackagePartsUploader;
import com.oculus.os.DeviceAuth;
import com.oculus.os.SettingsManager;
import com.oculus.os.UnifiedTelemetryLogger;
import java.io.File;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.concurrent.CompletionStage;
import java.util.concurrent.atomic.AtomicBoolean;
import java.util.function.BiConsumer;
import java.util.function.Consumer;
import java.util.function.Function;
import oculus.internal.Gatekeeper;
import okhttp3.OkHttpClient;

/* loaded from: classes.dex */
public final class PackagePartsUploadJobService extends JobService {
    private static boolean DEBUG = false;
    private static final int INITIAL_BACKOFF_DURATION_MS = 3000;
    private static final int JOB_ID = 124;
    private static final int MAXIMUM_PERSISTED_PART_CONFIGS_SIZE = 10485760;
    private static final String TAG = "PackagePartsUploadJobService";
    private static PackagePartsQueueManager queueManager;
    private static MessageDigest sha256;
    private UnifiedTelemetryLogger analyticsLogger;
    private CompletableFuture<Void> finished;
    private BiConsumer<JobParameters, Boolean> jobFinishedFn;
    private final AtomicBoolean stopped;
    private PackagePartsUploader.PackagePartsUploadTask uploadTask;
    private PackagePartsUploader uploader;
    private Gatekeeper uploaderGk;

    public static void uploadTelemetryParts(Context context, PackageTelemetry packageTelemetry) {
        MemoryBufferPackagePart memoryBufferPackagePart;
        MemoryBufferPackagePart memoryBufferPackagePart2 = null;
        if (packageTelemetry.packageInfo.getAndroidManifest() != null) {
            byte[] bArr = packageTelemetry.androidManifestHash;
            if (bArr == null) {
                bArr = getDigester().digest(packageTelemetry.packageInfo.getAndroidManifest());
            }
            memoryBufferPackagePart = new MemoryBufferPackagePart(packageTelemetry.packageInfo.getAndroidManifest(), packageTelemetry.packageInfo.getPackageIdentifier(), "AndroidManifest.xml", bArr);
        } else {
            memoryBufferPackagePart = null;
        }
        if (packageTelemetry.packageInfo.getPackageManifest() != null) {
            byte[] bArr2 = packageTelemetry.packageManifestHash;
            if (bArr2 == null) {
                bArr2 = getDigester().digest(packageTelemetry.packageInfo.getPackageManifest());
            }
            memoryBufferPackagePart2 = new MemoryBufferPackagePart(packageTelemetry.packageInfo.getPackageManifest(), packageTelemetry.packageInfo.getPackageIdentifier(), "META/MANIFEST.MF", bArr2);
        }
        PackagePartsQueueManager queueManager2 = getQueueManager(context);
        if (memoryBufferPackagePart != null) {
            queueManager2.add(memoryBufferPackagePart);
        }
        if (memoryBufferPackagePart2 != null) {
            queueManager2.add(memoryBufferPackagePart2);
        }
    }

    public PackagePartsUploadJobService() throws NoSuchAlgorithmException {
        this(null, null, null, null, null);
    }

    PackagePartsUploadJobService(PackagePartsQueueManager packagePartsQueueManager, UnifiedTelemetryLogger unifiedTelemetryLogger, PackagePartsUploader packagePartsUploader, BiConsumer<JobParameters, Boolean> biConsumer, Gatekeeper gatekeeper) {
        biConsumer = biConsumer == null ? new BiConsumer() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$dDxxD_0qHLT-IYeMF0kEpb5mTio
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                PackagePartsUploadJobService.this.lambda$new$0$PackagePartsUploadJobService((JobParameters) obj, (Boolean) obj2);
            }
        } : biConsumer;
        if (packagePartsQueueManager != null) {
            queueManager = packagePartsQueueManager;
        }
        gatekeeper = gatekeeper == null ? new Gatekeeper("oculus_package_telemetry_use_parts_uploader") : gatekeeper;
        this.analyticsLogger = unifiedTelemetryLogger;
        this.uploader = packagePartsUploader;
        this.jobFinishedFn = biConsumer;
        this.uploaderGk = gatekeeper;
        this.stopped = new AtomicBoolean();
    }

    public /* synthetic */ void lambda$new$0$PackagePartsUploadJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        if (!this.uploaderGk.isEnabled()) {
            this.jobFinishedFn.accept(jobParameters, true);
            return true;
        }
        this.finished = CompletableFuture.runAsync(new Runnable() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$DYj7P-eJ5cJnfOb7CZHKAZDlwZU
            @Override // java.lang.Runnable
            public final void run() {
                PackagePartsUploadJobService.this.lambda$onStartJob$1$PackagePartsUploadJobService();
            }
        }).thenCompose(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$bNxuR3bEmwTbbvgIlbWFwA-UJaw
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackagePartsUploadJobService.this.lambda$onStartJob$2$PackagePartsUploadJobService((Void) obj);
            }
        }).thenAccept((Consumer<? super U>) new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$3yJaNqebdtXbPb37tRfrHaPDZrk
            @Override // java.util.function.Consumer
            public final void accept(Object obj) {
                PackagePartsUploadJobService.this.lambda$onStartJob$3$PackagePartsUploadJobService(jobParameters, (Boolean) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$d8JOgbDkpgRLtA6fkQmCAOKy8uA
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackagePartsUploadJobService.this.lambda$onStartJob$4$PackagePartsUploadJobService(jobParameters, (Throwable) obj);
            }
        });
        return true;
    }

    public /* synthetic */ void lambda$onStartJob$1$PackagePartsUploadJobService() {
        try {
            init();
        } catch (Exception e) {
            Log.e(TAG, "Failed to fetch device auth token", e);
            throw new CompletionException(e);
        }
    }

    public /* synthetic */ CompletionStage lambda$onStartJob$2$PackagePartsUploadJobService(Void r1) {
        synchronized (this) {
            if (this.stopped.get()) {
                return CompletableFuture.completedFuture(Boolean.valueOf(!queueManager.queue.isEmpty()));
            }
            return startUpload();
        }
    }

    public /* synthetic */ void lambda$onStartJob$3$PackagePartsUploadJobService(JobParameters jobParameters, Boolean bool) {
        if (this.stopped.get()) {
            return;
        }
        if (DEBUG) {
            String str = TAG;
            Object[] objArr = new Object[1];
            objArr[0] = bool.booleanValue() ? " Rescheduling." : "";
            Log.i(str, String.format("Job finished.%s", objArr));
        }
        this.jobFinishedFn.accept(jobParameters, bool);
    }

    public /* synthetic */ Void lambda$onStartJob$4$PackagePartsUploadJobService(JobParameters jobParameters, Throwable th) {
        if (DEBUG) {
            Log.e(TAG, "Job finished with error. Rescheduling.", th);
        }
        this.jobFinishedFn.accept(jobParameters, true);
        return null;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        synchronized (this) {
            this.stopped.set(true);
            if (this.uploadTask != null) {
                this.uploadTask.stop();
            }
        }
        try {
            this.finished.get();
        } catch (Exception e) {
            Log.e(TAG, "Unexpected exception waiting for service to finish", e);
        }
        return true;
    }

    private void init() throws Exception {
        if (this.uploader != null) {
            return;
        }
        getQueueManager(this);
        OkHttpClient.Builder builder = new OkHttpClient.Builder();
        builder.certificatePinner(FbCertificatePinnerFactory.create(Build.TIME));
        OkHttpClient build = builder.build();
        MessageDigest digester = getDigester();
        PackagePartUploader packagePartUploader = new PackagePartUploader(build, new DeviceAuth(this).fetchToken(AppSafetyApplication.APPSAFETY_HW_CLIENT_TOKEN).value(), digester, new Gson(), new SettingsManager().getString("marauder_device_id", (String) null));
        this.analyticsLogger = UnifiedTelemetryLogger.getInstance();
        this.uploader = new PackagePartsUploader(packagePartUploader);
    }

    private static synchronized MessageDigest getDigester() {
        MessageDigest messageDigest;
        synchronized (PackagePartsUploadJobService.class) {
            try {
                if (sha256 == null) {
                    sha256 = MessageDigest.getInstance("SHA-256");
                }
                messageDigest = (MessageDigest) sha256.clone();
            } catch (CloneNotSupportedException | NoSuchAlgorithmException e) {
                throw new RuntimeException(e);
            }
        }
        return messageDigest;
    }

    private static synchronized PackagePartsQueueManager getQueueManager(final Context context) {
        PackagePartsQueueManager packagePartsQueueManager;
        synchronized (PackagePartsUploadJobService.class) {
            if (queueManager == null) {
                GsonBuilder gsonBuilder = new GsonBuilder();
                PackagePartsQueueManager.configureGson(gsonBuilder);
                queueManager = new PackagePartsQueueManager(context.getApplicationContext(), new File(context.getDataDir(), "parts_queue"), gsonBuilder.create(), new PackagePartsQueueManager.PackagePartFactory() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$j7-BIlq-DnKVflYkKfHfMyT9ebM
                    @Override // com.oculus.appsafety.PackagePartsQueueManager.PackagePartFactory
                    public final PackagePart create(PackagePartConfig packagePartConfig) {
                        PackagePart create;
                        create = packagePartConfig.create();
                        return create;
                    }
                }, new Runnable() { // from class: com.oculus.appsafety.-$$Lambda$PackagePartsUploadJobService$O_MCy18I0smUlt5xDkHN2MgGY2M
                    @Override // java.lang.Runnable
                    public final void run() {
                        PackagePartsUploadJobService.scheduleJob(context);
                    }
                }, MAXIMUM_PERSISTED_PART_CONFIGS_SIZE);
            }
            packagePartsQueueManager = queueManager;
        }
        return packagePartsQueueManager;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public static void scheduleJob(Context context) {
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(124, new ComponentName(context, (Class<?>) PackagePartsUploadJobService.class)).setPersisted(true).setRequiredNetworkType(1).setBackoffCriteria(3000L, 1).build());
    }

    private synchronized CompletableFuture<Boolean> startUpload() {
        final CompletableFuture<Boolean> completableFuture;
        completableFuture = new CompletableFuture<>();
        if (DEBUG) {
            Log.i(TAG, String.format("Uploading %d parts", Integer.valueOf(queueManager.queue.size())));
        }
        this.uploadTask = this.uploader.upload(queueManager.queue, new PackagePartsUploader.Callbacks() { // from class: com.oculus.appsafety.PackagePartsUploadJobService.1
            @Override // com.oculus.appsafety.PackagePartsUploader.Callbacks
            public void onSuccess(PackagePart packagePart, PackagePartUploader.UploadServiceResponse uploadServiceResponse) {
                if (PackagePartsUploadJobService.DEBUG) {
                    Log.i(PackagePartsUploadJobService.TAG, String.format("Uploaded %d bytes for part named %s/%s", Long.valueOf(packagePart.getLength()), packagePart.getPackageIdentifier(), packagePart.getName()));
                }
                PackagePartsUploadJobService.queueManager.remove(packagePart);
            }

            @Override // com.oculus.appsafety.PackagePartsUploader.Callbacks
            public void onFailure(PackagePart packagePart, Throwable th) {
                if (PackagePartsUploadJobService.DEBUG) {
                    Log.e(PackagePartsUploadJobService.TAG, String.format("Failed to upload part %s/%s", packagePart.getPackageIdentifier(), packagePart.getName()), th);
                }
                PackagePartsUploadJobService.this.analyticsLogger.reportEvent(LoggingHelper.getPackagePartUploadEvent(packagePart.getPackageIdentifier(), packagePart.getName(), "failure", th), false);
            }

            @Override // com.oculus.appsafety.PackagePartsUploader.Callbacks
            public void onComplete(boolean z) {
                if (PackagePartsUploadJobService.DEBUG) {
                    if (z) {
                        Log.i(PackagePartsUploadJobService.TAG, "Finished uploading parts due to forced stop");
                    } else {
                        Log.i(PackagePartsUploadJobService.TAG, "Finished uploading parts.");
                    }
                }
                PackagePartsUploadJobService.queueManager.saveQueue();
                completableFuture.complete(Boolean.valueOf(!PackagePartsUploadJobService.queueManager.queue.isEmpty()));
            }
        });
        return completableFuture;
    }
}
