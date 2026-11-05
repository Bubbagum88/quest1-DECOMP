package com.oculus.auth.control;

import android.annotation.TargetApi;
import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import com.facebook.inject.ScopedOn;
import com.facebook.ultralight.Inject;
import com.oculus.aidl.OVRServiceInterface;
import com.oculus.auth.logging.AuthLogger;
import kotlin.AnonymousClass123;
import kotlin.C00Q;
import kotlin.C03900dT;
import kotlin.C08530qc;
import kotlin.C08540qd;
import kotlin.C0N5;
import kotlin.C0Qr;
import kotlin.C1Ho;
import kotlin.C1aK;
import kotlin.InterfaceC005706b;
import kotlin.Metadata;
import org.jetbrains.annotations.NotNull;

@Metadata(d1 = {"\u0000D\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0010\b\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0010\u000b\n\u0002\b\u0002\b\u0007\u0018\u00002\u00020\u0001B\u0017\b\u0007\u0012\u0006\u0010\u0002\u001a\u00020\u0003\u0012\u0006\u0010\u0004\u001a\u00020\u0005¢\u0006\u0002\u0010\u0006J\u0006\u0010\u0012\u001a\u00020\u0013J\u0006\u0010\u0014\u001a\u00020\u0013J\"\u0010\u0015\u001a\u00020\u00132\u0006\u0010\u0016\u001a\u00020\u00172\u0006\u0010\u0018\u001a\u00020\u00192\b\b\u0002\u0010\u001a\u001a\u00020\u001bH\u0002J\u0006\u0010\u001c\u001a\u00020\u0013R\u000e\u0010\u0004\u001a\u00020\u0005X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\u0007\u001a\u00020\b8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u000b\u0010\f\u001a\u0004\b\t\u0010\nR\u000e\u0010\u0002\u001a\u00020\u0003X\u0082\u0004¢\u0006\u0002\n\u0000R\u001b\u0010\r\u001a\u00020\u000e8BX\u0082\u0084\u0002¢\u0006\f\n\u0004\b\u0011\u0010\f\u001a\u0004\b\u000f\u0010\u0010¨\u0006\u001d"}, d2 = {"Lcom/oculus/auth/control/RebootScheduler;", "", "kinjector", "Lcom/facebook/kinject/KInjector;", "context", "Landroid/content/Context;", "(Lcom/facebook/kinject/KInjector;Landroid/content/Context;)V", "jobScheduler", "Landroid/app/job/JobScheduler;", "getJobScheduler", "()Landroid/app/job/JobScheduler;", "jobScheduler$delegate", "Lcom/facebook/kinject/Lazy;", "logger", "Lcom/oculus/auth/logging/AuthLogger;", "getLogger", "()Lcom/oculus/auth/logging/AuthLogger;", "logger$delegate", "cancelAccountSyncFailureReboot", "", "rescheduleAccountSyncFailureReboot", "scheduleRebootJob", "jobId", "", "action", "", "removeAllLinkedAccounts", "", "scheduleUnlinkReboot", "fbandroid.java.com.oculus.auth.control.control"}, k = 1, mv = {1, 7, 1}, xi = OVRServiceInterface.Stub.TRANSACTION_getDeviceScopedAccessToken)
@TargetApi(24)
@ScopedOn(allowAtInject = true, allowUnscopedInjector = true, value = Context.class)
/* loaded from: classes2.dex */
public final class RebootScheduler {
    public static final /* synthetic */ InterfaceC005706b<Object>[] $$delegatedProperties;

    @NotNull
    public final Context context;

    @NotNull
    public final C1aK jobScheduler$delegate;

    @NotNull
    public final C1Ho kinjector;

    @NotNull
    public final C1aK logger$delegate;

    @Inject
    public RebootScheduler(@NotNull C1Ho c1Ho, @NotNull Context context) {
        C08540qd.A1J(c1Ho, 1, context);
        this.kinjector = c1Ho;
        this.context = context;
        this.jobScheduler$delegate = new C1aK(C08530qc.A0H(context, AnonymousClass123.A5q));
        int i = AnonymousClass123.A29;
        C03900dT.A01(1, context);
        this.logger$delegate = new C1aK(C08530qc.A0H(context, i));
    }

    static {
        InterfaceC005706b<Object>[] interfaceC005706bArr = new InterfaceC005706b[2];
        C08540qd.A1H(RebootScheduler.class, "jobScheduler", "getJobScheduler()Landroid/app/job/JobScheduler;", interfaceC005706bArr);
        interfaceC005706bArr[1] = new C00Q(RebootScheduler.class, "logger", "getLogger()Lcom/oculus/auth/logging/AuthLogger;");
        $$delegatedProperties = interfaceC005706bArr;
    }

    private final JobScheduler getJobScheduler() {
        return (JobScheduler) C1aK.A01(this.jobScheduler$delegate);
    }

    private final AuthLogger getLogger() {
        return (AuthLogger) C1aK.A01(this.logger$delegate);
    }

    private final void scheduleRebootJob(int jobId, String action, boolean removeAllLinkedAccounts) {
        if (getJobScheduler().schedule(new JobInfo.Builder(jobId, new ComponentName(this.context, (Class<?>) RebootJobService.class)).setMinimumLatency(RebootSchedulerKt.MINIMUM_LATENCY).setRequiresDeviceIdle(true).setOverrideDeadline(C0N5.A00(RebootSchedulerKt.KEY_UNLINK_SLA_DEADLINE, RebootSchedulerKt.DEADLINE)).setExtras(RebootJobService.INSTANCE.extras(action, removeAllLinkedAccounts)).build()) != 1) {
            C0Qr.A0D(RebootSchedulerKt.TAG, "Failed to schedule reboot");
        }
    }

    public static /* synthetic */ void scheduleRebootJob$default(RebootScheduler rebootScheduler, int i, String str, boolean z, int i2, Object obj) {
        if ((i2 & 4) != 0) {
            z = false;
        }
        rebootScheduler.scheduleRebootJob(i, str, z);
    }

    public final void cancelAccountSyncFailureReboot() {
        if (getJobScheduler().getPendingJob(1828726839) != null) {
            getJobScheduler().cancel(1828726839);
            getLogger().reportAction(getLogger().newAction(RebootSchedulerKt.ACTION_CANCEL_ACCOUNT_SYNC_FAILURE_REBOOT), null);
        }
    }

    public final void rescheduleAccountSyncFailureReboot() {
        scheduleRebootJob(1828726839, RebootSchedulerKt.ACTION_ACCOUNT_SYNC_FAILURE_REBOOT, true);
    }

    public final void scheduleUnlinkReboot() {
        if (getJobScheduler().getPendingJob(1828726838) == null) {
            scheduleRebootJob(1828726838, RebootSchedulerKt.ACTION_UNLINK_REBOOT, false);
        }
    }
}
