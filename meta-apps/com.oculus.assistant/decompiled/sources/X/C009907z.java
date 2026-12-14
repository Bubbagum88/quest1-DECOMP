package X;

import android.os.Handler;
import android.os.Looper;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import java.util.concurrent.ThreadFactory;
import java.util.concurrent.atomic.AtomicInteger;

/* renamed from: X.07z, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C009907z extends C01X {
    public static volatile C009907z A02;
    public C01X A00;
    public C01X A01;

    public static C009907z A00() {
        if (A02 == null) {
            synchronized (C009907z.class) {
                if (A02 == null) {
                    A02 = new C009907z();
                }
            }
        }
        return A02;
    }

    @Override // X.C01X
    public final boolean A01() {
        return this.A01.A01();
    }

    public C009907z() {
        C01X c01x = new C01X() { // from class: X.02Q
            public final Object A00 = new Object();
            public final ExecutorService A01 = Executors.newFixedThreadPool(4, new ThreadFactory() { // from class: X.01W
                public final AtomicInteger A00 = new AtomicInteger(0);

                @Override // java.util.concurrent.ThreadFactory
                public final Thread newThread(Runnable runnable) {
                    Thread thread = new Thread(runnable);
                    thread.setName(String.format("arch_disk_io_%d", Integer.valueOf(this.A00.getAndIncrement())));
                    return thread;
                }
            });
            public volatile Handler A02;

            @Override // X.C01X
            public final boolean A01() {
                return Looper.getMainLooper().getThread() == Thread.currentThread();
            }
        };
        this.A00 = c01x;
        this.A01 = c01x;
    }
}
