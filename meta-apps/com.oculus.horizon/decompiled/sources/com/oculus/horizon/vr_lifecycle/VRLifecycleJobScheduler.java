package com.oculus.horizon.vr_lifecycle;

import android.annotation.TargetApi;
import android.app.job.JobInfo;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.inject.ForAppContext;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.Iterator;
import kotlin.AnonymousClass123;
import kotlin.C003303x;
import kotlin.C08520qb;
import kotlin.C08530qc;
import kotlin.C0Tp;
import kotlin.InterfaceC04230eN;
import kotlin.InterfaceC04240eO;

@Dependencies({"_UL__ULSEP_android_content_Context_ULSEP_com_facebook_inject_ForAppContext_ULSEP_BINDING_ID"})
@TargetApi(21)
/* loaded from: classes2.dex */
public class VRLifecycleJobScheduler {
    public static final int SESSION_END_MINIMUM_WAIT_TIME_MS = 600000;
    public static final String TAG = "VRLifecycleJobScheduler";
    public C0Tp _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC04230eN<IErrorReporter> mErrorReporter;

    public final boolean A01() {
        Iterator<JobInfo> it = C08530qc.A04(this.mContext).getAllPendingJobs().iterator();
        while (it.hasNext()) {
            if (it.next().getId() == 1828726824) {
                return true;
            }
        }
        return false;
    }

    @Inject
    public VRLifecycleJobScheduler(InterfaceC04240eO interfaceC04240eO, @ForAppContext Context context) {
        this.mErrorReporter = C08520qb.A0O(this._UL_mInjectionContext, AnonymousClass123.A4g);
        this._UL_mInjectionContext = C08520qb.A0N(interfaceC04240eO);
        this.mContext = context;
    }

    public final void A00() {
        if (A01()) {
            return;
        }
        int iSchedule = C08530qc.A04(this.mContext).schedule(new JobInfo.Builder(JobSchedulerIds.LIFECYCLE_SESSION_END, new ComponentName(this.mContext, VRLifecycleJobService.class.getName())).setMinimumLatency(600000L).setRequiredNetworkType(1).setPersisted(true).setBackoffCriteria(30000L, 1).build());
        if (iSchedule != 1) {
            C08530qc.A0R(this.mErrorReporter).A81(TAG, C003303x.A06("VRLifecycle job schedule failed (error code: ", ")", iSchedule));
        }
    }
}
