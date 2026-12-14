package com.oculus.appsafety.packageintegrity;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageInfo;
import android.content.pm.PackageManager;
import android.content.pm.Signature;
import android.os.Bundle;
import android.os.PersistableBundle;
import android.util.Log;
import com.oculus.appsafety.AppSafetyApplication;
import com.oculus.appsafety.LoggingHelper;
import com.oculus.appsafety.common.GraphQLQueryAppSafetyClient;
import com.oculus.appsafety.packageintegrity.PackageIntegrityAppInfoResponse;
import com.oculus.appsafety.packageintegrity.PackageIntegrityInfo;
import com.oculus.os.PackageMetadata;
import com.oculus.os.UnifiedTelemetryLogger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.Arrays;
import java.util.HashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CompletableFuture;
import java.util.concurrent.CompletionStage;
import java.util.concurrent.TimeUnit;
import java.util.function.BiConsumer;
import java.util.function.Function;
import java.util.function.Supplier;
import java.util.stream.Collectors;
import java.util.stream.Stream;
import oculus.internal.Gatekeeper;

/* loaded from: classes.dex */
public class PackageIntegritySyncJobService extends JobService {
    private static final String APP_BINARY_RESULT_TRUSTED = "TRUSTED";
    private static final String APP_BINARY_RESULT_UNTRUSTED = "UNTRUSTED";
    private static final String BINARY_CHECK_NEEDED = "binary_check_needed";
    private static final int INITIAL_BACK_DURATION_MS = 3000;
    private static final String ORIGINAL_SCHEDULE_TIME = "original_schedule_time";
    private static final String PACKAGE_INFO = "package_info";
    private static final String PACKAGE_NAME = "package_name";
    private static final String PACKAGE_NAME_FOR_PENDING_INSTALL = "package_name_for_pending_install";
    private static final long PERIOD_MILLIS = TimeUnit.DAYS.toMillis(1);
    private static final long REFRESH_CADENCE_MILLIS = TimeUnit.DAYS.toMillis(15);
    private static final String RESULT = "result";
    private static final String TAG = "PackageIntegritySyncJobService";
    private static final String UPDATE_OCMS_ACTION = "com.oculus.ocms.BINARY_CHECK_UPDATE";
    private static final String USERID_FOR_PENDING_INSTALL = "userid_for_pending_install";
    private final Gatekeeper gkServiceEnabled;
    private final BiConsumer<JobParameters, Boolean> jobFinishedFn;
    private final Context mContext;
    private GraphQLQueryAppSafetyClient mGraphAppSafetyClient;

    static /* synthetic */ Set lambda$onStartJob$3(Set set) {
        return set;
    }

    public PackageIntegritySyncJobService() {
        this(new Gatekeeper("oc_enable_package_integrity_syncservice"), null, null, null);
    }

