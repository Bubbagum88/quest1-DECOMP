package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.Executor;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.0TZ, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0TZ extends C01i {
    public static final Executor A02 = new Executor() { // from class: X.01g
        @Override // java.util.concurrent.Executor
        public final void execute(Runnable runnable) {
            C0TZ.A00().A01(runnable);
        }
    };
    public static volatile C0TZ A03;
    public C01i A00;
    public C01i A01;

    public static C0TZ A00() {
        if (A03 == null) {
            synchronized (C0TZ.class) {
                if (A03 == null) {
                    A03 = new C0TZ();
                }
            }
        }
        return A03;
    }

    @Override // X.C01i
    public final void A01(Runnable runnable) {
        this.A01.A01(runnable);
    }

    @Override // X.C01i
    public final void A02(Runnable runnable) {
        this.A01.A02(runnable);
    }

    @Override // X.C01i
    public final boolean A03() {
        return this.A01.A03();
    }

    public C0TZ() {
        C01i c01i = new C01i() { // from class: X.0TY
            public final Object A00 = AnonymousClass001.A0F();
            public final ExecutorService A01 = Executors.newFixedThreadPool(4, new ThreadFactory() { // from class: X.01h
                public final AtomicInteger A00 = new AtomicInteger(0);

                @Override // java.util.concurrent.ThreadFactory
                public final Thread newThread(Runnable runnable) {
                    Thread thread = new Thread(runnable);
                    thread.setName(String.format("arch_disk_io_%d", AnonymousClass000.A1b(this.A00.getAndIncrement())));
                    return thread;
                }
            });
            public volatile Handler A02;

            @Override // X.C01i
            public final void A01(Runnable runnable) {
                this.A01.execute(runnable);
            }

            @Override // X.C01i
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

            @Override // X.C01i
            public final boolean A03() {
                return AnonymousClass000.A1W(Looper.getMainLooper().getThread(), Thread.currentThread());
            }
        };
        this.A00 = c01i;
        this.A01 = c01i;
    }
}
