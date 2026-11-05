package com.oculus.auth.control;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import kotlin.AnonymousClass123;
import kotlin.C03900dT;
import kotlin.C08520qb;
import kotlin.C0Qr;
import kotlin.C1Ho;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000\u001e\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0010\u0002\n\u0000\b\u0007\u0018\u00002\u00020\u0001B\u0017\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0007\u001a\u00020\bR\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000¨\u0006\t"}, d2 = {"Lcom/oculus/auth/control/AccountSyncScheduler;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "scheduleAsap", "", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Context.class)
/* loaded from: classes2.dex */
public final class AccountSyncScheduler {

    @NotNull
    public final Context context;

    @NotNull
    public final C1Ho kinjector;

    public final void scheduleAsap() {
        JobInfo jobInfoBuild = new JobInfo.Builder(1828726837, new ComponentName(this.context, (Class<?>) AccountSyncJobService.class)).setRequiredNetworkType(1).setPeriodic(AccountSyncSchedulerKt.PERIOD_MILLIS).setBackoffCriteria(AccountSyncSchedulerKt.BACKOFF_MILLIS, 0).build();
        int i = AnonymousClass123.A5q;
        Context context = this.context;
        C03900dT.A01(1, context);
        if (((JobScheduler) C08520qb.A0g(context, i)).schedule(jobInfoBuild) != 1) {
            C0Qr.A0D(AccountSyncSchedulerKt.TAG, "Failed to schedule account sync");
        }
    }

    @Inject
    public AccountSyncScheduler(@NotNull C1Ho c1Ho, @NotNull Context context) {
        C08520qb.A1F(c1Ho, context);
        this.kinjector = c1Ho;
        this.context = context;
    }
}
