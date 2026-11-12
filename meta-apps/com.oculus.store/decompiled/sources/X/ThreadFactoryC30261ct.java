package X;

import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1ct, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class ThreadFactoryC30261ct implements ThreadFactory {
    public final int $t;
    public final Object A00;

    public ThreadFactoryC30261ct(int i) {
        this.$t = i;
        this.A00 = new AtomicInteger(0);
    }

    @Override // java.util.concurrent.ThreadFactory
    public final Thread newThread(Runnable runnable) {
        switch (this.$t) {
            case 0:
                C12060fs.A0P(runnable, 0);
                return new Thread(runnable, AbstractC10410d4.A0C("WM.task-", ((AtomicInteger) this.A00).incrementAndGet()));
            case 1:
                Thread thread = new Thread(runnable, "StereoSurfaceRenderer");
                thread.setDaemon(true);
                return thread;
            default:
                return null;
        }
    }

    public ThreadFactoryC30261ct(AtomicInteger atomicInteger) {
        this.$t = 1;
        this.A00 = atomicInteger;
    }
}
