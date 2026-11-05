package com.oculus.auth.control;

import android.app.job.JobParameters;
import android.app.job.JobService;
import com.google.common.collect.ImmutableMap;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.authenticator.oculus.OculusAccountKeeper;
import com.oculus.auth.control.net.MtAccessTokenResult;
import com.oculus.auth.control.net.MtMethods;
import com.oculus.auth.control.net.OcAppIdResult;
import com.oculus.auth.control.net.OcMethods;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.executors.OculusThreadExecutor;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C03910dU;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0UQ;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001a\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\b\u0010\b\u001a\u00020\u0004H\u0002¨\u0006\t"}, d2 = {"Lcom/oculus/auth/control/AccountFixJobService;", "Landroid/app/job/JobService;", "()V", "onStartJob", "", "params", "Landroid/app/job/JobParameters;", "onStopJob", "recoverFromS307155", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class AccountFixJobService extends JobService {
    @Override // android.app.job.JobService
    public boolean onStopJob(@NotNull JobParameters params) {
        C03900dT.A01(0, params);
        params.getJobId();
        return false;
    }

    /* JADX INFO: Access modifiers changed from: private */
    public final boolean recoverFromS307155() {
        String rootToken;
        Exception exc;
        String str;
        OculusAccountKeeper oculusAccountKeeper = (OculusAccountKeeper) C04570f1.A00(AnonymousClass123.A6l);
        String rootToken2 = oculusAccountKeeper.getRootToken();
        String rootUserId = oculusAccountKeeper.getRootUserId();
        if (rootToken2 == null || rootUserId == null || (rootToken = ((MetaAccountControl) C04570f1.A00(AnonymousClass123.A4x)).getRootToken()) == null) {
            return true;
        }
        AuthLogger authLogger = (AuthLogger) C0UQ.A00(this, null, AnonymousClass123.A29);
        AuthAction authActionNewAction = authLogger.newAction(AccountFixJobServiceKt.ACTION_RECOVER_FROM_S307155);
        try {
            OcAppIdResult appId = ((OcMethods) C0UQ.A00(this, null, AnonymousClass123.A1i)).getAppId(rootToken2);
            if (!(appId instanceof OcAppIdResult.Ok)) {
                if (appId instanceof OcAppIdResult.Error) {
                    exc = ((OcAppIdResult.Error) appId).exception;
                }
                authLogger.reportAction(authActionNewAction, exc, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, "error"));
                return false;
            }
            OcAppIdResult.Ok ok = (OcAppIdResult.Ok) appId;
            if (C03900dT.A0C(ok.appId, "826037204154824")) {
                str = "app_id_is_good";
            } else if (C03900dT.A0C(ok.appId, "0")) {
                str = "app_id_is_zero";
            }
            authLogger.reportAction(authActionNewAction, null, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, str));
            return true;
            MtAccessTokenResult profileAccessToken = ((MtMethods) C0UQ.A00(this, null, AnonymousClass123.A3V)).getProfileAccessToken(rootToken, rootUserId, "826037204154824");
            if (profileAccessToken instanceof MtAccessTokenResult.Ok) {
                oculusAccountKeeper.addOrUpdateAccount(((MtAccessTokenResult.Ok) profileAccessToken).accessToken, rootUserId, true, authActionNewAction);
                str = "root_token_updated";
                authLogger.reportAction(authActionNewAction, null, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, str));
                return true;
            }
            if (!(profileAccessToken instanceof MtAccessTokenResult.Error)) {
                throw new NoWhenBranchMatchedException();
            }
            exc = ((MtAccessTokenResult.Error) profileAccessToken).exception;
            authLogger.reportAction(authActionNewAction, exc, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, "error"));
            return false;
        } catch (Throwable th) {
            authLogger.reportAction(authActionNewAction, null, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, "error"));
            throw th;
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(@NotNull final JobParameters params) {
        C08540qd.A15(params);
        final OculusThreadExecutor oculusThreadExecutor = (OculusThreadExecutor) C08520qb.A0g(this, AnonymousClass123.A2G);
        oculusThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.AccountFixJobService.onStartJob.1
            @Override // java.lang.Runnable
            public final void run() {
                final C03910dU c03910dU = new C03910dU();
                try {
                    c03910dU.element = AccountFixJobService.this.recoverFromS307155();
                } finally {
                    OculusThreadExecutor oculusThreadExecutor2 = oculusThreadExecutor;
                    final JobParameters jobParameters = params;
                    final AccountFixJobService accountFixJobService = AccountFixJobService.this;
                    oculusThreadExecutor2.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.AccountFixJobService.onStartJob.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            jobParameters.getJobId();
                            accountFixJobService.jobFinished(jobParameters, !c03910dU.element);
                        }
                    });
                }
            }
        });
        return true;
    }
}
