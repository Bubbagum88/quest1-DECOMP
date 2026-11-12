package com.oculus.appmanager.installer.service;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import com.oculus.appmanager.installer.contract.InstallerServiceContract;
import com.oculus.appmanager.installer.contract.errors.ErrorCategories;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

@TargetApi(21)
/* loaded from: classes2.dex */
public class ConsistencyJobService extends JobService {
    public static final String TAG = "ConsistencyJobService";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    @Nullable
    public InstallerServiceContract mInstallerServiceContract;

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0LP.A0G(TAG, "onStopJob: called.");
        return false;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mInstallerServiceContract = (InstallerServiceContract) C04780kz.A0k(this, C0xV.A2H);
        this.mErrorReporter = C04790l0.A0C(this, C0xV.A1e);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(JobParameters jobParameters) {
        long j = jobParameters.getExtras().getLong("update_id", -1L);
        C0LP.A0D(Long.valueOf(j), TAG, "onStartJob: id = %d");
        if (j != -1) {
            InstallerServiceContract installerServiceContract = this.mInstallerServiceContract;
            Intent intentA00 = InstallerServiceContract.A00(installerServiceContract, InstallerServiceContract.Consistency.ACTION_CONSISTENCY_FOR_ID);
            intentA00.putExtra("update_id", j);
            installerServiceContract.mContext.startService(intentA00);
        } else {
            C04780kz.A0Y(this.mErrorReporter).A6Q(ErrorCategories.CONSISTENCY_JOB_SCHEDULER_NO_ID_AVAILABLE, "JobScheduler called but update id not found");
        }
        jobFinished(jobParameters, false);
        return true;
    }
}
