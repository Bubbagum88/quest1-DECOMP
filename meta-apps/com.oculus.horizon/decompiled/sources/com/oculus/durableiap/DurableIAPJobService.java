package com.oculus.durableiap;

import android.app.job.JobParameters;
import com.facebook.internal.AnalyticsEvents;
import com.oculus.auth.credentials.Credentials;
import com.oculus.durableiap.DurableIAPStorage.AnonymousClass3;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.job.NonRetryingJobService;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Ik;
import kotlin.C1Iu;

/* loaded from: classes2.dex */
public class DurableIAPJobService extends NonRetryingJobService {
    public static final String TAG = "DurableIAPJobService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public Provider<Credentials> mCredentialsProvider;

    @Nullable
    public DurableIAPJobScheduler mDurableIAPJobScheduler;

    @Nullable
    public DurableIAPStorage mDurableIAPStorage;

    public static void A00(JobParameters jobParameters, DurableIAPJobService durableIAPJobService, Exception exc) {
        C0Qr.A0H(TAG, "onJobFailed()", exc);
        if (durableIAPJobService.mCredentialsProvider.get() == null) {
            DurableIAPJobScheduler durableIAPJobScheduler = durableIAPJobService.mDurableIAPJobScheduler;
            C08530qc.A04(durableIAPJobScheduler.mContext).cancel(durableIAPJobScheduler.mJobID);
        }
        durableIAPJobService.jobFinished(jobParameters, false);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        OculusThreadExecutor.A00().mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.durableiap.DurableIAPJobService.2
            @Override // java.lang.Runnable
            public final void run() {
                C1Ik.A00(new C1Iu<Void, Void>() { // from class: com.oculus.durableiap.DurableIAPJobService.2.1
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik<Void> c1Ik) throws Exception {
                        DurableIAPJobService durableIAPJobService;
                        JobParameters jobParameters2;
                        String str;
                        Exception excA01;
                        if (c1Ik.A0C()) {
                            AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                            durableIAPJobService = this;
                            jobParameters2 = jobParameters;
                            excA01 = c1Ik.A07();
                        } else {
                            if (c1Ik.A0A()) {
                                AnonymousClass2 anonymousClass22 = AnonymousClass2.this;
                                durableIAPJobService = this;
                                jobParameters2 = jobParameters;
                                str = AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_CANCELLED;
                            } else {
                                boolean zA0B = c1Ik.A0B();
                                AnonymousClass2 anonymousClass23 = AnonymousClass2.this;
                                if (zA0B) {
                                    this.jobFinished(jobParameters, false);
                                    return null;
                                }
                                durableIAPJobService = this;
                                jobParameters2 = jobParameters;
                                str = "Unexpected job state!";
                            }
                            excA01 = AnonymousClass001.A01(str);
                        }
                        DurableIAPJobService.A00(jobParameters2, durableIAPJobService, excA01);
                        return null;
                    }
                }, C1Ik.A04(this.mDurableIAPStorage.new AnonymousClass3(), C1Ik.A0C), C1Ik.A0A);
            }
        });
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mDurableIAPStorage = (DurableIAPStorage) C0UQ.A00(this, null, AnonymousClass123.A4d);
        this.mCredentialsProvider = new Provider<Credentials>() { // from class: com.oculus.durableiap.DurableIAPJobService.1
            /* JADX WARN: Type inference failed for: r0v1, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
            @Override // javax.inject.Provider
            public final /* bridge */ /* synthetic */ Credentials get() {
                return C08520qb.A0g(DurableIAPJobService.this, AnonymousClass123.A01);
            }
        };
        this.mDurableIAPJobScheduler = (DurableIAPJobScheduler) C0UQ.A00(this, null, AnonymousClass123.A3j);
    }
}
