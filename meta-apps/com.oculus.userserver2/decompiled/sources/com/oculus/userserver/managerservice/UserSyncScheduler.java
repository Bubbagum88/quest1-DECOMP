package com.oculus.userserver.managerservice;

import android.annotation.TargetApi;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.GK;
import kotlin.GL;
import kotlin.Mc;
import kotlin.Oe;

@Dependencies({})
@TargetApi(24)
/* loaded from: classes2.dex */
public class UserSyncScheduler {
    public static final int JOB_ID = 1828726831;
    public static final long PERIOD_MILLIS = TimeUnit.DAYS.toMillis(1);
    public static final String TAG = "UserSyncScheduler";
    public Oe _UL_mInjectionContext;
    public final GK<Context> mContext;

    public final void A00() {
        if (((JobScheduler) this.mContext.get().getSystemService("jobscheduler")).schedule(new JobInfo.Builder(1828726831, new ComponentName(this.mContext.get(), (Class<?>) UserSyncJobService.class)).setRequiredNetworkType(1).setPeriodic(PERIOD_MILLIS).build()) != 1) {
            Mc.A00(TAG, "Failed to schedule user sync job");
        }
    }

    @Inject
    public UserSyncScheduler(GL gl) {
        this.mContext = new AnonymousClass79(this._UL_mInjectionContext, C0228fR.A0m);
        this._UL_mInjectionContext = Oe.A00(gl);
    }
}
