package X;

import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.ScheduledExecutorService;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1WC, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1WC {
    public final C1WI A00;
    public final C1WP A01;
    public final ScheduledExecutorService A02;
    public final /* synthetic */ C1WJ A03;

    public C1WC(C1WJ c1wj) {
        this.A03 = c1wj;
        this.A00 = new C1WI(c1wj);
        this.A01 = new C1WP(c1wj);
        try {
            ScheduledExecutorService scheduledExecutorService = (ScheduledExecutorService) new C1WG("AsyncWork").call();
            scheduledExecutorService.getClass();
            this.A02 = scheduledExecutorService;
        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }

    public final void A00(AbstractRunnableC27641Vc abstractRunnableC27641Vc, long j) {
        try {
            this.A02.schedule(abstractRunnableC27641Vc, j, TimeUnit.MILLISECONDS);
        } catch (RejectedExecutionException e) {
            C18D.A03("DeviceConfigClient", "Unable to schedule work, executor is shutting down or terminated", e);
        }
    }
}
