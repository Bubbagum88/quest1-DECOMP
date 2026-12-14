package X;

import java.lang.ref.Reference;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.List;
import java.util.concurrent.Executor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;
import kotlin.jvm.internal.IntCompanionObject;

/* renamed from: X.0q0, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0q0 {
    public static final Executor A06 = new ThreadPoolExecutor(0, IntCompanionObject.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new C0pZ("OkHttp ConnectionPool", true));
    public boolean A00;
    public final int A01;
    public final long A02;
    public final Runnable A03;
    public final Deque A04;
    public final C0pO A05;

    public C0q0() {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        this.A03 = new Runnable() { // from class: X.0q1
            public static final String __redex_internal_original_name = "ConnectionPool$1";

            @Override // java.lang.Runnable
            public final void run() {
                while (true) {
                    C0q0 c0q0 = C0q0.this;
                    long nanoTime = System.nanoTime();
                    synchronized (c0q0) {
                        Deque<C0ZH> deque = c0q0.A04;
                        C0ZH c0zh = null;
                        long j = Long.MIN_VALUE;
                        int i = 0;
                        int i2 = 0;
                        for (C0ZH c0zh2 : deque) {
                            List list = c0zh2.A0B;
                            int i3 = 0;
                            while (true) {
                                if (i3 < list.size()) {
                                    Reference reference = (Reference) list.get(i3);
                                    if (reference.get() == null) {
                                        StringBuilder A0o = AnonymousClass000.A0o("A connection to ");
                                        A0o.append(c0zh2.A0D.A02.A09);
                                        C0oo.A00.A03(AnonymousClass000.A0k(" was leaked. Did you forget to close a response body?", A0o), ((C0pL) reference).A00);
                                        list.remove(i3);
                                        c0zh2.A0A = true;
                                        if (list.isEmpty()) {
                                            c0zh2.A02 = nanoTime - c0q0.A02;
                                            break;
                                        }
                                    } else {
                                        i3++;
                                    }
                                } else if (list.size() > 0) {
                                    i2++;
                                }
                            }
                            i++;
                            long j2 = nanoTime - c0zh2.A02;
                            if (j2 > j) {
                                c0zh = c0zh2;
                                j = j2;
                            }
                        }
                        long j3 = c0q0.A02;
                        if (j >= j3 || i > c0q0.A01) {
                            deque.remove(c0zh);
                            C0pY.A06(c0zh.A04);
                        } else {
                            if (i > 0) {
                                j3 -= j;
                            } else if (i2 <= 0) {
                                c0q0.A00 = false;
                                j3 = -1;
                            }
                            if (j3 == -1) {
                                return;
                            }
                            if (j3 > 0) {
                                long j4 = j3 / 1000000;
                                long j5 = j3 - (1000000 * j4);
                                synchronized (c0q0) {
                                    try {
                                        c0q0.wait(j4, (int) j5);
                                    } catch (InterruptedException unused) {
                                    }
                                }
                            } else {
                                continue;
                            }
                        }
                    }
                }
            }
        };
        this.A04 = new ArrayDeque();
        this.A05 = new C0pO();
        this.A01 = 5;
        this.A02 = timeUnit.toNanos(5L);
    }
}
