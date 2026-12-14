package com.oculus.appsafety;

import android.app.job.JobInfo;
import android.app.job.JobParameters;
import android.app.job.JobScheduler;
import android.app.job.JobService;
import android.content.ComponentName;
import android.content.Context;
import android.util.Log;
import com.oculus.appsafety.platformintegrity.PlatformAttestation;
import java.util.concurrent.CompletableFuture;

/* loaded from: classes.dex */
public final class AttestationCertProvisionService extends JobService {
    private static final String TAG = "AttestationCertProvisionService";

    public static void scheduleAttestationCertProvision(Context context) {
        if (PlatformAttestation.isAttestationCertProvisioningSupported()) {
            ((JobScheduler) context.getSystemService(JobScheduler.class)).schedule(new JobInfo.Builder(AppSafetyApplication.ATTESTATION_CERT_PROVISION_JOB_ID, new ComponentName(context, (Class<?>) AttestationCertProvisionService.class)).setRequiresDeviceIdle(true).build());
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(JobParameters jobParameters) {
        Log.d(TAG, "AttestationCertProvisionService start Job");
        CompletableFuture.runAsync(new Runnable() { // from class: com.oculus.appsafety.-$$Lambda$AttestationCertProvisionService$ayTwEXGidtAmLwJvFHJ2u_XMBrk
            @Override // java.lang.Runnable
            public final void run() {
                AttestationCertProvisionService.this.lambda$onStartJob$0$AttestationCertProvisionService();
            }
        });
        return true;
    }

    public /* synthetic */ void lambda$onStartJob$0$AttestationCertProvisionService() {
        new PlatformAttestation().doAttestationCertProvisioning(this);
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        Log.d(TAG, "AttestationCertProvisionService stop Job");
        return true;
    }
}
