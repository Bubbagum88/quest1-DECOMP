package com.oculus.autoupdates;

import android.annotation.TargetApi;
import android.app.PendingIntent;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import com.facebook.infer.annotation.SuppressLint;
import com.oculus.appmanager.installer.events.InstallerEventBus;
import com.oculus.autoupdates.MC;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.logging.utils.Event;
import com.squareup.okhttp.internal.framed.Hpack;
import javax.annotation.Nullable;
import kotlin.C02660Uo;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0UT;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class AutoUpdateJobService extends JobService {
    public static final String AUTO_UPDATE_JOB_STOPPED = "moonlight_auto_update_job_stopped";
    public static final String STOP_REASON = "stop_reason";
    public static final String TAG = "AutoUpdateJobService";
    public C0NL _UL_mInjectionContext;

    @Nullable
    public InterfaceC02590Uh<AutoUpdatesManager> mAutoUpdatesManager;

    @Nullable
    public InterfaceC02590Uh<IErrorReporter> mErrorReporter;

    @Override // android.app.job.JobService
    @SuppressLint({"CatchGeneralException"})
    public final boolean onStartJob(final JobParameters jobParameters) {
        C0LP.A0G(TAG, "onStartJob");
        OculusThreadExecutor.A00().execute(new Runnable() { // from class: com.oculus.autoupdates.-$$Lambda$AutoUpdateJobService$DgbXX8xGgSrKZ8-KKPptOmW88-U
            @Override // java.lang.Runnable
            public final void run() {
                AutoUpdateJobService autoUpdateJobService = this;
                JobParameters jobParameters2 = jobParameters;
                try {
                    if (((C0UT) C02660Uo.A00(C0xV.A1W)).A2e(MC.ocms_auto_update.auto_update_time_of_day_enabled)) {
                        if (PendingIntent.getBroadcast(autoUpdateJobService.getApplicationContext(), 0, new Intent(autoUpdateJobService.getApplicationContext(), (Class<?>) AutoUpdateAlarmReceiver.class), 603979776) == null) {
                            AutoUpdateAlarmReceiver.A01(autoUpdateJobService);
                        }
                    } else {
                        AutoUpdateAlarmReceiver.A00(autoUpdateJobService);
                    }
                    autoUpdateJobService.mAutoUpdatesManager.get().A05(AutoUpdateJobService.TAG, false);
                    C0LP.A0G(AutoUpdateJobService.TAG, "Completed AutoUpdate");
                } catch (Exception e) {
                    C04780kz.A0Y(autoUpdateJobService.mErrorReporter).A6R(AutoUpdateJobService.TAG, "unexpected exception in auto update", e);
                }
                C0LP.A0G(AutoUpdateJobService.TAG, "calling jobFinished()");
                autoUpdateJobService.jobFinished(jobParameters2, false);
            }
        });
        return true;
    }

    @Override // android.app.job.JobService
    @TargetApi(Hpack.PREFIX_5_BITS)
    public final boolean onStopJob(JobParameters jobParameters) {
        C0LP.A0G(TAG, "onStopJob");
        int stopReason = jobParameters.getStopReason();
        InterfaceC02590Uh<AutoUpdatesManager> interfaceC02590Uh = this.mAutoUpdatesManager;
        if (interfaceC02590Uh == null) {
            return true;
        }
        Event eventA04 = interfaceC02590Uh.get().A04(AUTO_UPDATE_JOB_STOPPED);
        eventA04.A18("stop_reason", stopReason);
        eventA04.A4F();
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
