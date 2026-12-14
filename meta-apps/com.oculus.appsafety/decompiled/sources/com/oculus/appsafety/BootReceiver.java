package com.oculus.appsafety;

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import com.oculus.appsafety.packageintegrity.PackageIntegritySyncJobService;

/* loaded from: classes.dex */
public class BootReceiver extends BroadcastReceiver {
    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (AppSafetyApplication.getSharedPreferences().getLong(MissingPackageInfoJobService.LAST_JOB_RUN, 0L) == 0) {
            MissingPackageInfoJobService.scheduleJob(context);
        }
        SafetySignalCollectorJobService.scheduleJob(context);
        RemovalJobService.scheduleJob(context);
        PackageIntegritySyncJobService.scheduleJobPeriodic(context);
        SafetySignalConfigurationUpdaterJobService.scheduleJob(context);
        AttestationCertProvisionService.scheduleAttestationCertProvision(context);
    }
}
