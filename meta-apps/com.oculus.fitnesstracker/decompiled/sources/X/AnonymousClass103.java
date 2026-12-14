package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.103, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass103 extends AnonymousClass102 implements Runnable {
    public static final AnonymousClass103 A00;
    public static final long A01;
    public static volatile int A02 = 0;
    public static volatile Thread A03 = null;
    public static final String __redex_internal_original_name = "DefaultExecutor";

    private final synchronized void A00() {
        int i = A02;
        if (i == 2 || i == 3) {
            A02 = 3;
            this._queue = null;
            this._delayed = null;
            notifyAll();
        }
    }

    @Override // X.AnonymousClass102, X.AbstractC13460zM
    public final void A05() {
        A02 = 4;
        super.A05();
    }

    static {
        Long l;
        AnonymousClass103 anonymousClass103 = new AnonymousClass103();
        A00 = anonymousClass103;
        ((AbstractC13460zM) anonymousClass103).A00++;
        anonymousClass103.A02 = true;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        try {
            l = Long.getLong("kotlinx.coroutines.DefaultExecutor.keepAlive", 1000L);
        } catch (SecurityException unused) {
            l = 1000L;
        }
        A01 = timeUnit.toNanos(l.longValue());
    }

    @Override // X.AnonymousClass102
    public final void A0A(Runnable runnable) {
        if (A02 == 4) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        super.A0A(runnable);
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        AnonymousClass100.A00.set(this);
        try {
            synchronized (this) {
                int i = A02;
                if (i == 2 || i == 3) {
                    z = false;
                } else {
                    z = true;
                    A02 = 1;
                    notifyAll();
                }
            }
            if (z) {
                long j = RecyclerView.FOREVER_NS;
                while (true) {
                    Thread.interrupted();
                    long A09 = A09();
                    if (A09 == RecyclerView.FOREVER_NS) {
                        long nanoTime = System.nanoTime();
                        if (j == RecyclerView.FOREVER_NS) {
                            j = A01 + nanoTime;
                        }
                        long j2 = j - nanoTime;
                        if (j2 <= 0) {
                            break;
                        } else if (A09 > j2) {
                            A09 = j2;
                        }
                    } else {
                        j = RecyclerView.FOREVER_NS;
                    }
                    if (A09 > 0) {
                        int i2 = A02;
                        if (i2 == 2 || i2 == 3) {
                            break;
                        } else {
                            LockSupport.parkNanos(this, A09);
                        }
                    }
                }
            }
        } finally {
            A03 = null;
            A00();
            if (!A0B()) {
                A08();
            }
        }
    }
}
