package com.oculus.headlesshorizon.social;

import android.app.job.JobParameters;
import com.facebook.internal.AnalyticsEvents;
import com.oculus.auth.credentials.Credentials;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.headlesshorizon.social.MeManager;
import com.oculus.horizon.api.common.user.User;
import com.oculus.horizon.api.profile.MyUserProfileRequest;
import com.oculus.job.NonRetryingJobService;
import javax.annotation.Nullable;
import javax.inject.Provider;
import kotlin.AnonymousClass001;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C08661In;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.C1Ik;
import kotlin.C1Iu;

/* loaded from: classes2.dex */
public class SocialJobService extends NonRetryingJobService {
    public static final String TAG = "SocialJobService";
    public C0Tp _UL_mInjectionContext;

    @Nullable
    public Provider<Credentials> mCredentials;

    @Nullable
    public MeManager mMeManager;

    @Nullable
    public SocialJobScheduler mSocialJobScheduler;

    public static void A00(JobParameters jobParameters, SocialJobService socialJobService, Exception exc) {
        C0Qr.A0H(TAG, "onJobFailed()", exc);
        if (socialJobService.mCredentials.get() == null) {
            SocialJobScheduler socialJobScheduler = socialJobService.mSocialJobScheduler;
            C08530qc.A04(socialJobScheduler.mContext).cancel(socialJobScheduler.mJobID);
        }
        socialJobService.jobFinished(jobParameters, false);
    }

    @Override // android.app.job.JobService
    public final boolean onStartJob(final JobParameters jobParameters) {
        OculusThreadExecutor.A00().mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.headlesshorizon.social.SocialJobService.2
            @Override // java.lang.Runnable
            public final void run() {
                MeManager meManager = this.mMeManager;
                C0Qr.A0E(MeManager.TAG, "Refreshing user data now");
                C08661In c08661InA01 = C08661In.A01();
                C08540qd.A0S(meManager.mApiRequestManager).post(new MyUserProfileRequest(null), new MeManager.AnonymousClass2(c08661InA01, meManager));
                C1Ik.A00(new C1Iu<User, Void>() { // from class: com.oculus.headlesshorizon.social.SocialJobService.2.1
                    @Override // kotlin.C1Iu
                    public final /* bridge */ /* synthetic */ Void then(C1Ik<User> c1Ik) throws Exception {
                        SocialJobService socialJobService;
                        JobParameters jobParameters2;
                        String str;
                        Exception excA01;
                        if (c1Ik.A0C()) {
                            AnonymousClass2 anonymousClass2 = AnonymousClass2.this;
                            socialJobService = this;
                            jobParameters2 = jobParameters;
                            excA01 = c1Ik.A07();
                        } else {
                            if (c1Ik.A0A()) {
                                AnonymousClass2 anonymousClass22 = AnonymousClass2.this;
                                socialJobService = this;
                                jobParameters2 = jobParameters;
                                str = AnalyticsEvents.PARAMETER_DIALOG_OUTCOME_VALUE_CANCELLED;
                            } else {
                                boolean zA0B = c1Ik.A0B();
                                AnonymousClass2 anonymousClass23 = AnonymousClass2.this;
                                if (zA0B) {
                                    this.jobFinished(jobParameters, false);
                                    return null;
                                }
                                socialJobService = this;
                                jobParameters2 = jobParameters;
                                str = "Unexpected job state!";
                            }
                            excA01 = AnonymousClass001.A01(str);
                        }
                        SocialJobService.A00(jobParameters2, socialJobService, excA01);
                        return null;
                    }
                }, c08661InA01.A00, C1Ik.A0A);
            }
        });
        return true;
    }

    @Override // android.app.Service
    public final void onCreate() {
        super.onCreate();
        this.mMeManager = (MeManager) C0UQ.A00(this, null, AnonymousClass123.A3G);
        this.mCredentials = new Provider<Credentials>() { // from class: com.oculus.headlesshorizon.social.SocialJobService.1
            /* JADX WARN: Type inference failed for: r0v1, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
            @Override // javax.inject.Provider
            public final /* bridge */ /* synthetic */ Credentials get() {
                return C08520qb.A0g(SocialJobService.this, AnonymousClass123.A01);
            }
        };
        this.mSocialJobScheduler = (SocialJobScheduler) C0UQ.A00(this, null, AnonymousClass123.A3P);
    }
}
