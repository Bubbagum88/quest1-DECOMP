package kotlin;

import android.content.Context;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* loaded from: classes2.dex */
public class Mo implements Runnable {
    public static final String __redex_internal_original_name = "DeviceConfigClientBase$SubscribeRunnable";
    public C4K A00;
    public final /* synthetic */ AbstractC0144Me A01;

    public Mo(C4K c4k, AbstractC0144Me abstractC0144Me) {
        this.A01 = abstractC0144Me;
        this.A00 = c4k;
    }

    @Override // java.lang.Runnable
    public final void run() {
        try {
            AbstractC0144Me abstractC0144Me = this.A01;
            if (abstractC0144Me.A0N.get()) {
                abstractC0144Me.A09 = null;
                return;
            }
            C0132Jh.A01("DeviceConfigClient", "Did not get a successful subscribe in time, Trying again.");
            Context context = abstractC0144Me.A0E;
            Mm A00 = Mk.A00(context);
            A00.A08(AnonymousClass02.A0E);
            A00.A09("Retry subscribe");
            A00.A01();
            C0132Jh.A05("DeviceConfigTelemetryLogger", "onFailure(%s)", "Retry subscribe");
            ScheduledExecutorService scheduledExecutorService = abstractC0144Me.A09;
            if (scheduledExecutorService != null) {
                scheduledExecutorService.schedule(new Mo(this.A00, abstractC0144Me), abstractC0144Me.A0C, TimeUnit.MILLISECONDS);
            } else {
                Mk.A02(context, "Null Subscribe Executor");
            }
            abstractC0144Me.A0G.A02(this.A00, abstractC0144Me.A0M);
        } catch (Throwable th) {
            Mk.A04(this.A01.A0E, th);
        }
    }
}
