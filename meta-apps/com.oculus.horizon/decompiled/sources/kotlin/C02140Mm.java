package kotlin;

import android.app.job.JobInfo;
import android.app.job.JobScheduler;
import android.content.ComponentName;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.os.Bundle;
import android.os.Message;
import android.os.Messenger;
import android.os.PersistableBundle;
import android.os.PowerManager;
import android.os.RemoteException;
import java.util.ArrayDeque;
import java.util.concurrent.TimeUnit;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

/* renamed from: X.0Mm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C02140Mm {

    @GuardedBy("UploadServiceLogic.class")
    @Nullable
    public static C02140Mm A02;
    public static final long A03 = TimeUnit.SECONDS.toMillis(60);
    public final Context A00;
    public final C0MT A01;

    public final int A02(Intent intent, C02130Ml c02130Ml) throws RemoteException, C0Ld {
        try {
            if (intent == null) {
                throw new C0Ld("Received a null intent in runJobFromService, did you ever return START_STICKY?");
            }
            Bundle extras = intent.getExtras();
            Context context = this.A00;
            C02120Mk c02120MkA00 = C02120Mk.A00(context, extras);
            PowerManager powerManager = (PowerManager) c02120MkA00.A03.getApplicationContext().getSystemService("power");
            StringBuilder sbA0f = AnonymousClass000.A0f("UploadServiceLogic-");
            sbA0f.append(intent.getComponent().getShortClassName());
            sbA0f.append("-service-");
            sbA0f.append(c02120MkA00.A02);
            PowerManager.WakeLock wakeLockNewWakeLock = powerManager.newWakeLock(1, sbA0f.toString());
            c02120MkA00.A00 = wakeLockNewWakeLock;
            wakeLockNewWakeLock.setReferenceCounted(false);
            c02120MkA00.A00.acquire(A03);
            Messenger messenger = c02120MkA00.A05;
            if (messenger != null) {
                try {
                    messenger.send(Message.obtain());
                } catch (RemoteException unused) {
                    C0Qr.A0F("UploadServiceLogic", "The peer died unexpectedly, possible wakelock gap detected.");
                }
            }
            C0MM c0mm = c02120MkA00.A06;
            String str = c0mm.A09;
            if (str != null) {
                C0L2 c0l2A00 = C0L2.A00(context);
                C0L2.A02(c0l2A00, str, c0l2A00.A05);
            }
            A01(c02120MkA00, c02130Ml, this, intent.getAction());
            return !c0mm.A0B ? 3 : 2;
        } catch (C0Ld e) {
            C0Qr.A0J("UploadServiceLogic", "Misunderstood service intent: %s", e);
            c02130Ml.A01.stopSelf(c02130Ml.A00);
            return 2;
        } catch (IllegalArgumentException e2) {
            C0Qr.A0J("UploadServiceLogic", "Failure in runJobNow", e2);
            c02130Ml.A01.stopSelf(c02130Ml.A00);
            return 2;
        }
    }

    public static synchronized C02140Mm A00(Context context) {
        C02140Mm c02140Mm;
        c02140Mm = A02;
        if (c02140Mm == null) {
            c02140Mm = new C02140Mm(context);
            A02 = c02140Mm;
        }
        return c02140Mm;
    }

    public static void A01(final C02120Mk c02120Mk, final C02130Ml c02130Ml, @Nullable C02140Mm c02140Mm, @Nullable String str) throws IllegalArgumentException {
        final C0MT c0mt;
        final C0MN c0mn;
        C0MS c0ms;
        boolean z;
        final AbstractC02090Ma c05560jh;
        if ("com.facebook.analytics2.logger.UPLOAD_NOW".equals(str)) {
            c0mt = c02140Mm.A01;
            C02680Sj.A00(c0mt);
            c0mn = new C0MN(c02120Mk.A06, c02120Mk.A08, c02120Mk.A02);
        } else {
            if (!"com.facebook.analytics2.logger.USER_LOGOUT".equals(str)) {
                throw AnonymousClass000.A0H(AnonymousClass000.A0U(str, AnonymousClass000.A0e("Unknown action=")));
            }
            Bundle bundle = c02120Mk.A04;
            C02680Sj.A00(bundle);
            bundle.getString("user_id");
            c0mt = c02140Mm.A01;
            C02680Sj.A00(c0mt);
            int i = c02120Mk.A02;
            C0MM c0mm = c02120Mk.A06;
            String str2 = c02120Mk.A08;
            C02680Sj.A00(str2);
            c0mn = new C0MN(c0mm, str2, i);
        }
        final C0MO c0mo = c02120Mk.A01;
        if (c0mo == null) {
            Context context = c02120Mk.A03;
            synchronized (AbstractC02090Ma.class) {
                c05560jh = AbstractC02090Ma.A00;
                if (c05560jh == null) {
                    c05560jh = new C05560jh(context);
                    AbstractC02090Ma.A00 = c05560jh;
                }
            }
            c0mo = new C0MO(c05560jh, c02120Mk) { // from class: X.0in
                public final AbstractC02090Ma A00;
                public final /* synthetic */ C02120Mk A01;

                {
                    this.A01 = c02120Mk;
                    this.A00 = c05560jh;
                }

                @Override // kotlin.C0MO
                public final void A5M() {
                    PowerManager.WakeLock wakeLock = this.A01.A00;
                    if (wakeLock != null) {
                        wakeLock.release();
                    }
                }

                @Override // kotlin.C0MO
                public final void A61(boolean z2) {
                    C02120Mk c02120Mk2;
                    C0Mf c0Mf;
                    if (!z2 || (c0Mf = (c02120Mk2 = this.A01).A07) == null) {
                        return;
                    }
                    AbstractC02090Ma abstractC02090Ma = this.A00;
                    int i2 = c02120Mk2.A02;
                    String str3 = c0Mf.A02;
                    C0MM c0mm2 = c02120Mk2.A06;
                    long j = c0Mf.A01;
                    long j2 = c0Mf.A00;
                    C05560jh c05560jh2 = (C05560jh) abstractC02090Ma;
                    JobScheduler jobScheduler = c05560jh2.A01;
                    if (jobScheduler != null) {
                        ComponentName componentName = c05560jh2.A00;
                        C05570jl c05570jl = new C05570jl(new PersistableBundle());
                        c05570jl.A6d("action", str3);
                        c05570jl.A6Y("__VERSION_CODE", C0OD.A01());
                        JobInfo.Builder overrideDeadline = new JobInfo.Builder(i2, componentName).setMinimumLatency(j).setOverrideDeadline(j2);
                        c05570jl.A6d("uploader_class", c0mm2.A0A);
                        c05570jl.A6d("flexible_sampling_updater", c0mm2.A07);
                        c05570jl.A6d("privacy_policy", c0mm2.A06);
                        c05570jl.A6d("thread_handler_factory", c0mm2.A08);
                        c05570jl.A6d("upload_job_instrumentation", c0mm2.A09);
                        c05570jl.A6d("priority_dir", c0mm2.A02.getAbsolutePath());
                        c05570jl.A6Y("network_priority", c0mm2.A03.intValue());
                        c05570jl.A6d("marauder_tier", c0mm2.A05);
                        c05570jl.A6Y("multi_batch_payload_size", c0mm2.A01);
                        c05570jl.A6Y("non_sticky_handling", c0mm2.A0B ? 1 : 0);
                        c05570jl.A6d("batch_payload_iterator_factory", c0mm2.A04);
                        c05570jl.A6d("acs_provider", c0mm2.A00);
                        try {
                            jobScheduler.schedule(overrideDeadline.setExtras(c05570jl.A8K()).setRequiredNetworkType(1).setPersisted(false).build());
                        } catch (IllegalArgumentException e) {
                            PackageManager packageManager = c05560jh2.A02.getPackageManager();
                            int componentEnabledSetting = packageManager.getComponentEnabledSetting(componentName);
                            if (componentEnabledSetting != 1 && componentEnabledSetting != 2 && componentEnabledSetting != 3 && componentEnabledSetting != 4) {
                                try {
                                    packageManager.getServiceInfo(componentName, 512).isEnabled();
                                } catch (Throwable th) {
                                    C0Qr.A0H("LollipopUploadScheduler", "Error getting serviceInfo from PackageManager", th);
                                }
                            }
                            C0Qr.A0O("LollipopUploadScheduler", "The Service is disabled, cannot schedule job for %s", e, componentName);
                        } catch (NullPointerException e2) {
                            C0Qr.A0K("LollipopUploadScheduler", "Nullpointer exception encountered while scheduling job", e2);
                        }
                    }
                }
            };
            c02120Mk.A01 = c0mo;
        }
        final C0MO c0mo2 = new C0MO(c0mo, c02130Ml) { // from class: X.0ih
            public final C0MO A00;

            @Nullable
            public final C02130Ml A01;

            @Override // kotlin.C0MO
            public final void A5M() {
                this.A00.A5M();
                C02130Ml c02130Ml2 = this.A01;
                if (c02130Ml2 != null) {
                    c02130Ml2.A01.stopSelf(c02130Ml2.A00);
                }
            }

            @Override // kotlin.C0MO
            public final void A61(boolean z2) {
                this.A00.A61(z2);
            }

            {
                this.A00 = c0mo;
                this.A01 = c02130Ml;
            }
        };
        synchronized (c0mt) {
            c0ms = c0mt.A01.get(c0mn.A00);
            synchronized (c0mt) {
                if (c0ms != null) {
                    z = c0ms.A00 == null;
                }
                C0MT.A00(c0mn, c0mo2, c0mt);
            }
        }
        if (!z) {
            C02680Sj.A00(c0ms);
            Runnable runnable = new Runnable() { // from class: X.0MR
                public static final String __redex_internal_original_name = "UploadJobHandlerManager$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0MT.A00(c0mn, c0mo2, c0mt);
                }
            };
            ArrayDeque<Runnable> arrayDeque = c0ms.A01;
            if (arrayDeque == null) {
                arrayDeque = new ArrayDeque<>();
                c0ms.A01 = arrayDeque;
            }
            arrayDeque.offer(runnable);
        }
    }

    public final void A03(int i) {
        C0MP c0mp;
        C0MT c0mt = this.A01;
        C02680Sj.A00(c0mt);
        synchronized (c0mt) {
            C0MS c0ms = c0mt.A01.get(i);
            if (c0ms != null && (c0mp = c0ms.A00) != null) {
                c0mp.sendMessageAtFrontOfQueue(c0mp.obtainMessage(3));
            }
        }
    }

    public final void A04(C0MM c0mm, @Nullable final InterfaceC02110Mg interfaceC02110Mg, String str, int i) {
        boolean z;
        String str2 = c0mm.A09;
        if (str2 != null) {
            C0L2 c0l2A00 = C0L2.A00(this.A00);
            C0L2.A02(c0l2A00, str2, c0l2A00.A05);
        }
        C0MT c0mt = this.A01;
        C02680Sj.A00(c0mt);
        C0MN c0mn = new C0MN(c0mm, str, i);
        C0MO c0mo = new C0MO(interfaceC02110Mg) { // from class: X.0io
            public final InterfaceC02110Mg A00;

            @Override // kotlin.C0MO
            public final void A61(boolean z2) {
                this.A00.A61(z2);
            }

            {
                this.A00 = interfaceC02110Mg;
            }

            @Override // kotlin.C0MO
            public final void A5M() {
            }
        };
        synchronized (c0mt) {
            C0MS c0ms = c0mt.A01.get(c0mn.A00);
            if (c0ms != null) {
                z = c0ms.A00 == null;
            }
            C0MT.A00(c0mn, c0mo, c0mt);
        }
        if (z) {
            return;
        }
        interfaceC02110Mg.A61(true);
    }

    public C02140Mm(Context context) {
        this.A00 = context.getApplicationContext();
        this.A01 = new C0MT(context.getApplicationContext());
    }
}
