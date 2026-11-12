package com.oculus.autoupdates;

import android.app.Application;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.os.Process;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.autoupdates.MC;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.logging.utils.Event;
import com.oculus.logging.utils.EventManager;
import com.oculus.profileapi.OVRProfile;
import com.oculus.util.constants.JobSchedulerIds;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0F1;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;

@Dependencies({})
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Application.class)
/* loaded from: classes2.dex */
public class AutoUpdateScheduler {
    public static final String AUTO_UPDATE_SCHEDULED = "moonlight_auto_update_scheduled";
    public static final String TAG = "AutoUpdateScheduler";
    public static volatile AutoUpdateScheduler _UL__ULSEP_com_oculus_autoupdates_AutoUpdateScheduler_ULSEP_INSTANCE;
    public C0NL _UL_mInjectionContext;
    public final InterfaceC02590Uh<Context> mContext;
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<EventManager> mEventManager;
    public final InterfaceC02590Uh<C0F1> mMobileConfig = C04780kz.A0J(C0xV.A1W);
    public final InterfaceC02590Uh<OVRProfile> mOVRProfile;

    public final void A00() {
        AutoUpdateAlarmReceiver.A00(C04780kz.A0B(this.mContext));
        AutoUpdateAlarmReceiver.A01(C04780kz.A0B(this.mContext));
        for (JobInfo jobInfo : ((JobScheduler) C04780kz.A0B(this.mContext).getSystemService("jobscheduler")).getAllPendingJobs()) {
            if (jobInfo.getId() == 1828726819 && jobInfo.getService().getClassName().equals(AutoUpdateJobService.class.getName())) {
                return;
            }
        }
        long jA34 = C04780kz.A0N(this.mMobileConfig).A34(MC.oculus_library.auto_update_interval_ms);
        boolean zA2e = C04780kz.A0N(this.mMobileConfig).A2e(MC.ocms_auto_update.scheduler_optimization_enabled);
        int iSchedule = ((JobScheduler) C04780kz.A0B(this.mContext).getSystemService("jobscheduler")).schedule(new JobInfo.Builder(JobSchedulerIds.AUTO_UPDATE, new ComponentName(C04780kz.A0B(this.mContext), AutoUpdateJobService.class.getName())).setRequiredNetworkType(2).setPeriodic(jA34).setRequiresDeviceIdle(zA2e).setRequiresBatteryNotLow(zA2e).build());
        if (iSchedule != 1) {
            C04780kz.A0Y(this.mErrorReporter).A6Q(TAG, AnonymousClass008.A09("Auto-update job schedule failed (error code: ", ")", iSchedule));
            return;
        }
        C0LP.A0E(C04780kz.A0B(this.mContext).getPackageName(), TAG, "job schedule succeeded for %s");
        Event eventA1r = C04780kz.A0e(this.mEventManager).A1r(AUTO_UPDATE_SCHEDULED);
        eventA1r.A1A(AutoUpdatesManager.AUTO_UPDATE_ORIGIN, AutoUpdateJobService.TAG);
        eventA1r.A4F();
    }

    public final boolean A01(boolean z) {
        if (C04780kz.A0B(this.mContext).checkPermission("android.permission.WRITE_EXTERNAL_STORAGE", Process.myPid(), Process.myUid()) != 0) {
            return false;
        }
        if (z) {
            return true;
        }
        return OVRProfile.A00(this.mOVRProfile.get()).isAutoUpdatesEnabled;
    }

    @Inject
    public AutoUpdateScheduler(InterfaceC02600Ui interfaceC02600Ui) {
        this.mContext = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A0M);
        this.mOVRProfile = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1T);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
