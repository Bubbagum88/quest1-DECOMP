package kotlin;

import android.os.Build;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1Vg, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1Vg {

    @NonNull
    public final Executor A04;

    @NonNull
    public final Executor A05;

    @NonNull
    public final C05571Ym A03 = new C05571Ym();

    @NonNull
    public final C1Ul A02 = new C05271Uj();
    public final int A01 = Integer.MAX_VALUE;
    public final int A00 = 20;

    @IntRange(from = 20, to = 50)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final int A00() {
        int i = Build.VERSION.SDK_INT;
        int i2 = this.A00;
        return i == 23 ? i2 >> 1 : i2;
    }

    public C1Vg() {
        final boolean z = false;
        this.A04 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.1W2
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, AnonymousClass008.A05(z ? "WM.task-" : "androidx.work-", this.A00.incrementAndGet()));
            }
        });
        final boolean z2 = true;
        this.A05 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.1W2
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, AnonymousClass008.A05(z2 ? "WM.task-" : "androidx.work-", this.A00.incrementAndGet()));
            }
        });
    }
}
