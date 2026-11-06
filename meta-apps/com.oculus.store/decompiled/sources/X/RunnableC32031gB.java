package X;

import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.TimeUnit;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.1gB, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class RunnableC32031gB extends AbstractC32121gK implements Runnable {
    public static final RunnableC32031gB A00;
    public static final long A01;
    public static volatile int A02 = 0;
    public static volatile Thread A03 = null;
    public static final String __redex_internal_original_name = "DefaultExecutor";

    static {
        Long l;
        RunnableC32031gB runnableC32031gB = new RunnableC32031gB();
        A00 = runnableC32031gB;
        ((AbstractC32061gE) runnableC32031gB).A00++;
        runnableC32031gB.A02 = true;
        TimeUnit timeUnit = TimeUnit.MILLISECONDS;
        try {
            l = Long.getLong("kotlinx.coroutines.DefaultExecutor.keepAlive", 1000L);
        } catch (SecurityException unused) {
            l = 1000L;
        }
        A01 = timeUnit.toNanos(l.longValue());
    }

    private final synchronized void A00() {
        if (A02 == 3) {
            A02 = 3;
            AbstractC32121gK.A02.set(this, null);
            AbstractC32121gK.A01.set(this, null);
            notifyAll();
        }
    }

    @Override // X.AbstractC32121gK, X.AbstractC32061gE
    public final void A08() {
        A02 = 4;
        super.A08();
    }

    @Override // X.AbstractC32201gS
    public final Thread A0C() {
        Thread thread = A03;
        if (thread == null) {
            synchronized (this) {
                thread = A03;
                if (thread == null) {
                    thread = new Thread(this, "X.1gB");
                    A03 = thread;
                    thread.setContextClassLoader(A00.getClass().getClassLoader());
                    thread.setDaemon(true);
                    thread.start();
                }
            }
        }
        return thread;
    }

    @Override // X.AbstractC32121gK
    public final void A0D(Runnable runnable) {
        if (A02 == 4) {
            throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
        }
        super.A0D(runnable);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x001b, code lost:
    
        if (r1 < 4611686018427387903L) goto L8;
     */
    @Override // X.AbstractC32121gK, X.InterfaceC17390qh
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC17360qe ABR(final java.lang.Runnable r6, X.InterfaceC31911fw r7, long r8) {
        /*
            r5 = this;
            r1 = 0
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 <= 0) goto L1d
            r1 = 9223372036854(0x8637bd05af6, double:4.5569512622224E-311)
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 >= 0) goto L2b
            r3 = 1000000(0xf4240, double:4.940656E-318)
            long r1 = r8 * r3
            r3 = 4611686018427387903(0x3fffffffffffffff, double:1.9999999999999998)
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 >= 0) goto L2b
        L1d:
            long r3 = java.lang.System.nanoTime()
            long r1 = r1 + r3
            X.1gQ r0 = new X.1gQ
            r0.<init>(r6, r1)
            r5.A0E(r0, r3)
            return r0
        L2b:
            X.0qA r0 = X.C17120qA.A00
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.RunnableC32031gB.ABR(java.lang.Runnable, X.1fw, long):X.0qe");
    }

    @Override // java.lang.Runnable
    public final void run() {
        AbstractC32211gT.A00.set(this);
        try {
            synchronized (this) {
                if (A02 != 3) {
                    A02 = 1;
                    notifyAll();
                    long j = Long.MAX_VALUE;
                    while (true) {
                        Thread.interrupted();
                        long jA07 = A07();
                        if (jA07 == Long.MAX_VALUE) {
                            long jNanoTime = System.nanoTime();
                            if (j == Long.MAX_VALUE) {
                                j = A01 + jNanoTime;
                            }
                            long j2 = j - jNanoTime;
                            if (j2 <= 0) {
                                break;
                            } else if (jA07 > j2) {
                                jA07 = j2;
                            }
                        } else {
                            j = Long.MAX_VALUE;
                        }
                        if (jA07 > 0) {
                            if (A02 == 3) {
                                break;
                            } else {
                                LockSupport.parkNanos(this, jA07);
                            }
                        }
                    }
                }
            }
        } finally {
            A03 = null;
            A00();
            if (!A0F()) {
                A0C();
            }
        }
    }

    @Override // X.AbstractC32091gH
    public final String toString() {
        return __redex_internal_original_name;
    }
}
