package com.oculus.horizon.vr_lifecycle;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager;
import com.oculus.horizon.vr_lifecycle.query.GraphQLVRLifecycleResponse;
import com.oculus.http.core.base.ApiError;
import kotlin.AnonymousClass002;
import kotlin.C0P1;
import kotlin.C1Gc;
import kotlin.C1q1;
import kotlin.C1yq;
import kotlin.C1z4;
import kotlin.C24q;

@TargetApi(21)
/* loaded from: classes2.dex */
public class VRLifecycleJobService extends JobService {
    public static final String TAG = "VRLifecycleJobService";
    public C24q _UL_mInjectionContext;
    public final C1q1<VRLifecycleSessionManager> mVRLifecycleSessionManager = C1yq.A00(C1z4.A1z);

    private void onJobSucceed(JobParameters jobParameters) {
        jobFinished(jobParameters, false);
    }

    @Override // android.app.job.JobService
    public boolean onStopJob(JobParameters jobParameters) {
        return true;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void markSessionEnd(final JobParameters jobParameters) {
        this.mVRLifecycleSessionManager.get().markSessionEndIfNotRecentAndInfoExists(new VRLifecycleSessionManager.MarkSessionEndCallback() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleJobService.2
            @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
            public void onError(ApiError apiError) {
                C0P1.A0A(VRLifecycleJobService.TAG, "onError(ApiError = %s)", apiError.getMessage());
                VRLifecycleJobService.this.onJobFailed(jobParameters, apiError);
            }

            @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
            public void onNoSessionInfo() {
                VRLifecycleJobService.this.jobFinished(jobParameters, false);
            }

            @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
            public void onSuccess(GraphQLVRLifecycleResponse graphQLVRLifecycleResponse) {
                VRLifecycleJobService.this.jobFinished(jobParameters, false);
            }

            @Override // com.oculus.horizon.vr_lifecycle.VRLifecycleSessionManager.MarkSessionEndCallback
            public void onTooRecent() {
                VRLifecycleJobService.this.jobFinished(jobParameters, false);
            }
        });
    }

    /* JADX INFO: Access modifiers changed from: private */
    public void onJobFailed(JobParameters jobParameters, Exception exc) {
        C0P1.A04(TAG, "onJobFailed()", exc);
        jobFinished(jobParameters, true);
    }

    public static void postOnUiThread(Runnable runnable) {
        C1Gc.A0K().post(runnable);
    }

    @Override // android.app.Service
    public void onCreate() {
        super.onCreate();
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(final JobParameters jobParameters) {
        jobParameters.getJobId();
        postOnUiThread(new Runnable() { // from class: com.oculus.horizon.vr_lifecycle.VRLifecycleJobService.1
            @Override // java.lang.Runnable
            public void run() {
                int jobId = jobParameters.getJobId();
                VRLifecycleJobService vRLifecycleJobService = VRLifecycleJobService.this;
                JobParameters jobParameters2 = jobParameters;
                if (jobId == 1828726824) {
                    vRLifecycleJobService.markSessionEnd(jobParameters2);
                } else {
                    vRLifecycleJobService.onJobFailed(jobParameters2, AnonymousClass002.A05("Unknown job id."));
                }
            }
        });
        return true;
    }
}
