package com.oculus.appsafety;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.content.pm.IPackageManager;
import android.content.pm.PackageInfo;
import android.os.IBinder;
import android.os.Process;
import android.os.RemoteException;
import android.os.ServiceManager;
import android.util.Log;
import com.oculus.appsafety.MissingPackageInfoJobService;
import com.oculus.appsafety.PackageVerifier;
import java.io.File;
import java.util.ArrayList;
import java.util.Calendar;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionException;
import java.util.function.Consumer;
import java.util.function.Function;
import java.util.function.Predicate;
import java.util.stream.Stream;
import oculus.internal.Gatekeeper;
import oculus.internal.functional.Try;
import oculus.internal.pkgtelemetry.Package;

/* loaded from: classes.dex */
public class MissingPackageInfoJobService extends JobService {
    private static int JOB_ID = 125;
    public static final String LAST_JOB_RUN = "missing_package_info_last_job_run";
    private static final String TAG = "MissingPackageInfoJobService";
    private CompletableFuture<Void> cancellable;

    public static void scheduleJob(Context context) {
        if (new Gatekeeper("oculus_package_telemetry_use_parts_uploader").isEnabled()) {
            ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(JOB_ID, new ComponentName(context, (Class<?>) MissingPackageInfoJobService.class)).setRequiredNetworkType(1).setRequiresDeviceIdle(true).build());
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        IBinder checkService = ServiceManager.checkService("package");
        if (checkService == null) {
            Log.wtf(TAG, "Package manager is not running");
            return false;
        }
        Calendar calendar = Calendar.getInstance();
        calendar.clear();
        calendar.set(2020, 3, 1);
        final long timeInMillis = calendar.getTimeInMillis();
        final IPackageManager asInterface = IPackageManager.Stub.asInterface(checkService);
        this.cancellable = CompletableFuture.runAsync(new Runnable() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$SSPs85PRhcADpCLoTU-vwQmFQ00
            @Override // java.lang.Runnable
            public final void run() {
                MissingPackageInfoJobService.this.lambda$onStartJob$12$MissingPackageInfoJobService(asInterface, timeInMillis);
            }
        });
        this.cancellable.thenRun(new Runnable() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$jtUKsQn_OHH9m7F9rGTZjM638K0
            @Override // java.lang.Runnable
            public final void run() {
                MissingPackageInfoJobService.this.lambda$onStartJob$13$MissingPackageInfoJobService(jobParameters);
            }
        });
        return true;
    }

    public /* synthetic */ void lambda$onStartJob$12$MissingPackageInfoJobService(final IPackageManager iPackageManager, final long j) {
        try {
            ((Stream) iPackageManager.getInstalledPackages(0, Process.myUserHandle().getIdentifier()).getList().stream().filter(new Predicate() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$cbLIOxjh9kxLtQmgYlmvfZnBS44
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MissingPackageInfoJobService.lambda$onStartJob$0((PackageInfo) obj);
                }
            }).filter(new Predicate() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$kZ_pt16_8JG6jo5xGUpD1gWS2js
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MissingPackageInfoJobService.lambda$onStartJob$1((PackageInfo) obj);
                }
            }).filter(new Predicate() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$4aGLHxQOX0kZnF_pDvDyhRyAPFQ
                @Override // java.util.function.Predicate
                public final boolean test(Object obj) {
                    return MissingPackageInfoJobService.lambda$onStartJob$2(j, (PackageInfo) obj);
                }
            }).map(new Function() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$-CnGIvj2FWaQ7O7v6FOEb__HSDw
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return MissingPackageInfoJobService.this.lambda$onStartJob$3$MissingPackageInfoJobService((PackageInfo) obj);
                }
            }).map(new Function() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$H0g0uxDv_LaMepPOXP6T63CktBY
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try Try;
                    Try = Try.Try(new Try.F0() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$AzAuS94yA0Ri8vmdWBjwU0aLgjU
                        public final Object get() {
                            MissingPackageInfoJobService.Builder installerPackageName;
                            installerPackageName = r0.setInstallerPackageName(r2.getInstallerPackageName(MissingPackageInfoJobService.Builder.this.packageInfo.packageName));
                            return installerPackageName;
                        }
                    });
                    return Try;
                }
            }).sequential()).map(new Function() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$udxZqp1bPV4n0VTO9OaKP2vFHXk
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    return MissingPackageInfoJobService.this.lambda$onStartJob$7$MissingPackageInfoJobService((Try) obj);
                }
            }).map(new Function() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$M_rYR4YcnBJYNTifabRV60aWPrY
                @Override // java.util.function.Function
                public final Object apply(Object obj) {
                    Try tryMap;
                    tryMap = ((Try) obj).tryMap(new Try.F1() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$_bXs-O3QKVI8wIRA5TsY5qkXsf8
                        public final Object get(Object obj2) {
                            PackageVerifier.PackageTelemetrySender build;
                            build = ((MissingPackageInfoJobService.Builder) obj2).build();
                            return build;
                        }
                    });
                    return tryMap;
                }
            }).forEach(new Consumer() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$SAClDMy74YkTee-MhsWPvT2_6rI
                @Override // java.util.function.Consumer
                public final void accept(Object obj) {
                    ((Try) obj).tryMap(new Try.F1() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$z0UmBZj7D8W7OoK2627XKYeSN9g
                        public final Object get(Object obj2) {
                            Void call;
                            call = ((PackageVerifier.PackageTelemetrySender) obj2).call();
                            return call;
                        }
                    });
                }
            });
        } catch (RemoteException e) {
            Log.wtf(TAG, "Unable to get installed packages", e);
            throw new CompletionException(e);
        }
    }

    static /* synthetic */ boolean lambda$onStartJob$0(PackageInfo packageInfo) {
        return packageInfo.applicationInfo != null;
    }

    static /* synthetic */ boolean lambda$onStartJob$1(PackageInfo packageInfo) {
        return (packageInfo.applicationInfo.flags & 1) == 0;
    }

    static /* synthetic */ boolean lambda$onStartJob$2(long j, PackageInfo packageInfo) {
        return packageInfo.lastUpdateTime < j;
    }

    public /* synthetic */ Builder lambda$onStartJob$3$MissingPackageInfoJobService(PackageInfo packageInfo) {
        return new Builder(packageInfo);
    }

    public /* synthetic */ Try lambda$onStartJob$7$MissingPackageInfoJobService(Try r2) {
        return r2.tryMap(new Try.F1() { // from class: com.oculus.appsafety.-$$Lambda$MissingPackageInfoJobService$-KMzbEVV3I_LfIFKhFsHFpbZSoo
            public final Object get(Object obj) {
                return MissingPackageInfoJobService.this.lambda$onStartJob$6$MissingPackageInfoJobService((MissingPackageInfoJobService.Builder) obj);
            }
        });
    }

    public /* synthetic */ Builder lambda$onStartJob$6$MissingPackageInfoJobService(Builder builder) throws Exception {
        long currentTimeMillis = System.currentTimeMillis();
        return builder.setPackageData(PackageVerifier.collectPackageTelemetry(this, new File(builder.packageInfo.applicationInfo.sourceDir), builder.installerPackageName, 0, new ArrayList())).setProcessingTime(System.currentTimeMillis() - currentTimeMillis);
    }

    public /* synthetic */ void lambda$onStartJob$13$MissingPackageInfoJobService(JobParameters jobParameters) {
        AppSafetyApplication.getSharedPreferences().edit().putLong(LAST_JOB_RUN, System.currentTimeMillis()).commit();
        jobFinished(jobParameters, false);
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        if (this.cancellable.isDone()) {
            return false;
        }
        this.cancellable.cancel(true);
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    class Builder {
        String installerPackageName;
        Package packageData;
        PackageInfo packageInfo;
        long processingTimeMs;

        Builder(PackageInfo packageInfo) {
            this.packageInfo = packageInfo;
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        public Builder setInstallerPackageName(String str) {
            this.installerPackageName = str;
            return this;
        }

        Builder setPackageData(Package r1) {
            this.packageData = r1;
            return this;
        }

        Builder setProcessingTime(long j) {
            this.processingTimeMs = j;
            return this;
        }

        /* JADX INFO: Access modifiers changed from: package-private */
        public PackageVerifier.PackageTelemetrySender build() {
            return new PackageVerifier.PackageTelemetrySender(MissingPackageInfoJobService.this, this.packageData, this.processingTimeMs);
        }
    }
}
