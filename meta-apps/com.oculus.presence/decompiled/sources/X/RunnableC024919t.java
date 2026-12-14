package X;

import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.19t, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class RunnableC024919t extends AbstractC025019u implements Runnable {
    public static final RunnableC024919t A00;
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

    @Override // X.AbstractC025019u, X.AbstractC021818b
    public final void A06() {
        debugStatus = 4;
        super.A06();
    }

    static {
        Long l;
        RunnableC024919t runnableC024919t = new RunnableC024919t();
        A00 = runnableC024919t;
        runnableC024919t.A00++;
        runnableC024919t.A02 = true;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        try {
            l = Long.getLong("kotlinx.coroutines.DefaultExecutor.keepAlive", 1000L);
        } catch (SecurityException unused) {
            l = 1000L;
        }
        A01 = timeUnit.toNanos(l.longValue());
    }

    @Override // X.AbstractC025019u
    public final void A0C(Runnable runnable) {
        if (debugStatus == 4) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        super.A0C(runnable);
    }

    @Override // java.lang.Runnable
    public final void run() {
        boolean z;
        C023018s.A00.set(this);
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
                long j = Long.MAX_VALUE;
                while (true) {
                    Thread.interrupted();
                    long A05 = A05();
                    if (A05 == Long.MAX_VALUE) {
                        long nanoTime = System.nanoTime();
                        if (j == Long.MAX_VALUE) {
                            j = A01 + nanoTime;
                        }
                        long j2 = j - nanoTime;
                        if (j2 <= 0) {
                            break;
                        } else if (A05 > j2) {
                            A05 = j2;
                        }
                    } else {
                        j = Long.MAX_VALUE;
                    }
                    if (A05 > 0) {
                        int i2 = debugStatus;
                        if (i2 == 2 || i2 == 3) {
                            break;
                        } else {
                            LockSupport.parkNanos(this, A05);
                        }
                    }
                }
            }
        } finally {
            _thread = null;
            A00();
            if (!A0E()) {
                A0A();
            }
        }
    }
}
