package X;

import android.content.Context;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0yn, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C0yn implements Runnable {
    public static final String __redex_internal_original_name = "DeviceConfigClientBase$SubscribeRunnable";
    public C0yi A00;
    public final /* synthetic */ C0yg A01;

    public C0yn(C0yg c0yg, C0yi c0yi) {
        this.A01 = c0yg;
        this.A00 = c0yi;
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        try {
            C0yg c0yg = this.A01;
            C0yv c0yv = c0yg.A0H;
            synchronized (c0yv) {
                z = c0yv.A01;
            }
            if (z) {
                C0LX.A0H("DeviceConfigClient", "Detected a successful subscribe. Disable retry.");
                c0yg.A09 = null;
                return;
            }
            C0LX.A0G("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
            Context context = c0yg.A0D;
            C0yl.A01(context, "Retry subscribe");
            ScheduledExecutorService scheduledExecutorService = c0yg.A09;
            if (scheduledExecutorService != null) {
                scheduledExecutorService.schedule(new C0yn(c0yg, this.A00), c0yg.A0B, TimeUnit.MILLISECONDS);
            } else {
                C12410yk.A01(context, "Null Subscribe Executor");
            }
            c0yg.A0F.A02(this.A00, c0yg.A0N);
        } catch (Throwable th) {
            C0yl.A03(this.A01.A0D, th);
        }
    }
}
