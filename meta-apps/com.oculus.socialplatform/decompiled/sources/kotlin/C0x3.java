package kotlin;

import android.os.Handler;
import android.os.Looper;
import androidx.annotation.NonNull;
import androidx.annotation.Nullable;
import androidx.annotation.RestrictTo;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

@RestrictTo({C02r.LIBRARY_GROUP_PREFIX})
/* renamed from: X.0x3, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0x3 extends C03G {

    @NonNull
    public static final Executor A02 = new Executor() { // from class: X.03E
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            C0x3.A00().A01(runnable);
        }
    };
    public static volatile C0x3 A03;

    @NonNull
    public C03G A00;

    @NonNull
    public C03G A01;

    @NonNull
    public static C0x3 A00() {
        if (A03 == null) {
            synchronized (C0x3.class) {
                if (A03 == null) {
                    A03 = new C0x3();
                }
            }
        }
        return A03;
    }

    @Override // kotlin.C03G
    public final void A01(Runnable runnable) {
        this.A01.A01(runnable);
    }

    @Override // kotlin.C03G
    public final void A02(Runnable runnable) {
        this.A01.A02(runnable);
    }

    @Override // kotlin.C03G
    public final boolean A03() {
        return this.A01.A03();
    }

    public C0x3() {
        C03G c03g = new C03G() { // from class: X.0x2
            public final Object A00 = new Object();
            public final ExecutorService A01 = Executors.newFixedThreadPool(4, new ThreadFactory() { // from class: X.03F
                public final AtomicInteger A00 = new AtomicInteger(0);

                @Override // java.util.concurrent.ThreadFactory
                public final Thread newThread(Runnable runnable) {
                    Thread thread = new Thread(runnable);
                    thread.setName(String.format("arch_disk_io_%d", AnonymousClass001.A1a(this.A00.getAndIncrement())));
                    return thread;
                }
            });

            @Nullable
            public volatile Handler A02;

            @Override // kotlin.C03G
            public final void A01(Runnable runnable) {
                this.A01.execute(runnable);
            }

            @Override // kotlin.C03G
            public final void A02(Runnable runnable) {
                if (this.A02 == null) {
                    synchronized (this.A00) {
                        if (this.A02 == null) {
                            this.A02 = Handler.createAsync(Looper.getMainLooper());
                        }
                    }
                }
                this.A02.post(runnable);
            }

            @Override // kotlin.C03G
            public final boolean A03() {
                return AnonymousClass001.A1Z(Looper.getMainLooper().getThread(), Thread.currentThread());
            }
        };
        this.A00 = c03g;
        this.A01 = c03g;
    }
}
