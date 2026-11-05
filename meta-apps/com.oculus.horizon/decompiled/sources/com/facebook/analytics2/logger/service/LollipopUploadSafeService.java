package com.facebook.analytics2.logger.service;

import android.annotation.TargetApi;
import android.app.job.JobParameters;
import android.app.job.JobService;
import android.content.Intent;
import android.os.Bundle;
import android.os.PersistableBundle;
import com.facebook.analytics2.logger.LollipopUpload;
import com.facebook.analytics2.logger.service.LollipopUploadSafeService;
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
import kotlin.InterfaceC02170Mw;

@TargetApi(21)
@Nullsafe(Nullsafe.Mode.LOCAL)
/* loaded from: classes.dex */
public class LollipopUploadSafeService extends JobService implements InterfaceC02170Mw {

    @Nullable
    public LollipopUpload A00;

    @Override // android.app.Service
    public final void onCreate() {
        try {
            LollipopUpload lollipopUpload = (LollipopUpload) Class.forName("com.facebook.analytics2.logger.LollipopUpload").newInstance();
            this.A00 = lollipopUpload;
            lollipopUpload.A00 = C02140Mm.A00(this);
        } catch (Exception unused) {
        }
    }

    @Override // android.app.Service
    public final int onStartCommand(Intent intent, int i, int i2) {
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null) {
            return 1;
        }
        C02140Mm c02140Mm = lollipopUpload.A00;
        C02680Sj.A00(c02140Mm);
        return c02140Mm.A02(intent, new C02130Ml(this, i2));
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        final LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null) {
            return false;
        }
        PersistableBundle extras = jobParameters.getExtras();
        if (extras == null) {
            C0Qr.A0D("PostLolliopUploadService", "Job with no build ID, cancelling job");
        } else {
            try {
                int i = extras.getInt("__VERSION_CODE", 0);
                if (C0OD.A01() == i) {
                    try {
                        C02140Mm c02140Mm = lollipopUpload.A00;
                        C02680Sj.A00(c02140Mm);
                        int jobId = jobParameters.getJobId();
                        c02140Mm.A04(new C0MM(new Bundle(jobParameters.getExtras())), new InterfaceC02110Mg(jobParameters, lollipopUpload, this) { // from class: X.0jn
                            public final JobParameters A00;
                            public final InterfaceC02170Mw A01;
                            public final /* synthetic */ LollipopUpload A02;

                            {
                                this.A02 = lollipopUpload;
                                this.A00 = jobParameters;
                                this.A01 = this;
                            }

                            @Override // kotlin.InterfaceC02110Mg
                            public final void A61(boolean z) {
                                JobParameters jobParameters2 = this.A00;
                                jobParameters2.getJobId();
                                ((LollipopUploadSafeService) this.A01).jobFinished(jobParameters2, z);
                            }
                        }, jobParameters.getExtras().getString("action"), jobId);
                        return true;
                    } catch (C0Ld e) {
                        C0Qr.A0J("PostLolliopUploadService", "Misunderstood job service extras: %s", e);
                        return false;
                    }
                }
                C0Qr.A0C(Integer.valueOf(i), "PostLolliopUploadService", "Job with old build ID: %d, cancelling job");
            } catch (Exception e2) {
                C0Qr.A0I("PostLolliopUploadService", "Corrupt bundle, cancelling job", e2);
            }
        }
        C0Qr.A0C(Integer.valueOf(jobParameters.getJobId()), "PostLolliopUploadService", "Stale job parameters, cancelling jobId: %d");
        return false;
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C02140Mm c02140Mm;
        LollipopUpload lollipopUpload = this.A00;
        if (lollipopUpload == null || (c02140Mm = lollipopUpload.A00) == null) {
            return true;
        }
        c02140Mm.A03(jobParameters.getJobId());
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
