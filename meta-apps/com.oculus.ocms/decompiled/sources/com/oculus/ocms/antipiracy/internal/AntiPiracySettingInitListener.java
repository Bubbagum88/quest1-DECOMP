package com.oculus.ocms.antipiracy.internal;

import android.app.job.JobInfo;
import android.content.ComponentName;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.auth.handler.LoginHandler;
import com.oculus.common.init.INeedInit;
import com.oculus.device.DeviceType;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.util.constants.JobSchedulerIds;
import com.oculus.util.device.DeviceUtils;
import kotlin.C01750Nw;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0HN;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracySettingInitListener implements INeedInit, LoginHandler {
    public static final String TAG = "AntiPiracySettingInitListener";
    public C0NL _UL_mInjectionContext;

    private void A00() {
        if (((DeviceUtils) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A2D)).A05() && DeviceType.is6DOF()) {
            Credentials credentials = (Credentials) C01750Nw.A01(null, ((AntiPiracyManager) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A1f))._UL_mInjectionContext, C0xV.A01);
            if (credentials == null || TextUtils.isEmpty(credentials.mAccessToken)) {
                C0LP.A0G(TAG, "User is not Logged in, will schedule the anti piracy job when they do.");
                return;
            }
            AntiPiracyServiceScheduler antiPiracyServiceScheduler = (AntiPiracyServiceScheduler) C01750Nw.A01(null, this._UL_mInjectionContext, C0xV.A0s);
            int iSchedule = C04790l0.A06(C04780kz.A0B(antiPiracyServiceScheduler.mContext)).schedule(new JobInfo.Builder(JobSchedulerIds.ANTI_PIRACY_JOB, new ComponentName(C04780kz.A0B(antiPiracyServiceScheduler.mContext), (Class<?>) AntiPiracyJobService.class)).setPeriodic(AntiPiracyServiceScheduler.REFRESH_PERIOD).setRequiredNetworkType(1).build());
            if (iSchedule != 1) {
                C0LP.A0T(AntiPiracyServiceScheduler.TAG, "Failed to schedule AntiPiracyJobService. Error: %s", Integer.valueOf(iSchedule));
                EventManagerImpl.EventImpl eventImpl = ((EventManagerImpl) ((EventManager) C01750Nw.A01(null, antiPiracyServiceScheduler._UL_mInjectionContext, C0xV.A2s))).new EventImpl(AntiPiracyServiceScheduler.EVENT_FAILED_TO_SCHEDULE_JOB, null, false);
                eventImpl.A18(AntiPiracyServiceScheduler.FAILURE_REASON, iSchedule);
                eventImpl.A4F();
            }
        }
    }

    @Inject
    public AntiPiracySettingInitListener(InterfaceC02600Ui interfaceC02600Ui) {
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        A00();
    }

    @Override // com.oculus.auth.handler.LoginHandler
    public final C0HN<Void> afterLoginAsync() {
        A00();
        return C0HN.A07;
    }
}
