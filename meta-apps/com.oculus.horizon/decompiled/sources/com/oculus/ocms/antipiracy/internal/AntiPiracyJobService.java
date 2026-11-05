package com.oculus.ocms.antipiracy.internal;

import android.app.job.JobParameters;
import android.app.job.JobService;
import android.os.Handler;
import com.facebook.internal.AnalyticsEvents;
import com.oculus.ocms.antipiracy.internal.OculusDeveloperQueryResponse;
import java.util.concurrent.Callable;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C1Ik;
import kotlin.C1Iu;
import kotlin.InterfaceC04230eN;

/* loaded from: classes2.dex */
public class AntiPiracyJobService extends JobService {
    public static final String TAG = "AntiPiracyJobService";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<AntiPiracyManager> mAntiPiracyManager = C08530qc.A0H(this, AnonymousClass123.A4h);

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        ((Handler) C08520qb.A0g(this, AnonymousClass123.A2E)).post(new Runnable() { // from class: com.oculus.ocms.antipiracy.internal.AntiPiracyJobService.1
            @Override // java.lang.Runnable
            public final void run() {
                C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.ocms.antipiracy.internal.AntiPiracyJobService.1.1
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                        AntiPiracyJobService antiPiracyJobService;
                        JobParameters jobParameters2;
                        Throwable thA01;
                        if (c1Ik.A0B()) {
                            AnonymousClass1 anonymousClass1 = AnonymousClass1.this;
                            antiPiracyJobService = this;
                            jobParameters2 = jobParameters;
                        } else {
                            if (c1Ik.A0C()) {
                                AnonymousClass1 anonymousClass12 = AnonymousClass1.this;
                                antiPiracyJobService = this;
                                jobParameters2 = jobParameters;
                                thA01 = c1Ik.A07();
                            } else {
                                boolean zA0A = c1Ik.A0A();
                                AnonymousClass1 anonymousClass13 = AnonymousClass1.this;
                                antiPiracyJobService = this;
                                jobParameters2 = jobParameters;
                                thA01 = AnonymousClass001.A01(zA0A ? AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_CANCELLED : "Unexpected job state!");
                            }
                            C0Qr.A0H(AntiPiracyJobService.TAG, "onJobFailed()", thA01);
                        }
                        antiPiracyJobService.jobFinished(jobParameters2, false);
                        return null;
                    }
                }, C1Ik.A04(new Callable<Void>() { // from class: com.oculus.ocms.antipiracy.internal.AntiPiracyJobService.1.2
                    @Override // java.util.concurrent.Callable
                    public final /* bridge */ /* synthetic */ Void call() throws Exception {
                        OculusDeveloperQueryResponse oculusDeveloperQueryResponseA01;
                        OculusDeveloperQueryResponse.OculusDeveloperStatus oculusDeveloperStatus;
                        if (!this.mAntiPiracyManager.get().A03() || (oculusDeveloperQueryResponseA01 = this.mAntiPiracyManager.get().A01()) == null || (oculusDeveloperStatus = oculusDeveloperQueryResponseA01.mOculusDeveloperStatus) == null || !oculusDeveloperStatus.is_oculus_developer_blocked) {
                            return null;
                        }
                        this.mAntiPiracyManager.get().A02();
                        return null;
                    }
                }, C1Ik.A0C), C1Ik.A0A);
            }
        });
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
    }
}
