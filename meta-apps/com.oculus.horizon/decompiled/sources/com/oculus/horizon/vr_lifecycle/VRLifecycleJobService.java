package com.oculus.horizon.vr_lifecycle;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleResponse;
import com.oculus.http.core.base.ApiError;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;

@TargetApi(21)
/* loaded from: classes2.dex */
public class VRLifecycleJobService extends JobService {
    public static final String TAG = "VRLifecycleJobService";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<VRLifecycleSessionManager> mVRLifecycleSessionManager = C08530qc.A0G(AnonymousClass123.A3E);

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        jobParameters.getJobId();
        C08520qb.A0K().post(new Runnable() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleJobService.1
            @Override // java.lang.Runnable
            public final void run() {
                int jobId = jobParameters.getJobId();
                final VRLifecycleJobService vRLifecycleJobService = this;
                final JobParameters jobParameters2 = jobParameters;
                if (jobId == 1828726824) {
                    vRLifecycleJobService.mVRLifecycleSessionManager.get().A02(new VRLifecycleSessionManager.MarkSessionEndCallback() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleJobService.2
                        @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                        public final void A5H(ApiError apiError) {
                            String str = VRLifecycleJobService.TAG;
                            C0Qr.A0Q(str, "onError(ApiError = %s)", apiError.getMessage());
                            VRLifecycleJobService vRLifecycleJobService2 = vRLifecycleJobService;
                            JobParameters jobParameters3 = jobParameters2;
                            C0Qr.A0H(str, "onJobFailed()", apiError);
                            vRLifecycleJobService2.jobFinished(jobParameters3, true);
                        }

                        @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                        public final void A5d() {
                            vRLifecycleJobService.jobFinished(jobParameters2, false);
                        }

                        @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                        public final void A5v(GraphQLVRLifecycleResponse graphQLVRLifecycleResponse) {
                            vRLifecycleJobService.jobFinished(jobParameters2, false);
                        }

                        @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
                        public final void A5z() {
                            vRLifecycleJobService.jobFinished(jobParameters2, false);
                        }
                    });
                    return;
                }
                C0Qr.A0H(VRLifecycleJobService.TAG, "onJobFailed()", AnonymousClass001.A01("Unknown job id."));
                vRLifecycleJobService.jobFinished(jobParameters2, true);
            }
        });
        return true;
    }
}
