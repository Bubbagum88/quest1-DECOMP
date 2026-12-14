package com.facebook.analytics2.logger;

import X.C0FE;
import X.C0Fs;
import X.C0GA;
import X.C0GE;
import X.C0GF;
import X.C0IM;
import X.C0LX;
import X.C0NN;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import android.os.Bundle;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.LollipopUploadService;

/* loaded from: classes.dex */
public class LollipopUploadService extends JobService {
    public C0GF A00;

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        C0GF c0gf = this.A00;
        C0NN.A00(c0gf);
        return c0gf.A02(intent, new C0GE(this, i2));
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0GF c0gf = this.A00;
        if (c0gf == null) {
            return true;
        }
        c0gf.A03(jobParameters.getJobId());
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        this.A00 = C0GF.A00(this);
    }

    @Override // android.app.Service
    public final void onDestroy() {
        super.onDestroy();
        this.A00 = null;
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        PersistableBundle extras = jobParameters.getExtras();
        boolean z = false;
        if (extras == null) {
            C0LX.A0G("PostLolliopUploadService", "Job with no build ID, cancelling job");
        } else {
            try {
                int i = extras.getInt("__VERSION_CODE", 0);
                if (C0IM.A00() != i) {
                    C0LX.A0E(Integer.valueOf(i), "PostLolliopUploadService", "Job with old build ID: %d, cancelling job");
                } else {
                    z = true;
                }
            } catch (Exception e) {
                C0LX.A0N("PostLolliopUploadService", "Corrupt bundle, cancelling job", e);
            }
        }
        boolean z2 = false;
        if (!z) {
            C0LX.A0E(Integer.valueOf(jobParameters.getJobId()), "PostLolliopUploadService", "Stale job parameters, cancelling jobId: %d");
            return false;
        }
        try {
            C0GF c0gf = this.A00;
            C0NN.A00(c0gf);
            int jobId = jobParameters.getJobId();
            c0gf.A04(new C0Fs(new Bundle(jobParameters.getExtras())), new C0GA(jobParameters, this) { // from class: X.0PD
                public final JobParameters A00;
                public final /* synthetic */ LollipopUploadService A01;

                {
                    this.A01 = this;
                    this.A00 = jobParameters;
                }

                @Override // X.C0GA
                public final void A50(boolean z3) {
                    JobParameters jobParameters2 = this.A00;
                    C0LX.A0B(Integer.valueOf(jobParameters2.getJobId()), Boolean.valueOf(z3), "PostLolliopUploadService", "onVoluntaryCompletion callback fired for jobId: %d needsReschedule: %s");
                    this.A01.jobFinished(jobParameters2, z3);
                }
            }, jobParameters.getExtras().getString("action"), jobId);
            z2 = true;
            return true;
        } catch (C0FE e2) {
            C0LX.A0O("PostLolliopUploadService", "Misunderstood job service extras: %s", e2);
            return z2;
        }
    }
}
