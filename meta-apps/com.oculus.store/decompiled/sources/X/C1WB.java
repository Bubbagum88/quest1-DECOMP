package X;

import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1WB, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WB implements Runnable {
    public static final String __redex_internal_original_name = "SubscribeHandler$SubscribeRunnable";
    public final int A00;
    public final C1W5 A01;
    public final /* synthetic */ C1W7 A02;

    public C1WB(C1W5 c1w5, C1W7 c1w7, int i) {
        this.A02 = c1w7;
        this.A01 = c1w5;
        this.A00 = i;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Integer num;
        C1W7 c1w7 = this.A02;
        int i = this.A00;
        if (c1w7.A0C.get() == i) {
            C1WE c1we = c1w7.A08;
            synchronized (c1we) {
                num = c1we.A02;
            }
            if (num != C1VU.A0C) {
                try {
                    ScheduledExecutorService scheduledExecutorService = c1w7.A0J;
                    if (scheduledExecutorService == null) {
                        c1w7.A02();
                        return;
                    }
                    C1W5 c1w5 = this.A01;
                    scheduledExecutorService.schedule(new C1W9(c1w5, c1w7, i), C1W7.A0L, TimeUnit.MILLISECONDS);
                    C1W7.A01(c1w5, c1w7);
                } catch (Throwable th) {
                    C1WM.A09(c1w7.A03, th);
                }
            }
        }
    }
}
