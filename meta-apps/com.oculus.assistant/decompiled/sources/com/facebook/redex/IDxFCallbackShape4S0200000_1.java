package com.facebook.redex;

import X.AnonymousClass000;
import X.C01410Ac;
import X.C01S;
import X.C02940Rv;
import X.C09740po;
import X.C0Hx;
import X.C0LX;
import X.C0S9;
import X.C0sJ;
import X.C10070qg;
import X.C10550sd;
import X.EnumC10590so;
import X.InterfaceC000600i;
import android.app.job.JobParameters;
import com.facebook.papaya.client.PapayaJNI;
import com.facebook.papaya.client.type.PapayaRestrictions;
import com.google.common.util.concurrent.SettableFuture;
import com.oculus.assistant.learning.jobs.farecordwriter.FaDummyRecordWriterService;
import java.util.HashMap;
import java.util.Locale;

/* loaded from: classes2.dex */
public class IDxFCallbackShape4S0200000_1 implements InterfaceC000600i {
    public Object A00;
    public Object A01;
    public final int A02;

    public IDxFCallbackShape4S0200000_1(Object obj, int i, Object obj2) {
        this.A02 = i;
        this.A00 = obj2;
        this.A01 = obj;
    }

    @Override // X.InterfaceC000600i
    public final void A4T(Throwable th) {
        if (2 - this.A02 != 0) {
            C0sJ c0sJ = (C0sJ) this.A00;
            JobParameters jobParameters = (JobParameters) this.A01;
            if (th != null) {
                C0LX.A05(C0sJ.class, "Failed to run papaya", th, new Object[0]);
            }
            c0sJ.jobFinished(jobParameters, false);
            return;
        }
        C02940Rv.A07(th, 0);
        HashMap A0T = AnonymousClass000.A0T();
        A0T.put("ExceptionMessage", String.valueOf(th.getMessage()));
        C09740po.A00.logAssistantFederatedAnalyticsEvent("LogToPapayaStoreError", C10070qg.A00(C0Hx.A00()), false, A0T);
        ((FaDummyRecordWriterService) this.A01).jobFinished((JobParameters) this.A00, false);
    }

    @Override // X.InterfaceC000600i
    public final /* bridge */ /* synthetic */ void A4u(Object obj) {
        C0sJ c0sJ;
        JobParameters jobParameters;
        switch (this.A02) {
            case 0:
                final C10550sd c10550sd = (C10550sd) obj;
                c0sJ = (C0sJ) this.A00;
                if (c10550sd != null) {
                    JobParameters jobParameters2 = (JobParameters) this.A01;
                    synchronized (c0sJ) {
                        int jobId = jobParameters2.getJobId();
                        if (771751936 != (jobId & 771751936)) {
                            throw AnonymousClass000.A09(String.format(Locale.ENGLISH, "0x%4x doesn't have a valid base mask!", C0S9.A1X(jobId)));
                        }
                        HashMap A0T = AnonymousClass000.A0T();
                        C0S9.A1F(EnumC10590so.DEVICE_IDLE_REQUIRED, A0T, 1 == (jobId & 1) ? 1L : 0L);
                        C0S9.A1F(EnumC10590so.EXTERNAL_POWER_REQUIRED, A0T, 2 == (jobId & 2) ? 1L : 0L);
                        C0S9.A1F(EnumC10590so.WIFI_REQUIRED, A0T, 4 != (jobId & 4) ? 0L : 1L);
                        final PapayaRestrictions papayaRestrictions = new PapayaRestrictions();
                        papayaRestrictions.A00.putAll(A0T);
                        c0sJ.A00 = c10550sd;
                        final SettableFuture settableFuture = new SettableFuture();
                        c10550sd.A02.execute(new Runnable() { // from class: X.0sv
                            public static final String __redex_internal_original_name = "Papaya$$ExternalSyntheticLambda2";

                            @Override // java.lang.Runnable
                            public final void run() {
                                C10550sd c10550sd2 = C10550sd.this;
                                PapayaRestrictions papayaRestrictions2 = papayaRestrictions;
                                SettableFuture settableFuture2 = settableFuture;
                                c10550sd2.A00.A00();
                                PapayaJNI.run(papayaRestrictions2);
                                settableFuture2.set(null);
                            }
                        });
                        C01410Ac.A01(new IDxFCallbackShape4S0200000_1(jobParameters2, 1, c0sJ), settableFuture, C01S.INSTANCE);
                    }
                    return;
                }
                jobParameters = (JobParameters) this.A01;
                C0LX.A05(C0sJ.class, "Failed to run papaya", AnonymousClass000.A0A("papaya is null"), new Object[0]);
                break;
            case 1:
                c0sJ = (C0sJ) this.A00;
                jobParameters = (JobParameters) this.A01;
                break;
            default:
                if (C02940Rv.A0D(obj, "AssistantFederatedAnalyticsLoggerNotAvailable")) {
                    C0LX.A0G(FaDummyRecordWriterService.A02, "AssistantFedratedAnalyticsLogger not available.");
                }
                ((FaDummyRecordWriterService) this.A01).jobFinished((JobParameters) this.A00, true);
                return;
        }
        c0sJ.jobFinished(jobParameters, false);
    }
}
