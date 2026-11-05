package com.oculus.auth.control;

import android.annotation.SuppressLint;
import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.PersistableBundle;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.util.device.DeviceUtils;
import kotlin.AnonymousClass123;
import kotlin.C03870dQ;
import kotlin.C03900dT;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0UQ;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000 \n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\b\u0007\u0018\u0000 \n2\u00020\u0001:\u0001\nB\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0017J\u0010\u0010\t\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\bH\u0016R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\u000b"}, d2 = {"Lcom/oculus/auth/control/RebootJobService;", "Landroid/app/job/JobService;", "()V", "logger", "Lcom/oculus/auth/logging/AuthLogger;", "onStartJob", "", "params", "Landroid/app/job/JobParameters;", "onStopJob", "Companion", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@TargetApi(22)
/* loaded from: classes2.dex */
public final class RebootJobService extends JobService {

    /* renamed from: Companion, reason: from kotlin metadata */
    @NotNull
    public static final Companion INSTANCE = new Companion();

    @NotNull
    public final AuthLogger logger = (AuthLogger) C08520qb.A0g(this, AnonymousClass123.A29);

    @Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0000\b\u0086\u0003\u0018\u00002\u00020\u0001B\u0007\b\u0002¢\u0006\u0002\u0010\u0002J\u0016\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u00062\u0006\u0010\u0007\u001a\u00020\b¨\u0006\t"}, d2 = {"Lcom/oculus/auth/control/RebootJobService$Companion;", "", "()V", "extras", "Landroid/os/PersistableBundle;", "action", "", "removeAllLinkedAccounts", "", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
    public static final class Companion {
        @NotNull
        public final PersistableBundle extras(@NotNull String action, boolean removeAllLinkedAccounts) {
            C03900dT.A01(0, action);
            PersistableBundle persistableBundle = new PersistableBundle();
            persistableBundle.putString("action", action);
            persistableBundle.putBoolean(RebootJobServiceKt.EXTRA_REMOVE_ALL_LINKED_ACCOUNTS, removeAllLinkedAccounts);
            return persistableBundle;
        }

        public /* synthetic */ Companion(C03870dQ c03870dQ) {
        }

        public Companion() {
        }
    }

    @Override // android.app.job.JobService
    @SuppressLint({"CatchGeneralException", "BadMethodUse-android.content.Context.startService", "ReturnInFinally"})
    public boolean onStartJob(@NotNull final JobParameters params) {
        C08540qd.A15(params);
        final OculusThreadExecutor oculusThreadExecutor = (OculusThreadExecutor) C08520qb.A0g(this, AnonymousClass123.A2G);
        oculusThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.RebootJobService.onStartJob.1
            @Override // java.lang.Runnable
            public final void run() {
                final AuthAction authActionNewAction = RebootJobService.this.logger.newAction(params.getExtras().getString("action"));
                try {
                    try {
                        if (params.getExtras().getBoolean(RebootJobServiceKt.EXTRA_REMOVE_ALL_LINKED_ACCOUNTS)) {
                            ((AccountSupervisor) C04570f1.A00(AnonymousClass123.A2Z)).removeAllLinkedAccounts();
                        }
                    } catch (Exception e) {
                        RebootJobService.this.logger.reportAction(authActionNewAction, e);
                    }
                } finally {
                    OculusThreadExecutor oculusThreadExecutor2 = oculusThreadExecutor;
                    long j = RebootJobServiceKt.REBOOT_DELAY_MS;
                    final RebootJobService rebootJobService = RebootJobService.this;
                    final JobParameters jobParameters = params;
                    oculusThreadExecutor2.mUiThreadExecutor.mHandler.postDelayed(new Runnable() { // from class: com.oculus.auth.control.RebootJobService.onStartJob.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            try {
                                try {
                                    int i = AnonymousClass123.A5A;
                                    RebootJobService rebootJobService2 = rebootJobService;
                                    C03900dT.A01(1, rebootJobService2);
                                    ((DeviceUtils) C0UQ.A00(rebootJobService2, null, i)).A03();
                                    rebootJobService.logger.reportAction(authActionNewAction, null);
                                } catch (Exception e2) {
                                    rebootJobService.logger.reportAction(authActionNewAction, e2);
                                }
                            } finally {
                                jobParameters.getJobId();
                                rebootJobService.jobFinished(jobParameters, false);
                            }
                        }
                    }, j);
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
