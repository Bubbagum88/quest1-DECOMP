package com.oculus.ocms.antipiracy.internal;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.Handler;
import android.provider.Settings;
import com.oculus.ocms.antipiracy.internal.OculusDeveloperQueryResponse;
import java.util.concurrent.Callable;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HF;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;

/* loaded from: classes2.dex */
public class AntiPiracyJobService extends JobService {
    public static final String TAG = "AntiPiracyJobService";
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<AntiPiracyManager> mAntiPiracyManager = C04790l0.A0C(this, C0xV.A1f);

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        ((Handler) C04780kz.A0k(this, C0xV.A38)).post(new Runnable() { // from class: com.oculus.ocms.antipiracy.internal.AntiPiracyJobService.1
            @Override // java.lang.Runnable
            public final void run() {
                C0HN.A04(new Callable<Void>() { // from class: com.oculus.ocms.antipiracy.internal.AntiPiracyJobService.1.2
                    @Override // java.util.concurrent.Callable
                    public final /* bridge */ /* synthetic */ Void call() throws Exception {
                        OculusDeveloperQueryResponse oculusDeveloperQueryResponseA01;
                        OculusDeveloperQueryResponse.OculusDeveloperStatus oculusDeveloperStatus;
                        if (Settings.Global.getInt(C04780kz.A0B(this.mAntiPiracyManager.get().mContext).getContentResolver(), "adb_enabled", 0) == 0 || (oculusDeveloperQueryResponseA01 = this.mAntiPiracyManager.get().A01()) == null || (oculusDeveloperStatus = oculusDeveloperQueryResponseA01.mOculusDeveloperStatus) == null || !oculusDeveloperStatus.is_oculus_developer_blocked) {
                            return null;
                        }
                        this.mAntiPiracyManager.get().A02();
                        return null;
                    }
                }).A07(new C0HF<Void, Void>() { // from class: com.oculus.ocms.antipiracy.internal.AntiPiracyJobService.1.1
                    @Override // kotlin.C0HF
                    public final /* bridge */ /* synthetic */ Void then(C0HN<Void> c0hn) throws Exception {
                        AntiPiracyJobService antiPiracyJobService;
                        JobParameters jobParameters2;
                        Throwable thA0o;
                        if (c0hn.A0G()) {
                            AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                            antiPiracyJobService = this;
                            jobParameters2 = jobParameters;
                            C0LP.A0G(AntiPiracyJobService.TAG, "onJobSucceed()");
                        } else {
                            if (c0hn.A0H()) {
                                AnonymousClass1 anonymousClass12 = AnonymousClass1.this;
                                antiPiracyJobService = this;
                                jobParameters2 = jobParameters;
                                thA0o = c0hn.A0C();
                            } else {
                                boolean zA0F = c0hn.A0F();
                                AnonymousClass1 anonymousClass13 = AnonymousClass1.this;
                                antiPiracyJobService = this;
                                jobParameters2 = jobParameters;
                                thA0o = C04780kz.A0o(zA0F ? "Cancelled" : "Unexpected job state!");
                            }
                            C0LP.A0M(AntiPiracyJobService.TAG, "onJobFailed()", thA0o);
                        }
                        antiPiracyJobService.jobFinished(jobParameters2, false);
                        return null;
                    }
                });
            }
        });
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
    }
}
