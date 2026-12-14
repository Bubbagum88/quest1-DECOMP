package com.oculus.userserver.usercleaner;

import android.app.job.JobParameters;
import android.app.job.JobService;
import com.oculus.userserver.managerservice.OculusUserManagerImpl;
import kotlin.C0228fR;
import kotlin.C7B;
import kotlin.GK;
import kotlin.Oe;

/* loaded from: classes2.dex */
public class UserCleanerJobService extends JobService {
    public static final String TAG = "UserCleanerJobService";
    public Oe _UL_mInjectionContext;
    public final GK<OculusUserManagerImpl> mOculusUserManager = new C7B(C0228fR.A1J);

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        this.mOculusUserManager.get().A05();
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
    }
}
