package com.oculus.ocms.defaultapps;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.text.TextUtils;
import com.facebook.ultralight.Dependencies;
import com.facebook.ultralight.Inject;
import com.oculus.auth.credentials.Credentials;
import com.oculus.util.constants.JobSchedulerIds;
import java.util.concurrent.atomic.AtomicBoolean;
import kotlin.AnonymousClass000;
import kotlin.C04780kz;
import kotlin.C04790l0;
import kotlin.C0LP;
import kotlin.C0NL;
import kotlin.C0xV;
import kotlin.InterfaceC02590Uh;
import kotlin.InterfaceC02600Ui;
import kotlin.InterfaceC03370bJ;

@Dependencies({})
/* loaded from: classes2.dex */
public class DefaultAppsPostNuxInstaller {
    public static final String TAG = "DefaultAppsPostNuxInstaller";
    public static final AtomicBoolean isPostNuxSetupInProgress = new AtomicBoolean(false);
    public C0NL _UL_mInjectionContext;
    public final InterfaceC03370bJ<Credentials> mCredentialsProvider = new InterfaceC03370bJ<Credentials>() { // from class: com.oculus.ocms.defaultapps.DefaultAppsPostNuxInstaller.1
        /* JADX WARN: Type inference failed for: r0v2, types: [com.oculus.auth.credentials.Credentials, java.lang.Object] */
        @Override // kotlin.InterfaceC03370bJ
        public final /* bridge */ /* synthetic */ Credentials get() {
            return C04780kz.A0m(DefaultAppsPostNuxInstaller.this._UL_mInjectionContext, C0xV.A01);
        }
    };
    public final InterfaceC02590Uh<DefaultAppsPrefs> mPrefs;

    public final void A00() {
        String str;
        String str2;
        int iSchedule;
        if (!C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.SETUP_COMPLETE, false)) {
            str = TAG;
            str2 = "NUX Setup not complete. Skipping";
        } else if (!C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.ENABLE_POST_NUX_SETUP, false)) {
            str = TAG;
            str2 = "Post NUX feature is not enabled. Exiting";
        } else if (C04780kz.A0C(this.mPrefs).getBoolean(DefaultAppsPrefs.POST_NUX_SETUP_COMPLETE, false)) {
            str = TAG;
            str2 = "Post NUX Setup already complete. Exiting";
        } else {
            Credentials credentials = this.mCredentialsProvider.get();
            if (credentials == null || TextUtils.isEmpty(credentials.mAccessToken)) {
                str = TAG;
                str2 = "User is not logged in. Will retry when they login";
            } else {
                if (isPostNuxSetupInProgress.compareAndSet(false, true)) {
                    Context context = (Context) C04780kz.A0m(this._UL_mInjectionContext, C0xV.A4g);
                    JobInfo jobInfoBuild = new JobInfo.Builder(JobSchedulerIds.POST_NUX_DEFAULT_APPS_INSTALL, new ComponentName(context, (Class<?>) DefaultAppsPostNUXInstallJobService.class)).setRequiredNetworkType(1).setPersisted(false).build();
                    JobScheduler jobSchedulerA06 = C04790l0.A06(context);
                    if (jobSchedulerA06 == null) {
                        iSchedule = 0;
                    } else {
                        iSchedule = jobSchedulerA06.schedule(jobInfoBuild);
                        if (iSchedule == 1) {
                            return;
                        }
                    }
                    String str3 = TAG;
                    Object[] objArr = new Object[1];
                    AnonymousClass000.A16(objArr, iSchedule, 0);
                    C0LP.A0T(str3, "Failed to schedule pot NUX setup job. Return: %d", objArr);
                    return;
                }
                str = TAG;
                str2 = "Post NUX setup is already in progress";
            }
        }
        C0LP.A0K(str, str2);
    }

    @Inject
    public DefaultAppsPostNuxInstaller(InterfaceC02600Ui interfaceC02600Ui) {
        this.mPrefs = C04780kz.A0L(this._UL_mInjectionContext, C0xV.A3b);
        this._UL_mInjectionContext = C04780kz.A0K(interfaceC02600Ui);
    }
}
