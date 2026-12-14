package X;

import androidx.recyclerview.widget.RecyclerView;
import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.0lU, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC08030lU extends C0lV implements Runnable {
    public static final RunnableC08030lU A00;
    public static final long A01;
    public static final String __redex_internal_original_name = "DefaultExecutor";
    public static volatile Thread _thread;
    public static volatile int debugStatus;

    private final synchronized void A00() {
        int i = debugStatus;
        if (i == 2 || i == 3) {
            debugStatus = 3;
            this._queue = null;
            this._delayed = null;
            notifyAll();
        }
    }

    @Override // X.C0lV, X.C0kW
    public final void A07() {
        debugStatus = 4;
        super.A07();
    }

    static {
        Long l;
        RunnableC08030lU runnableC08030lU = new RunnableC08030lU();
        A00 = runnableC08030lU;
        ((C0kW) runnableC08030lU).A00++;
        runnableC08030lU.A02 = true;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        try {
            l = Long.getLong("kotlinx.coroutines.DefaultExecutor.keepAlive", 1000L);
        } catch (SecurityException unused) {
            l = 1000L;
        }
        A01 = timeUnit.toNanos(l.longValue());
    }

    @Override // X.C0lV
    public final void A0D(Runnable runnable) {
        if (debugStatus == 4) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        super.A0D(runnable);
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        C07780ks.A00.set(this);
        try {
            synchronized (this) {
                int i = debugStatus;
                if (i == 2 || i == 3) {
                    z = false;
                } else {
                    z = true;
                    debugStatus = 1;
                    notifyAll();
                }
            }
            if (z) {
                long j = RecyclerView.FOREVER_NS;
                while (true) {
                    Thread.interrupted();
                    long A06 = A06();
                    if (A06 == RecyclerView.FOREVER_NS) {
                        long nanoTime = System.nanoTime();
                        if (j == RecyclerView.FOREVER_NS) {
                            j = A01 + nanoTime;
                        }
                        long j2 = j - nanoTime;
                        if (j2 <= 0) {
                            break;
                        } else if (A06 > j2) {
                            A06 = j2;
                        }
                    } else {
                        j = RecyclerView.FOREVER_NS;
                    }
                    if (A06 > 0) {
                        int i2 = debugStatus;
                        if (i2 == 2 || i2 == 3) {
                            break;
                        } else {
                            LockSupport.parkNanos(this, A06);
                        }
                    }
                }
            }
        } finally {
            _thread = null;
            A00();
            if (!A0F()) {
                A0B();
            }
        }
    }
}
