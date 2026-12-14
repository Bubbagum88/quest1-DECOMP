package com.oculus.assistant.learning.jobs.farecordwriter;

import X.C0LX;
import X.C0x7;
import android.app.job.JobParameters;
import android.app.job.JobService;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public final class FaDummyRecordWriterService extends JobService {
    public static final long A00;
    public static final long A01;
    public static final String A02 = FaDummyRecordWriterService.class.getName();

    static {
        TimeUnit timeUnit = TimeUnit.HOURS;
        A01 = timeUnit.toMillis(6L);
        A00 = timeUnit.toMillis(2L);
    }

    /* JADX WARN: Code restructure failed: missing block: B:15:0x003a, code lost:
    
        if (X.C03000St.A00 == false) goto L17;
     */
    /* JADX WARN: Code restructure failed: missing block: B:6:0x0023, code lost:
    
        if (r2.getBoolean("fa_system_health_store_synthetic_data_enabled", true) == false) goto L8;
     */
    @Override // android.app.job.JobService
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final boolean onStartJob(android.app.job.JobParameters r10) {
        /*
            r9 = this;
            java.lang.String r6 = "LogToPapayaStoreError"
            java.lang.String r8 = "ExceptionMessage"
            r5 = 0
            X.C02940Rv.A07(r10, r5)
            X.0du r0 = X.C05420dw.A00
            android.content.SharedPreferences r2 = r0.A00
            java.lang.String r0 = "fa_system_health_store_data_enabled"
            boolean r0 = r2.getBoolean(r0, r5)
            if (r0 == 0) goto L25
            java.lang.String r0 = "enable_federated_analytics"
            boolean r0 = r2.getBoolean(r0, r5)
            if (r0 == 0) goto L25
            java.lang.String r1 = "fa_system_health_store_synthetic_data_enabled"
            r0 = 1
            boolean r1 = r2.getBoolean(r1, r0)
            if (r1 != 0) goto L26
        L25:
            r0 = 0
        L26:
            r4 = 1
            if (r0 != 0) goto L2d
            r9.jobFinished(r10, r4)
            return r4
        L2d:
            X.C0Sx.A00()
            boolean r0 = X.C0Sx.A00
            if (r0 == 0) goto L3c
            X.C03000St.A00()
            boolean r0 = X.C03000St.A00
            r7 = 1
            if (r0 != 0) goto L3d
        L3c:
            r7 = 0
        L3d:
            java.lang.String r0 = "federated_learning_store_encryption"
            boolean r0 = r2.getBoolean(r0, r5)
            r2 = 0
            X.0su r3 = X.C10490sM.A00(r0)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            X.C02940Rv.A03(r3)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            r0 = 2000(0x7d0, double:9.88E-321)
            com.facebook.papaya.store.Query r0 = X.C0S9.A0K(r0)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            com.google.common.util.concurrent.ListenableFuture r1 = r3.read(r0)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            X.C02940Rv.A03(r1)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            X.0sg r0 = new X.0sg     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            r0.<init>()     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            X.01S r3 = X.C01S.INSTANCE     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            com.google.common.util.concurrent.ListenableFuture r0 = X.C00S.A00(r0, r1, r3)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            java.lang.Object r0 = r0.get()     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            java.lang.Boolean r0 = (java.lang.Boolean) r0     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            X.C02940Rv.A01(r0)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            boolean r0 = r0.booleanValue()     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            if (r0 == 0) goto L86
            java.lang.String r0 = "DummyRecordAlreadyPresent"
        L74:
            X.01N r2 = new X.01N     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            r2.<init>(r0)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
        L79:
            X.C02940Rv.A03(r2)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            r1 = 2
            com.facebook.redex.IDxFCallbackShape4S0200000_1 r0 = new com.facebook.redex.IDxFCallbackShape4S0200000_1     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            r0.<init>(r9, r1, r10)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            X.C01410Ac.A01(r0, r2, r3)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            goto L92
        L86:
            if (r7 == 0) goto L8f
            com.facebook.assistant.clientplatform.logger.assistantfederatedanalyticslogger.AssistantFederatedAnalyticsLogger r0 = X.C0d9.A00     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            com.google.common.util.concurrent.ListenableFuture r2 = r0.logDummyRecordToPapayaStore(r2)     // Catch: java.util.concurrent.ExecutionException -> L93 java.lang.InterruptedException -> Lac
            goto L79
        L8f:
            java.lang.String r0 = "AssistantFederatedAnalyticsLoggerNotAvailable"
            goto L74
        L92:
            return r4
        L93:
            r3 = move-exception
            java.lang.String r2 = com.oculus.assistant.learning.jobs.farecordwriter.FaDummyRecordWriterService.A02
            java.lang.String r1 = "ExecutionException while calling FaDummyRecordWriter, "
            java.lang.String r0 = r3.getMessage()
            java.lang.String r0 = X.AnonymousClass002.A02(r1, r0)
            X.C0LX.A0G(r2, r0)
            java.util.HashMap r7 = X.AnonymousClass000.A0T()
            java.lang.String r0 = r3.getMessage()
            goto Lc4
        Lac:
            r3 = move-exception
            java.lang.String r2 = com.oculus.assistant.learning.jobs.farecordwriter.FaDummyRecordWriterService.A02
            java.lang.String r1 = "InterruptedException while calling FaDummyRecordWriter, "
            java.lang.String r0 = r3.getMessage()
            java.lang.String r0 = X.AnonymousClass002.A02(r1, r0)
            X.C0LX.A0G(r2, r0)
            java.util.HashMap r7 = X.AnonymousClass000.A0T()
            java.lang.String r0 = r3.getMessage()
        Lc4:
            java.lang.String r0 = java.lang.String.valueOf(r0)
            r7.put(r8, r0)
            android.app.Application r0 = X.C0Hx.A00()
            java.lang.String r2 = X.C10070qg.A00(r0)
            com.facebook.assistant.clientplatform.logger.AssistantLogger r1 = X.C09740po.A00
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r5)
            r1.logAssistantFederatedAnalyticsEvent(r6, r2, r0, r7)
            r9.jobFinished(r10, r5)
            return r4
        */
        throw new UnsupportedOperationException("Method not decompiled: com.oculus.assistant.learning.jobs.farecordwriter.FaDummyRecordWriterService.onStartJob(android.app.job.JobParameters):boolean");
    }

    @Override // android.app.job.JobService
    public final boolean onStopJob(JobParameters jobParameters) {
        C0LX.A0F(A02, "FaDummyRecordWriterService job stopped before completion");
        C0x7.A00(this);
        return false;
    }
}
