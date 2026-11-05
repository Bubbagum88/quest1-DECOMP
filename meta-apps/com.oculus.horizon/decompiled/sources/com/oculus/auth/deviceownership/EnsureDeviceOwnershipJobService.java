package com.oculus.auth.deviceownership;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.Handler;
import com.google.common.collect.RegularImmutableMap;
import com.oculus.auth.components.DeviceOwnershipHelper;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.time.Clock;
import javax.annotation.Nullable;
import kotlin.AnonymousClass123;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;

@TargetApi(21)
/* loaded from: classes2.dex */
public class EnsureDeviceOwnershipJobService extends JobService {
    public static final String ACTION = "com.oculus.auth.deviceownership.ENSURE_DEVICE_OWNERSHIP";
    public static final String TAG = "EnsureDeviceOwnershipJobService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public InterfaceC04230eN<Clock> mClock;

    @Nullable
    public InterfaceC04230eN<DeviceOwnershipHelper> mHelper;
    public final InterfaceC04230eN<AuthLogger> mLogger = C08530qc.A0G(AnonymousClass123.A29);

    @Nullable
    public InterfaceC04230eN<Handler> mUiHandler;

    /* JADX INFO: Access modifiers changed from: private */
    public void ensureOwnershipAsync(final JobParameters jobParameters, final AuthAction authAction) {
        C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.auth.deviceownership.EnsureDeviceOwnershipJobService.2
            /* JADX WARN: Multi-variable type inference failed */
            @Override // kotlin.C1Iu
            public Void then(C1Ik<Void> c1Ik) {
                EnsureDeviceOwnershipJobService.this.mLogger.get().reportAction(authAction, c1Ik.A07(), RegularImmutableMap.A03);
                EnsureDeviceOwnershipJobService.this.jobFinished(jobParameters, c1Ik.A0C());
                return null;
            }
        }, this.mHelper.get().ensureOwnershipAsync(authAction), C1Ik.A0A);
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
        this.mClock = C08530qc.A0H(this, AnonymousClass123.A2A);
        this.mUiHandler = C08530qc.A0H(this, AnonymousClass123.A2E);
        this.mHelper = C08530qc.A0H(this, AnonymousClass123.A61);
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        jobParameters.getJobId();
        final AuthAction authActionNewInstance = AuthAction.newInstance(ACTION, this.mClock.get());
        this.mUiHandler.get().post(new Runnable() { // from class: com.oculus.auth.deviceownership.EnsureDeviceOwnershipJobService.1
            @Override // java.lang.Runnable
            public void run() {
                EnsureDeviceOwnershipJobService.this.ensureOwnershipAsync(jobParameters, authActionNewInstance);
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        jobParameters.getJobId();
        return true;
    }
}
