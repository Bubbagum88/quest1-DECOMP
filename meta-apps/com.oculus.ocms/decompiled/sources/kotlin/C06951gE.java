package kotlin;

import java.io.IOException;
import java.lang.ref.Reference;
import java.util.ArrayDeque;
import java.util.Deque;
import java.util.List;
import java.util.concurrent.Executor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.1gE, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06951gE {
    public static final Executor A06 = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new C1j1("OkHttp ConnectionPool", true));
    public boolean A00;
    public final int A01;
    public final long A02;
    public final Runnable A03;
    public final Deque<C06701fk> A04;
    public final C1jX A05;

    public C06951gE() {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        this.A03 = new Runnable() { // from class: X.1fp
            public static final String __redex_internal_original_name = "ConnectionPool$1";

            @Override // java.lang.Runnable
            public final void run() throws IOException {
                while (true) {
                    C06951gE c06951gE = this.A00;
                    long jNanoTime = System.nanoTime();
                    synchronized (c06951gE) {
                        Deque<C06701fk> deque = c06951gE.A04;
                        long j = Long.MIN_VALUE;
                        C06701fk c06701fk = null;
                        int i = 0;
                        int i2 = 0;
                        for (C06701fk c06701fk2 : deque) {
                            List<Reference<C06711fl>> list = c06701fk2.A0B;
                            int i3 = 0;
                            while (true) {
                                if (i3 < list.size()) {
                                    Reference<C06711fl> reference = list.get(i3);
                                    if (reference.get() == null) {
                                        StringBuilder sbA0Y = AnonymousClass000.A0Y("A connection to ");
                                        sbA0Y.append(c06701fk2.A0D.A02.A0A);
                                        String strA0Q = AnonymousClass000.A0Q(" was leaked. Did you forget to close a response body?", sbA0Y);
                                        C06581fR c06581fR = C06581fR.A00;
                                        Object obj = ((C1lU) reference).A00;
                                        if (c06581fR instanceof C06561fO) {
                                            C06561fO c06561fO = (C06561fO) c06581fR;
                                            C1kL c1kL = c06561fO.A01;
                                            if (obj != null) {
                                                try {
                                                    c1kL.A02.invoke(obj, new Object[0]);
                                                } catch (Exception unused) {
                                                }
                                            } else {
                                                c06561fO.A02(strA0Q, null, 5);
                                            }
                                        } else {
                                            if (obj == null) {
                                                strA0Q = AnonymousClass008.A06(strA0Q, " To see where this was allocated, set the OkHttpClient logger level to FINE: Logger.getLogger(OkHttpClient.class.getName()).setLevel(Level.FINE);");
                                            }
                                            c06581fR.A02(strA0Q, (Throwable) obj, 5);
                                        }
                                        list.remove(i3);
                                        c06701fk2.A0A = true;
                                        if (list.isEmpty()) {
                                            c06701fk2.A02 = jNanoTime - c06951gE.A02;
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
                            long j2 = jNanoTime - c06701fk2.A02;
                            if (j2 > j) {
                                c06701fk = c06701fk2;
                                j = j2;
                            }
                        }
                        long j3 = c06951gE.A02;
                        if (j >= j3 || i > c06951gE.A01) {
                            deque.remove(c06701fk);
                            C06571fP.A06(c06701fk.A04);
                        } else {
                            if (i > 0) {
                                j3 -= j;
                            } else if (i2 <= 0) {
                                c06951gE.A00 = false;
                                j3 = -1;
                            }
                            if (j3 == -1) {
                                return;
                            }
                            if (j3 > 0) {
                                long j4 = j3 / 1000000;
                                long j5 = j3 - (1000000 * j4);
                                synchronized (c06951gE) {
                                    try {
                                        c06951gE.wait(j4, (int) j5);
                                    } catch (InterruptedException unused2) {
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
        this.A05 = new C1jX();
        this.A01 = 5;
        this.A02 = timeUnit.toNanos(5L);
    }
}
