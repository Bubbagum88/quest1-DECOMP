package com.oculus.userserver.usercleaner;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.BroadcastReceiver;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.os.UserManager;
import com.oculus.userserver.managerservice.OculusUserManagerImpl;
import com.oculus.util.constants.JobSchedulerIds;
import javax.annotation.Nullable;
import kotlin.AnonymousClass79;
import kotlin.C0228fR;
import kotlin.C7B;
import kotlin.GK;
import kotlin.Mc;
import kotlin.Od;
import kotlin.Oe;

/* loaded from: classes2.dex */
public class UserCleanerBootReceiver extends BroadcastReceiver implements Od {
    public static final String TAG = "UserCleanerBootReceiver";
    public Oe _UL_mInjectionContext;
    public final GK<OculusUserManagerImpl> mOculusUserManager = new C7B(C0228fR.A1J);

    @Nullable
    public GK<UserCleanerScheduler> mUserCleanerScheduler;

    @Override // android.content.BroadcastReceiver
    public final void onReceive(Context context, Intent intent) {
        this.mUserCleanerScheduler = new AnonymousClass79(context, C0228fR.A0Q);
        if ("android.intent.action.LOCKED_BOOT_COMPLETED".equals(intent.getAction())) {
            UserCleanerScheduler userCleanerScheduler = this.mUserCleanerScheduler.get();
            JobScheduler jobScheduler = (JobScheduler) userCleanerScheduler.mContext.get().getSystemService("jobscheduler");
            if (jobScheduler == null) {
                Mc.A00(UserCleanerScheduler.TAG, "got null for jobScheduler in getSystemService");
            } else {
                jobScheduler.schedule(new JobInfo.Builder(JobSchedulerIds.UNCLAIMED_USER_REMOVAL, new ComponentName(userCleanerScheduler.mContext.get(), UserCleanerJobService.class.getName())).setPeriodic(userCleanerScheduler.REMOVAL_INTERVAL_MS).setRequiresDeviceIdle(true).build());
            }
            UserManager userManager = (UserManager) context.getSystemService(UserManager.class);
            if (userManager == null || !userManager.isSystemUser()) {
                return;
            }
            this.mOculusUserManager.get().A05();
        }
    }
}
