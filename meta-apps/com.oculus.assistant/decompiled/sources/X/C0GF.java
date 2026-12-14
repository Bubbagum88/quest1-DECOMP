package X;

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

/* renamed from: X.0GF, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0GF {
    public static C0GF A02;
    public static final long A03 = TimeUnit.SECONDS.toMillis(60);
    public final Context A00;
    public final C0Fz A01;

    public final int A02(Intent intent, C0GE c0ge) {
        try {
            if (intent == null) {
                throw new C0FE("Received a null intent in runJobFromService, did you ever return START_STICKY?");
            }
            Bundle extras = intent.getExtras();
            Context context = this.A00;
            C0GD A00 = C0GD.A00(context, extras);
            PowerManager powerManager = (PowerManager) A00.A03.getApplicationContext().getSystemService("power");
            StringBuilder A0O = AnonymousClass000.A0O("UploadServiceLogic-");
            A0O.append(intent.getComponent().getShortClassName());
            A0O.append("-service-");
            A0O.append(A00.A02);
            PowerManager.WakeLock newWakeLock = powerManager.newWakeLock(1, A0O.toString());
            A00.A00 = newWakeLock;
            newWakeLock.setReferenceCounted(false);
            A00.A00.acquire(A03);
            Messenger messenger = A00.A05;
            if (messenger != null) {
                try {
                    messenger.send(Message.obtain());
                } catch (RemoteException unused) {
                    C0LX.A0J("UploadServiceLogic", "The peer died unexpectedly, possible wakelock gap detected.");
                }
            }
            C0Fs c0Fs = A00.A06;
            String str = c0Fs.A09;
            if (str != null) {
                C01840Eh A002 = C01840Eh.A00(context);
                C01840Eh.A02(A002, str, A002.A05);
            }
            A01(A00, c0ge, this, intent.getAction());
            return !c0Fs.A0B ? 3 : 2;
        } catch (C0FE e) {
            C0LX.A0O("UploadServiceLogic", "Misunderstood service intent: %s", e);
            c0ge.A01.stopSelf(c0ge.A00);
            return 2;
        } catch (IllegalArgumentException e2) {
            C0LX.A0O("UploadServiceLogic", "Failure in runJobNow", e2);
            c0ge.A01.stopSelf(c0ge.A00);
            return 2;
        }
    }

    public static synchronized C0GF A00(Context context) {
        C0GF c0gf;
        synchronized (C0GF.class) {
            c0gf = A02;
            if (c0gf == null) {
                c0gf = new C0GF(context);
                A02 = c0gf;
            }
        }
        return c0gf;
    }

    public static void A01(final C0GD c0gd, final C0GE c0ge, C0GF c0gf, String str) {
        final C0Fz c0Fz;
        final C0Ft c0Ft;
        C0Fy c0Fy;
        boolean z;
        final C0G5 c0g5;
        if ("com.facebook.analytics2.logger.UPLOAD_NOW".equals(str)) {
            c0Fz = c0gf.A01;
            C0NN.A00(c0Fz);
            c0Ft = new C0Ft(c0gd.A06, c0gd.A08, c0gd.A02);
        } else {
            if (!"com.facebook.analytics2.logger.USER_LOGOUT".equals(str)) {
                throw AnonymousClass000.A09(AnonymousClass000.A0G(str, AnonymousClass000.A0N("Unknown action=")));
            }
            Bundle bundle = c0gd.A04;
            C0NN.A00(bundle);
            bundle.getString("user_id");
            c0Fz = c0gf.A01;
            C0NN.A00(c0Fz);
            int i = c0gd.A02;
            C0Fs c0Fs = c0gd.A06;
            String str2 = c0gd.A08;
            C0NN.A00(str2);
            c0Ft = new C0Ft(c0Fs, str2, i);
        }
        final C0Fu c0Fu = c0gd.A01;
        if (c0Fu == null) {
            Context context = c0gd.A03;
            synchronized (C0G5.class) {
                c0g5 = C0G5.A00;
                if (c0g5 == null) {
                    c0g5 = new C0PE(context);
                    C0G5.A00 = c0g5;
                }
            }
            c0Fu = new C0Fu(c0g5, c0gd) { // from class: X.0Ou
                public final C0G5 A00;
                public final /* synthetic */ C0GD A01;

                {
                    this.A01 = c0gd;
                    this.A00 = c0g5;
                }

                @Override // X.C0Fu
                public final void A4S() {
                    PowerManager.WakeLock wakeLock = this.A01.A00;
                    if (wakeLock != null) {
                        wakeLock.release();
                    }
                }

                @Override // X.C0Fu
                public final void A50(boolean z2) {
                    C0GD c0gd2;
                    C0G9 c0g9;
                    if (!z2 || (c0g9 = (c0gd2 = this.A01).A07) == null) {
                        return;
                    }
                    C0G5 c0g52 = this.A00;
                    int i2 = c0gd2.A02;
                    String str3 = c0g9.A02;
                    C0Fs c0Fs2 = c0gd2.A06;
                    long j = c0g9.A01;
                    long j2 = c0g9.A00;
                    C0PE c0pe = (C0PE) c0g52;
                    JobScheduler jobScheduler = c0pe.A01;
                    if (jobScheduler != null) {
                        C0PF c0pf = new C0PF(new PersistableBundle());
                        c0pf.A5L("action", str3);
                        c0pf.A5E("__VERSION_CODE", C0IM.A00());
                        ComponentName componentName = c0pe.A00;
                        JobInfo.Builder overrideDeadline = new JobInfo.Builder(i2, componentName).setMinimumLatency(j).setOverrideDeadline(j2);
                        c0pf.A5L("uploader_class", c0Fs2.A0A);
                        c0pf.A5L("flexible_sampling_updater", c0Fs2.A07);
                        c0pf.A5L("privacy_policy", c0Fs2.A06);
                        c0pf.A5L("thread_handler_factory", c0Fs2.A08);
                        c0pf.A5L("upload_job_instrumentation", c0Fs2.A09);
                        c0pf.A5L("priority_dir", c0Fs2.A02.getAbsolutePath());
                        c0pf.A5E("network_priority", c0Fs2.A03.intValue());
                        c0pf.A5L("marauder_tier", c0Fs2.A05);
                        c0pf.A5E("multi_batch_payload_size", c0Fs2.A01);
                        c0pf.A5E("non_sticky_handling", c0Fs2.A0B ? 1 : 0);
                        c0pf.A5L("batch_payload_iterator_factory", c0Fs2.A04);
                        c0pf.A5L("acs_provider", c0Fs2.A00);
                        try {
                            jobScheduler.schedule(overrideDeadline.setExtras((PersistableBundle) c0pf.A6S()).setRequiredNetworkType(1).setPersisted(false).build());
                        } catch (IllegalArgumentException e) {
                            PackageManager packageManager = c0pe.A02.getPackageManager();
                            int componentEnabledSetting = packageManager.getComponentEnabledSetting(componentName);
                            if (componentEnabledSetting != 1 && componentEnabledSetting != 2 && componentEnabledSetting != 3 && componentEnabledSetting != 4) {
                                try {
                                    packageManager.getServiceInfo(componentName, 512).isEnabled();
                                } catch (Throwable th) {
                                    C0LX.A0M("LollipopUploadScheduler", "Error getting serviceInfo from PackageManager", th);
                                }
                            }
                            C0LX.A0T("LollipopUploadScheduler", "The Service is disabled, cannot schedule job for %s", e, componentName);
                        } catch (NullPointerException e2) {
                            C0LX.A0P("LollipopUploadScheduler", "Nullpointer exception encountered while scheduling job", e2);
                        }
                    }
                }
            };
            c0gd.A01 = c0Fu;
        }
        final C0Fu c0Fu2 = new C0Fu(c0Fu, c0ge) { // from class: X.0Ot
            public final C0Fu A00;
            public final C0GE A01;

            @Override // X.C0Fu
            public final void A4S() {
                this.A00.A4S();
                C0GE c0ge2 = this.A01;
                if (c0ge2 != null) {
                    c0ge2.A01.stopSelf(c0ge2.A00);
                }
            }

            @Override // X.C0Fu
            public final void A50(boolean z2) {
                this.A00.A50(z2);
            }

            {
                this.A00 = c0Fu;
                this.A01 = c0ge;
            }
        };
        synchronized (c0Fz) {
            c0Fy = (C0Fy) c0Fz.A01.get(c0Ft.A00);
            synchronized (c0Fz) {
                if (c0Fy != null) {
                    z = c0Fy.A00 == null;
                }
                C0Fz.A00(c0Ft, c0Fu2, c0Fz);
            }
        }
        if (!z) {
            C0NN.A00(c0Fy);
            Runnable runnable = new Runnable() { // from class: X.0Fx
                public static final String __redex_internal_original_name = "UploadJobHandlerManager$1";

                @Override // java.lang.Runnable
                public final void run() {
                    C0Fz.A00(c0Ft, c0Fu2, c0Fz);
                }
            };
            ArrayDeque arrayDeque = c0Fy.A01;
            if (arrayDeque == null) {
                arrayDeque = new ArrayDeque();
                c0Fy.A01 = arrayDeque;
            }
            arrayDeque.offer(runnable);
        }
    }

    public final void A04(C0Fs c0Fs, final C0GA c0ga, String str, int i) {
        boolean z;
        String str2 = c0Fs.A09;
        if (str2 != null) {
            C01840Eh A00 = C01840Eh.A00(this.A00);
            C01840Eh.A02(A00, str2, A00.A05);
        }
        C0Fz c0Fz = this.A01;
        C0NN.A00(c0Fz);
        C0Ft c0Ft = new C0Ft(c0Fs, str, i);
        C0Fu c0Fu = new C0Fu(c0ga) { // from class: X.0Ov
            public final C0GA A00;

            @Override // X.C0Fu
            public final void A50(boolean z2) {
                this.A00.A50(z2);
            }

            {
                this.A00 = c0ga;
            }

            @Override // X.C0Fu
            public final void A4S() {
            }
        };
        synchronized (c0Fz) {
            C0Fy c0Fy = (C0Fy) c0Fz.A01.get(c0Ft.A00);
            if (c0Fy != null) {
                z = c0Fy.A00 == null;
            }
            C0Fz.A00(c0Ft, c0Fu, c0Fz);
        }
        if (z) {
            return;
        }
        c0ga.A50(true);
    }

    public C0GF(Context context) {
        this.A00 = context.getApplicationContext();
        this.A01 = new C0Fz(context.getApplicationContext());
    }

    public final void A03(int i) {
        C0Fv c0Fv;
        C0LX.A0D(Integer.valueOf(i), "UploadServiceLogic", "stopScheduledJob called with jobId: %d");
        C0Fz c0Fz = this.A01;
        C0NN.A00(c0Fz);
        synchronized (c0Fz) {
            C0Fy c0Fy = (C0Fy) c0Fz.A01.get(i);
            if (c0Fy != null && (c0Fv = c0Fy.A00) != null) {
                c0Fv.sendMessageAtFrontOfQueue(c0Fv.obtainMessage(3));
            }
        }
    }
}
