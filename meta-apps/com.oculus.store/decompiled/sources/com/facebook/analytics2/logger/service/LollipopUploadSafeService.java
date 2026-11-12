package com.facebook.analytics2.logger.service;

import X.AbstractC16150o7;
import X.AbstractC18500tC;
import X.AnonymousClass186;
import X.AnonymousClass189;
import X.C12060fs;
import X.C18D;
import X.C18V;
import X.C18i;
import X.C19J;
import X.C236618l;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import android.os.Bundle;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.legacy.uploader.LollipopUpload;

/* loaded from: classes.dex */
public final class LollipopUploadSafeService extends JobService implements C19J {
    public LollipopUpload A00;

    @Override // android.app.Service
    public final void onCreate() throws IllegalAccessException, InstantiationException {
        try {
            Object objNewInstance = Class.forName("com.facebook.analytics2.logger.legacy.uploader.LollipopUpload").newInstance();
            C12060fs.A0Y(objNewInstance, "null cannot be cast to non-null type com.facebook.analytics2.logger.service.ILollipopUpload");
            LollipopUpload lollipopUpload = (LollipopUpload) objNewInstance;
            this.A00 = lollipopUpload;
            C12060fs.A0O(lollipopUpload);
            lollipopUpload.A00 = AnonymousClass186.A00(this);
        } catch (Exception e) {
            C18D.A0B("LollipopUploadSafeService", "LollipopUpload failed to be created, className %s", e, "com.facebook.analytics2.logger.legacy.uploader.LollipopUpload");
        }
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

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null) {
            return 1;
        }
        AnonymousClass186 anonymousClass186 = lollipopUpload.A00;
        AbstractC16150o7.A03(anonymousClass186);
        return anonymousClass186.A02(intent, new C18V(this, i2));
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        C12060fs.A0P(jobParameters, 0);
        final LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null) {
            return false;
        }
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
            AnonymousClass186 anonymousClass186 = lollipopUpload.A00;
            AbstractC16150o7.A03(anonymousClass186);
            int jobId = jobParameters.getJobId();
            anonymousClass186.A04(new AnonymousClass189(new Bundle(jobParameters.getExtras())), new C18i(jobParameters, lollipopUpload, this) { // from class: X.19F
                public final JobParameters A00;
                public final C19J A01;
                public final /* synthetic */ LollipopUpload A02;

                {
                    this.A02 = lollipopUpload;
                    this.A00 = jobParameters;
                    this.A01 = this;
                }

                @Override // X.C18i
                public final void AIH(boolean z3) {
                    JobParameters jobParameters2 = this.A00;
                    jobParameters2.getJobId();
                    ((JobService) this.A01).jobFinished(jobParameters2, z3);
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
        AnonymousClass186 anonymousClass186;
        C12060fs.A0P(jobParameters, 0);
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null || (anonymousClass186 = lollipopUpload.A00) == null) {
            return true;
        }
        anonymousClass186.A03(jobParameters.getJobId());
        return true;
    }
}
