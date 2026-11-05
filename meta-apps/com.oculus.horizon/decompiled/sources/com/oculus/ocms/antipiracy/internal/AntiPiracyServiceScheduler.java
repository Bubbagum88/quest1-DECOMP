package com.oculus.ocms.antipiracy.internal;

import android.app.job.JobInfo;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.logging.utils.EventManager;
import com.oculus.logging.utils.EventManagerImpl;
import com.oculus.logging.utils.EventManagerImpl.EventImpl;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass123;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Qr;
import kotlin.C0Tp;
import kotlin.C0UQ;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({})
/* loaded from: classes2.dex */
public class AntiPiracyServiceScheduler {
    public static final String ANTI_PIRACY_JOB_SERVICE_NAME = "com.oculus.ocms.antipiracy.internal.AntiPiracyJobService";
    public static final String EVENT_FAILED_TO_SCHEDULE_JOB = "oculus_anti_piracy_failed_to_schedule_killswitch_job";
    public static final String FAILURE_REASON = "failure_reason";
    public static final long REFRESH_PERIOD = TimeUnit.HOURS.toMillis(4);
    public static final String TAG = "AntiPiracyServiceScheduler";
    public C0Tp _UL_mInjectionContext;
    public final InterfaceC04230eN<Context> mContext;

    public final void A00() {
        int iSchedule = C08530qc.A04(C08520qb.A0A(this.mContext)).schedule(new JobInfo.Builder(JobSchedulerIds.ANTI_PIRACY_JOB, new ComponentName(C08520qb.A0A(this.mContext), (Class<?>) AntiPiracyJobService.class)).setPeriodic(REFRESH_PERIOD).setRequiredNetworkType(1).build());
        if (iSchedule != 1) {
            C0Qr.A0Q(TAG, "Failed to schedule AntiPiracyJobService. Error: %s", Integer.valueOf(iSchedule));
            EventManagerImpl.EventImpl eventImpl = ((EventManagerImpl) ((EventManager) C0UQ.A00(null, this._UL_mInjectionContext, AnonymousClass123.A5R))).new EventImpl(EVENT_FAILED_TO_SCHEDULE_JOB, null, false);
            eventImpl.A15(FAILURE_REASON, iSchedule);
            eventImpl.A4g();
        }
    }

    @Inject
    public AntiPiracyServiceScheduler(InterfaceC04240eO interfaceC04240eO) {
        this.mContext = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A6o);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
    }
}
