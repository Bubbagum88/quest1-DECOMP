package com.facebook.analytics2.logger.legacy.uploader;

import X.AbstractC16150o7;
import X.AbstractC18500tC;
import X.AnonymousClass186;
import X.AnonymousClass189;
import X.C18D;
import X.C18V;
import X.C18i;
import X.C236618l;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import android.os.Bundle;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.legacy.uploader.LollipopUploadService;

/* loaded from: classes.dex */
public class LollipopUploadService extends JobService {
    public AnonymousClass186 A00;

    @Override // android.app.Service
    public final void onCreate() {
        this.A00 = AnonymousClass186.A00(this);
    }

    @Override // android.app.Service
    public final void onDestroy() {
        this.A00 = null;
        super.onDestroy();
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        try {
            AnonymousClass186 anonymousClass186 = this.A00;
            AbstractC16150o7.A03(anonymousClass186);
            return anonymousClass186.A02(intent, new C18V(this, i2));
        } catch (RuntimeException e) {
            C18D.A05("PostLolliopUploadService", "Invalid service intent: %s", e);
            return 2;
        }
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        PersistableBundle extras = jobParameters.getExtras();
        boolean z = false;
        if (extras == null) {
            C18D.A00("PostLolliopUploadService", "Job with no build ID, cancelling job");
        } else {
            try {
                if (AbstractC18500tC.A01() == extras.getInt("__VERSION_CODE", 0)) {
                    z = true;
                }
            } catch (Exception e) {
                C18D.A04("PostLolliopUploadService", "Corrupt bundle, cancelling job", e);
            }
        }
        boolean z2 = false;
        if (!z) {
            jobParameters.getJobId();
            return false;
        }
        try {
            AnonymousClass186 anonymousClass186A00 = this.A00;
            if (anonymousClass186A00 == null) {
                anonymousClass186A00 = AnonymousClass186.A00(this);
                this.A00 = anonymousClass186A00;
            }
            AbstractC16150o7.A03(anonymousClass186A00);
            int jobId = jobParameters.getJobId();
            anonymousClass186A00.A04(new AnonymousClass189(new Bundle(jobParameters.getExtras())), new C18i(jobParameters, this) { // from class: X.19G
                public final JobParameters A00;
                public final /* synthetic */ LollipopUploadService A01;

                {
                    this.A01 = this;
                    this.A00 = jobParameters;
                }

                @Override // X.C18i
                public final void AIH(boolean z3) {
                    JobParameters jobParameters2 = this.A00;
                    jobParameters2.getJobId();
                    this.A01.jobFinished(jobParameters2, z3);
                }
            }, jobParameters.getExtras().getString("action"), jobId);
            z2 = true;
            return true;
        } catch (C236618l e2) {
            C18D.A05("PostLolliopUploadService", "Misunderstood job service extras: %s", e2);
            return z2;
        }
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        AnonymousClass186 anonymousClass186 = this.A00;
        if (anonymousClass186 == null) {
            return true;
        }
        anonymousClass186.A03(jobParameters.getJobId());
        return true;
    }
}
