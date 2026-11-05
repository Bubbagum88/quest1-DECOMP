package com.facebook.analytics2.logger;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import android.os.Bundle;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.LollipopUploadService;
import com.facebook.infer.annotation.Nullsafe;
import javax.annotation.Nullable;
import kotlin.C02130Ml;
import kotlin.C02140Mm;
import kotlin.C02680Sj;
import kotlin.C0Ld;
import kotlin.C0MM;
import kotlin.C0OD;
import kotlin.C0Qr;
import kotlin.InterfaceC02110Mg;

@TargetApi(21)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LollipopUploadService extends JobService {

    @Nullable
    public C02140Mm A00;

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        C02140Mm c02140Mm = this.A00;
        C02680Sj.A00(c02140Mm);
        return c02140Mm.A02(intent, new C02130Ml(this, i2));
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C02140Mm c02140Mm = this.A00;
        if (c02140Mm == null) {
            return true;
        }
        c02140Mm.A03(jobParameters.getJobId());
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        this.A00 = C02140Mm.A00(this);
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
            C0Qr.A0D("PostLolliopUploadService", "Job with no build ID, cancelling job");
        } else {
            try {
                int i = extras.getInt("__VERSION_CODE", 0);
                if (C0OD.A01() != i) {
                    C0Qr.A0C(Integer.valueOf(i), "PostLolliopUploadService", "Job with old build ID: %d, cancelling job");
                } else {
                    z = true;
                }
            } catch (Exception e) {
                C0Qr.A0I("PostLolliopUploadService", "Corrupt bundle, cancelling job", e);
            }
        }
        boolean z2 = false;
        if (!z) {
            C0Qr.A0C(Integer.valueOf(jobParameters.getJobId()), "PostLolliopUploadService", "Stale job parameters, cancelling jobId: %d");
            return false;
        }
        try {
            C02140Mm c02140Mm = this.A00;
            C02680Sj.A00(c02140Mm);
            int jobId = jobParameters.getJobId();
            c02140Mm.A04(new C0MM(new Bundle(jobParameters.getExtras())), new InterfaceC02110Mg(jobParameters, this) { // from class: X.0je
                public final JobParameters A00;
                public final /* synthetic */ LollipopUploadService A01;

                {
                    this.A01 = this;
                    this.A00 = jobParameters;
                }

                @Override // kotlin.InterfaceC02110Mg
                public final void A61(boolean z3) {
                    JobParameters jobParameters2 = this.A00;
                    jobParameters2.getJobId();
                    this.A01.jobFinished(jobParameters2, z3);
                }
            }, jobParameters.getExtras().getString("action"), jobId);
            z2 = true;
            return true;
        } catch (C0Ld e2) {
            C0Qr.A0J("PostLolliopUploadService", "Misunderstood job service extras: %s", e2);
            return z2;
        }
    }
}
