package com.oculus.autoupdates;

import android.app.job.JobParameters;
import android.app.job.JobService;
import com.facebook.infer.annotation.SuppressLint;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.executors.OculusThreadExecutor;
import javax.annotation.Nullable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class AutoUpdateNightOwlJobService extends JobService {
    public static final String TAG = "AutoUpdateNightOwlJobService";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<AutoUpdatesManager> mAutoUpdatesManager;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    @Override // android.app.job.JobService
    @SuppressLint({"CatchGeneralException"})
    public final boolean onStartJob(final JobParameters jobParameters) {
        C0LP.A0G(TAG, "onStartJob");
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdateNightOwlJobService$H-KQPNRiITfW1-wNRry9WIUj1DU
            @Override // java.lang.Runnable
            public final void run() {
                AutoUpdateNightOwlJobService autoUpdateNightOwlJobService = this;
                JobParameters jobParameters2 = jobParameters;
                try {
                    autoUpdateNightOwlJobService.mAutoUpdatesManager.get().A05(AutoUpdateNightOwlJobService.TAG, true);
                    C0LP.A0G(AutoUpdateNightOwlJobService.TAG, "Completed AutoUpdate");
                } catch (Exception e) {
                    C04780kz.A0Y(autoUpdateNightOwlJobService.mErrorReporter).A6R(AutoUpdateNightOwlJobService.TAG, "unexpected exception in auto update", e);
                }
                C0LP.A0G(AutoUpdateNightOwlJobService.TAG, "calling jobFinished()");
                autoUpdateNightOwlJobService.jobFinished(jobParameters2, false);
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0LP.A0G(TAG, "onStopJob");
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() throws Throwable {
        super.onCreate();
        this.mAutoUpdatesManager = C04790l0.A0C(this, C0xV.A0g);
        this.mErrorReporter = C04790l0.A0C(this, C0xV.A1e);
        InstallerEventBus.A00().A02(this.mAutoUpdatesManager.get());
    }

    @Override // android.app.Service
    public final void onDestroy() {
        super.onDestroy();
        InstallerEventBus.A00().A03(this.mAutoUpdatesManager.get());
    }
}
