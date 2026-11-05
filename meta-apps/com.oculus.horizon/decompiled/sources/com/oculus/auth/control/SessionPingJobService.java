package com.oculus.auth.control;

import android.annotation.SuppressLint;
import android.app.job.JobParameters;
import android.app.job.JobService;
import com.google.common.collect.ImmutableMap;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.authenticator.meta.MetaAccountControl;
import com.oculus.auth.authenticator.oculus.OculusAccountKeeper;
import com.oculus.auth.control.net.OcMethods;
import com.oculus.auth.control.net.OcPingSessionResult;
import com.oculus.auth.coreutil.AppUtils;
import com.oculus.auth.logging.AuthAction;
import com.oculus.auth.logging.AuthLogger;
import com.oculus.common.serial.BuildSerialUtil;
import com.oculus.executors.OculusThreadExecutor;
import com.oculus.multiuser.UserClassifier;
import com.oculus.util.network.NetworkUtils;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C04330eZ;
import kotlin.C04570f1;
import kotlin.C08520qb;
import kotlin.C08540qd;
import kotlin.C0UQ;
import kotlin.Metadata;
import kotlin.NoWhenBranchMatchedException;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000,\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u000b\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u0002\n\u0000\u0018\u00002\u00020\u0001B\u0005¢\u0006\u0002\u0010\u0002J\u0010\u0010\u0003\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u0010\u0010\u0007\u001a\u00020\u00042\u0006\u0010\u0005\u001a\u00020\u0006H\u0016J\u0010\u0010\b\u001a\u00020\t2\u0006\u0010\n\u001a\u00020\u000bH\u0002J\b\u0010\f\u001a\u00020\rH\u0003¨\u0006\u000e"}, d2 = {"Lcom/oculus/auth/control/SessionPingJobService;", "Landroid/app/job/JobService;", "()V", "onStartJob", "", "params", "Landroid/app/job/JobParameters;", "onStopJob", "pingSession", "Lcom/oculus/auth/control/net/OcPingSessionResult;", "oculusAccessToken", "", "run", "", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
/* loaded from: classes2.dex */
public final class SessionPingJobService extends JobService {
    @Override // android.app.job.JobService
    public boolean onStopJob(@NotNull JobParameters params) {
        C03900dT.A01(0, params);
        params.getJobId();
        return false;
    }

    private final OcPingSessionResult pingSession(String oculusAccessToken) {
        OcMethods ocMethods = (OcMethods) C0UQ.A00(this, null, AnonymousClass123.A1i);
        boolean zA01 = ((UserClassifier) C0UQ.A00(this, null, AnonymousClass123.A4P)).A01();
        String versionName = ((AppUtils) C04330eZ.A00(this, AnonymousClass123.A6V)).getVersionName();
        String strA00 = BuildSerialUtil.A00();
        C03900dT.A03(strA00);
        return ocMethods.pingSession(oculusAccessToken, zA01, versionName, strA00);
    }

    /* JADX INFO: Access modifiers changed from: private */
    @SuppressLint({"CatchGeneralException", "EmptyCatchBlock"})
    public final void run() {
        String rootToken = ((OculusAccountKeeper) C04570f1.A00(AnonymousClass123.A6l)).getRootToken();
        if (rootToken == null || ((MetaAccountControl) C04570f1.A00(AnonymousClass123.A4x)).accountExists() || !NetworkUtils.A01(((NetworkUtils) C04330eZ.A00(this, AnonymousClass123.A3T)).mContext)) {
            return;
        }
        AuthLogger authLogger = (AuthLogger) C0UQ.A00(this, null, AnonymousClass123.A29);
        AuthAction authActionNewAction = authLogger.newAction(SessionPingJobServiceKt.ACTION_PING_SESSION);
        Exception exception = null;
        String str = "error";
        try {
            OcPingSessionResult ocPingSessionResultPingSession = pingSession(rootToken);
            if (!(ocPingSessionResultPingSession instanceof OcPingSessionResult.Ok)) {
                exception = ocPingSessionResultPingSession.getException();
            } else if (((OcPingSessionResult.Ok) ocPingSessionResultPingSession).wasSessionTerminated) {
                OcPingSessionResult ocPingSessionResultPingSession2 = pingSession(rootToken);
                if (ocPingSessionResultPingSession2 instanceof OcPingSessionResult.Ok) {
                    str = "second_ping_ok";
                } else if (ocPingSessionResultPingSession2 instanceof OcPingSessionResult.UnauthorizedError) {
                    str = "second_ping_unauthorized_error";
                } else {
                    if (!(ocPingSessionResultPingSession2 instanceof OcPingSessionResult.OtherError)) {
                        throw new NoWhenBranchMatchedException();
                    }
                    str = "second_ping_other_error";
                }
            } else {
                str = "session_not_terminated";
            }
            authLogger.reportAction(authActionNewAction, exception, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, str));
        } catch (Exception e) {
            authLogger.reportAction(authActionNewAction, e, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, "error"));
        } catch (Throwable th) {
            authLogger.reportAction(authActionNewAction, null, ImmutableMap.A01(AuthLogger.EXTRA_OUTCOME, "error"));
            throw th;
        }
    }

    @Override // android.app.job.JobService
    public boolean onStartJob(@NotNull final JobParameters params) {
        C08540qd.A15(params);
        final OculusThreadExecutor oculusThreadExecutor = (OculusThreadExecutor) C08520qb.A0g(this, AnonymousClass123.A2G);
        oculusThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.SessionPingJobService.onStartJob.1
            @Override // java.lang.Runnable
            public final void run() {
                try {
                    SessionPingJobService.this.run();
                } finally {
                    OculusThreadExecutor oculusThreadExecutor2 = oculusThreadExecutor;
                    final JobParameters jobParameters = params;
                    final SessionPingJobService sessionPingJobService = SessionPingJobService.this;
                    oculusThreadExecutor2.mUiThreadExecutor.execute(new Runnable() { // from class: com.oculus.auth.control.SessionPingJobService.onStartJob.1.1
                        @Override // java.lang.Runnable
                        public final void run() {
                            jobParameters.getJobId();
                            sessionPingJobService.jobFinished(jobParameters, false);
                        }
                    });
                }
            }
        });
        return true;
    }
}
