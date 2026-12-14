package com.facebook.analytics2.logger.service;

import X.C0FE;
import X.C0Fs;
import X.C0GA;
import X.C0GE;
import X.C0GF;
import X.C0GL;
import X.C0IM;
import X.C0LX;
import X.C0NN;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import android.os.Bundle;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.LollipopUpload;
import com.facebook.analytics2.logger.service.LollipopUploadSafeService;

/* loaded from: classes.dex */
public class LollipopUploadSafeService extends JobService implements C0GL {
    public LollipopUpload A00;

    @Override // android.app.Service
    public final void onCreate() {
        try {
            LollipopUpload lollipopUpload = (LollipopUpload) Class.forName("com.facebook.analytics2.logger.LollipopUpload").newInstance();
            this.A00 = lollipopUpload;
            lollipopUpload.A00 = C0GF.A00(this);
        } catch (Exception e) {
            C0LX.A0L("LollipopUploadSafeService", "LollipopUpload failed to be created %s", e);
        }
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null) {
            return 1;
        }
        C0GF c0gf = lollipopUpload.A00;
        C0NN.A00(c0gf);
        return c0gf.A02(intent, new C0GE(this, i2));
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        final LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null) {
            return false;
        }
        PersistableBundle extras = jobParameters.getExtras();
        if (extras == null) {
            C0LX.A0G("PostLolliopUploadService", "Job with no build ID, cancelling job");
        } else {
            try {
                int i = extras.getInt("__VERSION_CODE", 0);
                if (C0IM.A00() == i) {
                    try {
                        C0GF c0gf = lollipopUpload.A00;
                        C0NN.A00(c0gf);
                        int jobId = jobParameters.getJobId();
                        c0gf.A04(new C0Fs(new Bundle(jobParameters.getExtras())), new C0GA(jobParameters, lollipopUpload, this) { // from class: X.0PH
                            public final JobParameters A00;
                            public final C0GL A01;
                            public final /* synthetic */ LollipopUpload A02;

                            {
                                this.A02 = lollipopUpload;
                                this.A00 = jobParameters;
                                this.A01 = this;
                            }

                            @Override // X.C0GA
                            public final void A50(boolean z) {
                                JobParameters jobParameters2 = this.A00;
                                C0LX.A0B(Integer.valueOf(jobParameters2.getJobId()), Boolean.valueOf(z), "PostLolliopUploadService", "onVoluntaryCompletion callback fired for jobId: %d needsReschedule: %s");
                                ((LollipopUploadSafeService) this.A01).jobFinished(jobParameters2, z);
                            }
                        }, jobParameters.getExtras().getString("action"), jobId);
                        return true;
                    } catch (C0FE e) {
                        C0LX.A0O("PostLolliopUploadService", "Misunderstood job service extras: %s", e);
                        return false;
                    }
                }
                C0LX.A0E(Integer.valueOf(i), "PostLolliopUploadService", "Job with old build ID: %d, cancelling job");
            } catch (Exception e2) {
                C0LX.A0N("PostLolliopUploadService", "Corrupt bundle, cancelling job", e2);
            }
        }
        C0LX.A0E(Integer.valueOf(jobParameters.getJobId()), "PostLolliopUploadService", "Stale job parameters, cancelling jobId: %d");
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0GF c0gf;
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null || (c0gf = lollipopUpload.A00) == null) {
            return true;
        }
        c0gf.A03(jobParameters.getJobId());
        return true;
    }

    @Override // android.app.Service
    public final void onDestroy() {
        super.onDestroy();
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload != null) {
            lollipopUpload.A00 = null;
        }
        this.A00 = null;
    }
}
