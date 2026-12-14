package kotlin;

import androidx.annotation.NonNull;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.2jd, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C10432jd {

    @NonNull
    public final Executor A04;

    @NonNull
    public final Executor A05;

    @NonNull
    public final AbstractC10472jh A03 = new AbstractC10472jh() { // from class: X.2jf
    };

    @NonNull
    public final InterfaceC10462jg A02 = new C10442je();
    public final int A00 = Integer.MAX_VALUE;
    public final int A01 = 20;

    public C10432jd() {
        final boolean z = false;
        this.A04 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.2eD
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, C03K.A03(z ? "WM.task-" : "androidx.work-", this.A00.incrementAndGet()));
            }
        });
        final boolean z2 = true;
        this.A05 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.2eD
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, C03K.A03(z2 ? "WM.task-" : "androidx.work-", this.A00.incrementAndGet()));
            }
        });
    }
}
