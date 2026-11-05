package kotlin;

import android.os.Build;
import androidx.annotation.IntRange;
import androidx.annotation.NonNull;
import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.1uy, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1uy {

    @NonNull
    public final Executor A04;

    @NonNull
    public final Executor A05;

    @NonNull
    public final C1uz A03 = new C1uz();

    @NonNull
    public final C1u6 A02 = new C1u5();
    public final int A01 = Integer.MAX_VALUE;
    public final int A00 = 20;

    @IntRange(from = 20, to = 50)
    @RestrictTo({C02h.LIBRARY_GROUP})
    public final int A00() {
        int i = Build.VERSION.SDK_INT;
        int i2 = this.A00;
        return i == 23 ? i2 >> 1 : i2;
    }

    public C1uy() {
        final boolean z = false;
        this.A04 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.1tw
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, C003303x.A00(this.A00.incrementAndGet(), z ? "WM.task-" : "androidx.work-"));
            }
        });
        final boolean z2 = true;
        this.A05 = Executors.newFixedThreadPool(Math.max(2, Math.min(Runtime.getRuntime().availableProcessors() - 1, 4)), new ThreadFactory() { // from class: X.1tw
            public final AtomicInteger A00 = new AtomicInteger(0);

            @Override // java.util.concurrent.ThreadFactory
            public final Thread newThread(Runnable runnable) {
                return new Thread(runnable, C003303x.A00(this.A00.incrementAndGet(), z2 ? "WM.task-" : "androidx.work-"));
            }
        });
    }
}