    PackageIntegritySyncJobService(Gatekeeper gatekeeper, BiConsumer<JobParameters, Boolean> biConsumer, GraphQLQueryAppSafetyClient graphQLQueryAppSafetyClient, Context context) {
        this.gkServiceEnabled = gatekeeper;
        this.jobFinishedFn = biConsumer == null ? new BiConsumer() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$-INI9k5KpfbTAX6AHWxB23ldwYg
            @Override // java.util.function.BiConsumer
            public final void accept(Object obj, Object obj2) {
                PackageIntegritySyncJobService.this.lambda$new$0$PackageIntegritySyncJobService((JobParameters) obj, (Boolean) obj2);
            }
        } : biConsumer;
        this.mGraphAppSafetyClient = graphQLQueryAppSafetyClient;
        this.mContext = context == null ? this : context;
    }

    public /* synthetic */ void lambda$new$0$PackageIntegritySyncJobService(JobParameters jobParameters, Boolean bool) {
        jobFinished(jobParameters, bool.booleanValue());
    }

    public static void updatePackageIntegrityInfo(Context context, String str, List<String> list) {
        PackageIntegrityInfo.Builder fromExistingInfo;
        PackageIntegrityStore packageIntegrityStore = PackageIntegrityStore.getInstance(context);
        PackageIntegrityInfo packageIntegrityInfo = packageIntegrityStore.get(str);
        if (packageIntegrityInfo == null) {
            fromExistingInfo = new PackageIntegrityInfo.Builder();
        } else {
            fromExistingInfo = PackageIntegrityInfo.Builder.fromExistingInfo(packageIntegrityInfo);
        }
        packageIntegrityStore.update(str, fromExistingInfo.setInstalledCertFingerprints(list).setClientInfoUpdateTimeMs(System.currentTimeMillis()).build());
    }

    private static void scheduleJob(Context context, PackageMetadata packageMetadata, UnifiedTelemetryLogger unifiedTelemetryLogger, boolean z) {
        JobInfo build;
        ComponentName componentName = new ComponentName(context, (Class<?>) PackageIntegritySyncJobService.class);
        if (packageMetadata != null) {
            PackageMetadata.Signature[] signatureArr = packageMetadata.signatures;
            if (signatureArr != null && signatureArr.length > 0) {
                updatePackageIntegrityInfo(context, packageMetadata.packageIdentifier, (List) Stream.of((Object[]) signatureArr).map(new Function() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$sTtl31vK5thZAuaxLc85vL0HNRw
                    @Override // java.util.function.Function
                    public final Object apply(Object obj) {
                        byte[] bArr;
                        bArr = ((PackageMetadata.Signature) obj).fingerprint;
                        return bArr;
                    }
                }).map($$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw.INSTANCE).collect(Collectors.toList()));
                PersistableBundle persistableBundle = new PersistableBundle();
                persistableBundle.putString(PACKAGE_NAME_FOR_PENDING_INSTALL, packageMetadata.packageIdentifier);
                persistableBundle.putInt(USERID_FOR_PENDING_INSTALL, context.getUserId());
                persistableBundle.putBoolean(BINARY_CHECK_NEEDED, z);
                persistableBundle.putLong(ORIGINAL_SCHEDULE_TIME, System.currentTimeMillis());
                build = new JobInfo.Builder(AppSafetyApplication.PACKAGE_INTEGRITY_ON_DEMAND_JOB_ID, componentName).setRequiredNetworkType(1).setBackoffCriteria(3000L, 1).setExtras(persistableBundle).build();
            } else {
                if (unifiedTelemetryLogger == null) {
                    unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(context);
                }
                unifiedTelemetryLogger.reportEvent(LoggingHelper.getPackageSyncServiceNoSigMetadataFailure(packageMetadata.packageIdentifier), false);
                return;
            }
        } else {
            build = new JobInfo.Builder(AppSafetyApplication.PACKAGE_INTEGRITY_PERIODIC_JOB_ID, componentName).setRequiredNetworkType(1).setPeriodic(PERIOD_MILLIS).build();
        }
        ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(build);
    }

    public static void scheduleJobForPackage(Context context, PackageMetadata packageMetadata, UnifiedTelemetryLogger unifiedTelemetryLogger, boolean z) {
        scheduleJob(context, packageMetadata, unifiedTelemetryLogger, z);
        Log.d(TAG, "job scheduled for one package");
    }

    public static void scheduleJobPeriodic(Context context) {
        scheduleJob(context, null, null, false);
        Log.d(TAG, "job scheduled periodic");
    }

    private Set<String> getPackageNamesToSync(int i) {
        PackageManager packageManager = this.mContext.getPackageManager();
        PackageIntegrityStore packageIntegrityStore = PackageIntegrityStore.getInstance(this.mContext);
        HashSet hashSet = new HashSet();
        List<PackageInfo> installedPackages = packageManager.getInstalledPackages(0);
        try {
            final MessageDigest messageDigest = MessageDigest.getInstance("SHA-256");
            for (PackageInfo packageInfo : installedPackages) {
                if (packageInfo.applicationInfo != null && (packageInfo.applicationInfo.flags & 1) == 0) {
                    PackageIntegrityInfo packageIntegrityInfo = packageIntegrityStore.get(packageInfo.packageName);
                    if (packageIntegrityInfo == null || System.currentTimeMillis() - packageIntegrityInfo.mInfoPerSystem.serverSyncTimeMs > REFRESH_CADENCE_MILLIS) {
                        hashSet.add(packageInfo.packageName);
                    }
                    if (packageIntegrityInfo == null || packageIntegrityInfo.mInfoPerSystem.clientInfoUpdateTimeMs < packageInfo.lastUpdateTime) {
                        updatePackageIntegrityInfo(this.mContext, packageInfo.packageName, (List) ((Stream) Stream.of((Object[]) packageManager.getPackageInfo(packageInfo.packageName, 64).signatures).sequential()).map(new Function() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$NMWdzxJXY_ubESq8IUcOGbIVavM
                            @Override // java.util.function.Function
                            public final Object apply(Object obj) {
                                return PackageIntegritySyncJobService.lambda$getPackageNamesToSync$2(messageDigest, (Signature) obj);
                            }
                        }).map($$Lambda$3Q9D5ethWmHHaKd02rM4coTfHUw.INSTANCE).collect(Collectors.toList()));
                    }
                }
            }
            return hashSet;
        } catch (PackageManager.NameNotFoundException | NoSuchAlgorithmException e) {
            Log.d(TAG, "getPackageNamesToSync throw exception." + e.getMessage());
            throw new RuntimeException(e.getMessage());
        }
    }

    static /* synthetic */ byte[] lambda$getPackageNamesToSync$2(MessageDigest messageDigest, Signature signature) {
        messageDigest.reset();
        return messageDigest.digest(signature.toByteArray());
    }

    private int getUserHandleFromParams(JobParameters jobParameters) {
        PersistableBundle extras = jobParameters.getExtras();
        if (extras != null) {
            Integer valueOf = Integer.valueOf(extras.getInt(USERID_FOR_PENDING_INSTALL, -1));
            if (valueOf.intValue() != -1) {
                return valueOf.intValue();
            }
        }
        return this.mContext.getUserId();
    }

    private boolean getBinaryCheckFromParams(JobParameters jobParameters) {
        PersistableBundle extras = jobParameters.getExtras();
        if (extras != null) {
            return extras.getBoolean(BINARY_CHECK_NEEDED, false);
        }
        return false;
    }

    private String getPackageNameFromParams(JobParameters jobParameters) {
        PersistableBundle extras = jobParameters.getExtras();
        if (extras != null) {
            return extras.getString(PACKAGE_NAME_FOR_PENDING_INSTALL);
        }
        return null;
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        Set<String> hashSet;
        boolean isEnabled = this.gkServiceEnabled.isEnabled();
        final PackageIntegrityStore packageIntegrityStore = PackageIntegrityStore.getInstance(this.mContext);
        if (!isEnabled) {
            packageIntegrityStore.clear();
            Log.d(TAG, "PackageIntegritySyncJobService job is skipped.");
            this.jobFinishedFn.accept(jobParameters, false);
            return true;
        }
        int userHandleFromParams = getUserHandleFromParams(jobParameters);
        final boolean binaryCheckFromParams = getBinaryCheckFromParams(jobParameters);
        String packageNameFromParams = getPackageNameFromParams(jobParameters);
        final UnifiedTelemetryLogger unifiedTelemetryLogger = UnifiedTelemetryLogger.getInstance(this.mContext);
        if (packageNameFromParams == null) {
            hashSet = getPackageNamesToSync(userHandleFromParams);
        } else {
            hashSet = new HashSet<>(Arrays.asList(packageNameFromParams));
        }
        final Set<String> set = hashSet;
        CompletableFuture.supplyAsync(new Supplier() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$yH4uj6JH1fAhblWFR9IPbfTkc14
            @Override // java.util.function.Supplier
            public final Object get() {
                Set set2 = set;
                PackageIntegritySyncJobService.lambda$onStartJob$3(set2);
                return set2;
            }
        }).thenComposeAsync(new Function() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$uyOOmcB2AVEeSL_dvhdHJzWtW1E
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackageIntegritySyncJobService.this.lambda$onStartJob$4$PackageIntegritySyncJobService(unifiedTelemetryLogger, (Set) obj);
            }
        }).thenApply(new Function() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$cPuJNO32TlUsg3uwrXYOU-UCDPU
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackageIntegritySyncJobService.this.lambda$onStartJob$5$PackageIntegritySyncJobService(packageIntegrityStore, binaryCheckFromParams, jobParameters, unifiedTelemetryLogger, set, (PackageIntegrityAppInfoResponse) obj);
            }
        }).exceptionally(new Function() { // from class: com.oculus.appsafety.packageintegrity.-$$Lambda$PackageIntegritySyncJobService$AlS5lzoRi4P9dgVcYTZ_hs5SUTI
            @Override // java.util.function.Function
            public final Object apply(Object obj) {
                return PackageIntegritySyncJobService.this.lambda$onStartJob$6$PackageIntegritySyncJobService(unifiedTelemetryLogger, jobParameters, (Throwable) obj);
            }
        });
        return true;
    }

    public /* synthetic */ CompletionStage lambda$onStartJob$4$PackageIntegritySyncJobService(UnifiedTelemetryLogger unifiedTelemetryLogger, Set set) {
        return PackageIntegrityGraphHelper.getData(this.mGraphAppSafetyClient, set, unifiedTelemetryLogger, this.mContext);
    }

    public /* synthetic */ Boolean lambda$onStartJob$5$PackageIntegritySyncJobService(PackageIntegrityStore packageIntegrityStore, boolean z, JobParameters jobParameters, UnifiedTelemetryLogger unifiedTelemetryLogger, Set set, PackageIntegrityAppInfoResponse packageIntegrityAppInfoResponse) {
        PackageIntegrityAppInfoResponse.Data data;
        List<PackageIntegrityAppInfoResponse.Application> list;
        PersistableBundle extras;
        String string;
        String str;
        PackageIntegrityAppInfoResponse.TestUserOrganization testUserOrganization;
        List<PackageIntegrityAppInfoResponse.Node> list2;
        PackageIntegrityAppInfoResponse.Organization organization;
        String str2;
        if (packageIntegrityAppInfoResponse != null && (data = packageIntegrityAppInfoResponse.data) != null && data.viewerData != null && (list = data.applications) != null && list.size() > 0) {
            for (PackageIntegrityAppInfoResponse.Application application : packageIntegrityAppInfoResponse.data.applications) {
                PackageIntegrityAppInfoResponse.User user = packageIntegrityAppInfoResponse.data.viewerData.user;
                boolean z2 = (user == null || (testUserOrganization = user.testUserOrg) == null || (list2 = testUserOrganization.nodes) == null || list2.size() <= 0 || packageIntegrityAppInfoResponse.data.viewerData.user.testUserOrg.nodes.get(0).nodeId.id == null || (organization = application.organization) == null || (str2 = organization.id) == null || !str2.equals(packageIntegrityAppInfoResponse.data.viewerData.user.testUserOrg.nodes.get(0).nodeId.id)) ? false : true;
                PackageIntegrityAppInfoResponse.ViewerData viewerData = packageIntegrityAppInfoResponse.data.viewerData;
                packageIntegrityStore.updateApplication(application, viewerData.isFbEmployee, viewerData.isOcDeveloper, z2);
                if (z && (extras = jobParameters.getExtras()) != null && (string = extras.getString(PACKAGE_NAME_FOR_PENDING_INSTALL)) != null && (str = application.packageName) != null && string.equals(str)) {
                    sendResultToOCMS(unifiedTelemetryLogger, string, extras.getLong(ORIGINAL_SCHEDULE_TIME, 0L));
                }
            }
        } else if (!set.isEmpty()) {
            unifiedTelemetryLogger.reportEvent(LoggingHelper.getPackageSyncServiceNoGraphQLPackageMetadataFailure((String[]) set.toArray(new String[set.size()])), false);
        }
        this.jobFinishedFn.accept(jobParameters, true);
        return true;
    }

    public /* synthetic */ Boolean lambda$onStartJob$6$PackageIntegritySyncJobService(UnifiedTelemetryLogger unifiedTelemetryLogger, JobParameters jobParameters, Throwable th) {
        Log.d(TAG, "PackageIntegritySyncJobService throws" + th.getMessage());
        unifiedTelemetryLogger.reportEvent(LoggingHelper.getPackageSyncServiceFailureEvent(th), false);
        this.jobFinishedFn.accept(jobParameters, false);
        return true;
    }

    private String getTrustResultForPackage(UnifiedTelemetryLogger unifiedTelemetryLogger, String str) {
        PackageIntegrityInfo packageIntegrityInfo = PackageIntegrityStore.getInstance(this.mContext).get(str);
        if (packageIntegrityInfo != null && packageIntegrityInfo.mInfoPerSystem.isApproved) {
            PackageIntegrityInfo.PackageInfoPerUser packageInfoPerUser = packageIntegrityInfo.mInfoPerUser;
            if (packageInfoPerUser.isDeveloperOrgMember || packageInfoPerUser.isTestUserForOrg || packageIntegrityInfo.getIsTrusted().intValue() == 1) {
                return APP_BINARY_RESULT_TRUSTED;
            }
            LoggingHelper.logPackageSyncServicePackageNotTrusted(this.mContext, packageIntegrityInfo, str, UPDATE_OCMS_ACTION);
            return APP_BINARY_RESULT_UNTRUSTED;
        }
        return APP_BINARY_RESULT_TRUSTED;
    }

    private void sendResultToOCMS(UnifiedTelemetryLogger unifiedTelemetryLogger, String str, long j) {
        Intent intent = new Intent(UPDATE_OCMS_ACTION);
        intent.setPackage("com.oculus.ocms");
        String trustResultForPackage = getTrustResultForPackage(unifiedTelemetryLogger, str);
        Bundle bundle = new Bundle();
        bundle.putLong(ORIGINAL_SCHEDULE_TIME, j);
        bundle.putString(PACKAGE_NAME, str);
        bundle.putString(RESULT, trustResultForPackage);
        intent.putExtras(bundle);
        this.mContext.startService(intent);
        LoggingHelper.logBinaryCheckEvent(this, str, "try_start_ocms_intent_service");
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        Log.d(TAG, "PackageIntegritySyncJobService stop job");
        return true;
    }
}
