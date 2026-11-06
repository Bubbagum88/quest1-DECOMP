package com.oculus.mobileconfig.updater;

import android.annotation.TargetApi;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.common.init.INeedInit;
import com.oculus.errorreporting.interfaces.IErrorReporter;
import com.oculus.logging.utils.EventManager;
import com.oculus.mobileconfig.init.MobileConfigInitOptions;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.Iterator;
import java.util.concurrent.TimeUnit;
import kotlin.AnonymousClass008;
import kotlin.C04780kz;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({"_UL__ULSEP_com_oculus_mobileconfig_init_MobileConfigInitOptions_ULSEP_BINDING_ID"})
@TargetApi(21)
/* loaded from: classes2.dex */
public class MobileConfigUpdaterInit implements INeedInit {
    public static final String ERROR_FAILED_TO_SCHEDULE = "mobileconfig_updater_job_schedule_failed";
    public static final String EVENT_SCHEDULE_FAILED = "oc_mobileconfig_schedule_failed";
    public static final String EVENT_SCHEDULE_INIT = "oc_mobileconfig_schedule_init";
    public static final String EVENT_SCHEDULE_SUCCESSFUL = "oc_mobileconfig_schedule_successful";
    public static String TAG;
    public static final long UPDATE_PERIOD_MS = TimeUnit.HOURS.toMillis(6);
    public C0NL _UL_mInjectionContext;
    public final Context mContext;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.mobileconfig.updater.MobileConfigUpdaterInit.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(MobileConfigUpdaterInit.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC02590Uh<IErrorReporter> mErrorReporter;
    public final InterfaceC02590Uh<EventManager> mEventManager;

    @Override // com.oculus.common.init.INeedInit
    public final void A3p() {
        EventManager eventManagerA0e;
        String str;
        String str2;
        String str3;
        C04780kz.A0e(this.mEventManager).A1r(EVENT_SCHEDULE_INIT).A4F();
        if (this.mCredentialsProvider.get() != null) {
            Iterator<JobInfo> it = ((JobScheduler) this.mContext.getSystemService("jobscheduler")).getAllPendingJobs().iterator();
            while (it.hasNext()) {
                if (it.next().getId() == 1828726827) {
                    str2 = TAG;
                    str3 = "Job is already scheduled";
                }
            }
            if (((JobScheduler) this.mContext.getSystemService("jobscheduler")).schedule(new JobInfo.Builder(JobSchedulerIds.MOBILE_CONFIG_UPDATE, new ComponentName(this.mContext, (Class<?>) MobileConfigUpdaterJobService.class)).setPeriodic(UPDATE_PERIOD_MS).setRequiredNetworkType(1).build()) == 1) {
                C0LP.A0J(TAG, "job successfully scheduled");
                eventManagerA0e = C04780kz.A0e(this.mEventManager);
                str = EVENT_SCHEDULE_SUCCESSFUL;
            } else {
                C04780kz.A0Y(this.mErrorReporter).A6Q(ERROR_FAILED_TO_SCHEDULE, "failed to schedule mc update job");
                eventManagerA0e = C04780kz.A0e(this.mEventManager);
                str = EVENT_SCHEDULE_FAILED;
            }
            eventManagerA0e.A1r(str).A4F();
            return;
        }
        str2 = TAG;
        str3 = "Not scheduling job, no user is logged in";
        C0LP.A0J(str2, str3);
    }

    @Inject
    public MobileConfigUpdaterInit(InterfaceC02600Ui interfaceC02600Ui, MobileConfigInitOptions mobileConfigInitOptions) {
        this.mContext = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
        this.mErrorReporter = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A1e);
        this.mEventManager = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A2s);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
        TAG = AnonymousClass008.A06(mobileConfigInitOptions.mTagPrefix, "MobileConfigUpdaterInit");
    }
}
