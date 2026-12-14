package com.oculus.identitymanagement.service.workers;

import android.content.Context;
import android.util.Log;
import androidx.work.Configuration;
import androidx.work.Constraints;
import androidx.work.Data;
import androidx.work.ExistingWorkPolicy;
import androidx.work.NetworkType;
import androidx.work.OneTimeWorkRequest;
import androidx.work.impl.WorkManagerImpl;
import com.oculus.deviceconfigclient.DeviceConfigHolder;

/* loaded from: classes.dex */
public final class IdentityManagementServiceWorkManager {
    private static final String TAG = "IdentityManagementServiceWorkManager";
    private static Boolean sInitialzed;

    private static synchronized void initialize(Context context) {
        synchronized (IdentityManagementServiceWorkManager.class) {
            if (sInitialzed == null) {
                sInitialzed = Boolean.TRUE;
                Configuration.Builder builder = new Configuration.Builder();
                builder.mLoggingLevel = 4;
                WorkManagerImpl.initialize(context, new Configuration(builder));
            }
        }
    }

    public static void setupCapabilitiesWork(Context context) {
        initialize(context);
        Constraints.Builder builder = new Constraints.Builder();
        builder.mRequiredNetworkType = NetworkType.CONNECTED;
        Constraints build = builder.build();
        WorkManagerImpl workManagerImpl = WorkManagerImpl.getInstance(context);
        OneTimeWorkRequest build2 = new OneTimeWorkRequest.Builder(AccessTokenWorker.class).setConstraints(build).build();
        OneTimeWorkRequest build3 = new OneTimeWorkRequest.Builder(UserIdentityContextWorker.class).build();
        OneTimeWorkRequest build4 = new OneTimeWorkRequest.Builder(CapabilitiesQueryWorker.class).build();
        OneTimeWorkRequest build5 = new OneTimeWorkRequest.Builder(UserAccountCapabilitiesQueryWorker.class).build();
        OneTimeWorkRequest build6 = new OneTimeWorkRequest.Builder(UserAccountApplicationGroupingCapabilitiesQueryWorker.class).build();
        workManagerImpl.beginUniqueWork$69988cd1("com.oculus.identitymanagement.common.contract.CapabilitiesSyncWork", ExistingWorkPolicy.REPLACE$39420ee9, build2).then(build3).then(build4).then(build5).then(build6).then(new OneTimeWorkRequest.Builder(SyncPreferencesStoreWorker.class).build()).enqueue();
    }

    public static void setupMVanScreenTimeUploadWork(Context context) {
        initialize(context);
        if (!Boolean.valueOf(DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).getBoolean("oculus_identity:mvan_screentime_tracking_enabled")).booleanValue()) {
            Log.d(TAG, "Screen Time Tracking Not Enabled");
            return;
        }
        Constraints.Builder builder = new Constraints.Builder();
        builder.mRequiredNetworkType = NetworkType.CONNECTED;
        Constraints build = builder.build();
        WorkManagerImpl workManagerImpl = WorkManagerImpl.getInstance(context);
        OneTimeWorkRequest build2 = new OneTimeWorkRequest.Builder(AccessTokenWorker.class).setConstraints(build).build();
        workManagerImpl.beginUniqueWork$69988cd1("com.oculus.identitymanagement.common.contract.ScreenTimeSyncWork", ExistingWorkPolicy.REPLACE$39420ee9, build2).then(new OneTimeWorkRequest.Builder(MVanScreenTimeUploadWorker.class).build()).enqueue();
    }

    public static void setupBreakTimeMonitorWork(Context context, Data data) {
        if (Boolean.valueOf(DeviceConfigHolder.getInstance(context).getBoolean("vr_youth_platform:break_time_feature_enabled")).booleanValue()) {
            Log.d(TAG, "setupBreakTimeMonitorWork");
            initialize(context);
            WorkManagerImpl workManagerImpl = WorkManagerImpl.getInstance(context);
            OneTimeWorkRequest.Builder builder = new OneTimeWorkRequest.Builder(BreakTimeMonitorWorker.class);
            builder.mWorkSpec.input = data;
            workManagerImpl.beginUniqueWork$69988cd1("com.oculus.identitymanagement.common.contract.BreakTimeMonitorSyncWork", ExistingWorkPolicy.REPLACE$39420ee9, builder.getThis().build()).enqueue();
        }
    }

    public static void setupSalsaWork(Context context) {
        if (Boolean.valueOf(DeviceConfigHolder.getInstanceWithDefaultSubscribe(context).getBoolean("oculus_identity:salsa_enabled")).booleanValue()) {
            Log.d(TAG, "setupBreakTimeMonitorWork");
            initialize(context);
            WorkManagerImpl.getInstance(context).beginUniqueWork$69988cd1("com.oculus.identitymanagement.common.contract.SalsaSyncWork", ExistingWorkPolicy.REPLACE$39420ee9, new OneTimeWorkRequest.Builder(SalsaWorker.class).build()).enqueue();
        }
    }
}
