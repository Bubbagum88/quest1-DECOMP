package X;

import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.16q, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C16q {
    public final Executor A05;
    public final Executor A06;
    public final C16u A04 = new C16u() { // from class: X.16s
    };
    public final C16t A03 = new C16r();
    public final int A00 = 4;
    public final int A01 = Integer.MAX_VALUE;
    public final int A02 = 20;

    public C16q() {
        final boolean z = false;
        this.A05 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.16p
            public final AtomicInteger A00 = C06920gn.A0a();

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, C000200j.A0C(z ? "WM.task-" : "androidx.work-", this.A00.incrementAndGet()));
            }
        });
        final boolean z2 = true;
        this.A06 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.16p
            public final AtomicInteger A00 = C06920gn.A0a();

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, C000200j.A0C(z2 ? "WM.task-" : "androidx.work-", this.A00.incrementAndGet()));
            }
        });
    }
}
