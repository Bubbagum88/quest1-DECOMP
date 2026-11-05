package com.oculus.auth.control;

import android.annotation.SuppressLint;
import android.app.job.JobParameters;
import android.app.job.JobService;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.executors.OculusThreadExecutor;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C03910dU;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0Qr;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0017J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016¨\u0006\b"}, d2 = {"Lcom/oculus/auth/control/AccountSyncJobService;", "Landroid/app/job/JobService;", "()V", "onStartJob", "", "params", "Landroid/app/job/JobParameters;", "onStopJob", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountSyncJobService extends JobService {
    @Override // android.app.job.JobService
    @SuppressLint({"CatchGeneralException"})
    public boolean onStartJob(@NotNull final JobParameters params) {
        C08540qd.A15(params);
        final OculusThreadExecutor oculusThreadExecutor = (OculusThreadExecutor) C08520qb.A0g(this, AnonymousClass123.A2G);
        oculusThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.AccountSyncJobService.onStartJob.1
            @Override // java.lang.Runnable
            public final void run() {
                final C03910dU c03910dU = new C03910dU();
                try {
                    try {
                        int i = AnonymousClass123.A5v;
                        AccountSyncJobService accountSyncJobService = AccountSyncJobService.this;
                        C03900dT.A01(1, accountSyncJobService);
                        ((AuthControlImpl) C08520qb.A0g(accountSyncJobService, i)).syncAccounts();
                    } catch (Exception e) {
                        C0Qr.A0I(AccountSyncJobServiceKt.TAG, "Error syncing accounts", e);
                        c03910dU.element = true;
                    }
                } finally {
                    OculusThreadExecutor oculusThreadExecutor2 = oculusThreadExecutor;
                    final JobParameters jobParameters = params;
                    final AccountSyncJobService accountSyncJobService2 = AccountSyncJobService.this;
                    oculusThreadExecutor2.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.AccountSyncJobService.onStartJob.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            jobParameters.getJobId();
                            accountSyncJobService2.jobFinished(jobParameters, c03910dU.element);
                        }
                    });
                }
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(@NotNull JobParameters params) {
        C08540qd.A15(params);
        return true;
    }
}
