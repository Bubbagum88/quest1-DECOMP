package X;

import android.os.Trace;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1W9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1W9 implements Runnable {
    public static final String __redex_internal_original_name = "SubscribeHandler$SubscribeVerifierRunnable";
    public final int A00;
    public final C1W5 A01;
    public final /* synthetic */ C1W7 A02;

    public C1W9(C1W5 c1w5, C1W7 c1w7, int i) {
        this.A02 = c1w7;
        this.A01 = c1w5;
        this.A00 = i;
    }

    @Override // java.lang.Runnable
    public final void run() {
        Integer num;
        int i;
        try {
            Trace.beginSection("DeviceConfig.SubscribeVerifierRunnable");
            C1W7 c1w7 = this.A02;
            int i2 = this.A00;
            AtomicInteger atomicInteger = c1w7.A0C;
            if (atomicInteger.get() == i2) {
                C1WE c1we = c1w7.A08;
                synchronized (c1we) {
                    try {
                        num = c1we.A02;
                    } catch (Throwable th) {
                        throw th;
                    }
                }
                if (!(num == C1VU.A0C)) {
                    synchronized (c1we) {
                        try {
                            i = c1we.A00 + 1;
                            c1we.A00 = i;
                        } catch (Throwable th2) {
                            throw th2;
                        }
                    }
                    if (i >= 10) {
                        C1WM.A04(c1w7.A03, "Max retries reached", i, c1we.A01, atomicInteger.get());
                    } else {
                        C1WM.A04(c1w7.A03, "Retry subscribe", i, c1we.A01, atomicInteger.get());
                        ScheduledExecutorService scheduledExecutorService = c1w7.A0J;
                        if (scheduledExecutorService == null) {
                            c1w7.A02();
                        } else {
                            long jMin = Math.min(C1W7.A0N, C1W7.A0M * ((long) Math.pow(2.0d, i - 1))) + ((long) (C1W7.A0O * Math.random()));
                            C18D.A0D("SubscribeHandler", "Did not get a successful subscribe in time. Trying again in %d milliseconds.", Long.valueOf(jMin));
                            scheduledExecutorService.schedule(new C1WB(this.A01, c1w7, i2), jMin, TimeUnit.MILLISECONDS);
                        }
                    }
                }
            }
        } finally {
            try {
            } finally {
            }
        }
    }
}
