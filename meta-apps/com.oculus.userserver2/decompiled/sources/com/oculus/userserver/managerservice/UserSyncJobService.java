package com.oculus.userserver.managerservice;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.Handler;
import com.oculus.executors.OculusThreadExecutor;
import javax.annotation.Nullable;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.C7B;
import kotlin.GK;
import kotlin.Oe;

@TargetApi(C0228fR.A0J)
/* loaded from: classes2.dex */
public class UserSyncJobService extends JobService {
    public static final String TAG = "UserSyncJobService";
    public Oe _UL_mInjectionContext;

    @Nullable
    public GK<OculusThreadExecutor> mExecutor;
    public final GK<OculusUserManagerImpl> mManager = new C7B(C0228fR.A1J);

    @Nullable
    public GK<Handler> mUiHandler;

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mExecutor = new AnonymousClass79(this, C0228fR.A12);
        this.mUiHandler = new AnonymousClass79(this, C0228fR.A0y);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        jobParameters.getJobId();
        this.mExecutor.get().execute(new Runnable() { // from class: com.oculus.userserver.managerservice.UserSyncJobService.1
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    this.mManager.get().A06();
                } finally {
                    this.mUiHandler.get().post(new Runnable() { // from class: com.oculus.userserver.managerservice.UserSyncJobService.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                            this.jobFinished(jobParameters, false);
                        }
                    });
                }
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        jobParameters.getJobId();
        return true;
    }
}
