package kotlin;

import java.util.ArrayDeque;
import java.util.Deque;
import java.util.concurrent.Executor;
import java.util.concurrent.SynchronousQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

/* renamed from: X.0ec, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C04360ec {
    public static final Executor A06 = new ThreadPoolExecutor(0, Integer.MAX_VALUE, 60, TimeUnit.SECONDS, new SynchronousQueue(), new C0fR("OkHttp ConnectionPool", true));
    public boolean A00;
    public final int A01;
    public final long A02;
    public final Runnable A03;
    public final Deque<C0BP> A04;
    public final C0fW A05;

    public C04360ec() {
        TimeUnit timeUnit = TimeUnit.MINUTES;
        this.A03 = new Runnable() { // from class: X.0eb
            public static final String __redex_internal_original_name = "ConnectionPool$1";

            /* JADX WARN: Code restructure failed: missing block: B:19:0x0072, code lost:
            
                r4 = r4 + 1;
                r2 = r16 - r5.A02;
             */
            /* JADX WARN: Code restructure failed: missing block: B:20:0x007a, code lost:
            
                if (r2 <= r13) goto L71;
             */
            /* JADX WARN: Code restructure failed: missing block: B:21:0x007c, code lost:
            
                r8 = r5;
                r13 = r2;
             */
            @Override // java.lang.Runnable
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final void run() throws java.io.IOException {
                /*
                    r18 = this;
                L0:
                    r0 = r18
                    X.0ec r7 = r0.A00
                    long r16 = java.lang.System.nanoTime()
                    monitor-enter(r7)
                    java.util.Deque<X.0BP> r10 = r7.A04     // Catch: java.lang.Throwable -> Lbe
                    java.util.Iterator r15 = r10.iterator()     // Catch: java.lang.Throwable -> Lbe
                    r9 = 0
                    r8 = 0
                    r13 = -9223372036854775808
                    r4 = 0
                    r12 = 0
                L15:
                    boolean r0 = r15.hasNext()     // Catch: java.lang.Throwable -> Lbe
                    if (r0 == 0) goto L7f
                    java.lang.Object r5 = r15.next()     // Catch: java.lang.Throwable -> Lbe
                    X.0BP r5 = (kotlin.C0BP) r5     // Catch: java.lang.Throwable -> Lbe
                    java.util.List<java.lang.ref.Reference<X.0fb>> r6 = r5.A0B     // Catch: java.lang.Throwable -> Lbe
                    r3 = 0
                L24:
                    int r0 = r6.size()     // Catch: java.lang.Throwable -> Lbe
                    if (r3 >= r0) goto L39
                    java.lang.Object r11 = r6.get(r3)     // Catch: java.lang.Throwable -> Lbe
                    java.lang.ref.Reference r11 = (java.lang.ref.Reference) r11     // Catch: java.lang.Throwable -> Lbe
                    java.lang.Object r0 = r11.get()     // Catch: java.lang.Throwable -> Lbe
                    if (r0 == 0) goto L42
                    int r3 = r3 + 1
                    goto L24
                L39:
                    int r0 = r6.size()     // Catch: java.lang.Throwable -> Lbe
                    if (r0 <= 0) goto L72
                    int r12 = r12 + 1
                    goto L15
                L42:
                    X.0fa r11 = (kotlin.C04710fa) r11     // Catch: java.lang.Throwable -> Lbe
                    java.lang.String r0 = "A connection to "
                    java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0f(r0)     // Catch: java.lang.Throwable -> Lbe
                    X.0fO r0 = r5.A0D     // Catch: java.lang.Throwable -> Lbe
                    X.0eG r0 = r0.A02     // Catch: java.lang.Throwable -> Lbe
                    X.0f3 r0 = r0.A0A     // Catch: java.lang.Throwable -> Lbe
                    r1.append(r0)     // Catch: java.lang.Throwable -> Lbe
                    java.lang.String r0 = " was leaked. Did you forget to close a response body?"
                    java.lang.String r2 = kotlin.AnonymousClass000.A0U(r0, r1)     // Catch: java.lang.Throwable -> Lbe
                    X.0gN r1 = kotlin.C04950gN.A00     // Catch: java.lang.Throwable -> Lbe
                    java.lang.Object r0 = r11.A00     // Catch: java.lang.Throwable -> Lbe
                    r1.A03(r2, r0)     // Catch: java.lang.Throwable -> Lbe
                    r6.remove(r3)     // Catch: java.lang.Throwable -> Lbe
                    r0 = 1
                    r5.A0A = r0     // Catch: java.lang.Throwable -> Lbe
                    boolean r0 = r6.isEmpty()     // Catch: java.lang.Throwable -> Lbe
                    if (r0 == 0) goto L24
                    long r2 = r7.A02     // Catch: java.lang.Throwable -> Lbe
                    long r0 = r16 - r2
                    r5.A02 = r0     // Catch: java.lang.Throwable -> Lbe
                L72:
                    int r4 = r4 + 1
                    long r0 = r5.A02     // Catch: java.lang.Throwable -> Lbe
                    long r2 = r16 - r0
                    int r0 = (r2 > r13 ? 1 : (r2 == r13 ? 0 : -1))
                    if (r0 <= 0) goto L15
                    r8 = r5
                    r13 = r2
                    goto L15
                L7f:
                    long r5 = r7.A02     // Catch: java.lang.Throwable -> Lbe
                    int r0 = (r13 > r5 ? 1 : (r13 == r5 ? 0 : -1))
                    if (r0 >= 0) goto Lb0
                    int r0 = r7.A01     // Catch: java.lang.Throwable -> Lbe
                    if (r4 > r0) goto Lb0
                    if (r4 <= 0) goto L8d
                    long r5 = r5 - r13
                    goto L93
                L8d:
                    if (r12 > 0) goto L93
                    r7.A00 = r9     // Catch: java.lang.Throwable -> Lbe
                    r5 = -1
                L93:
                    monitor-exit(r7)     // Catch: java.lang.Throwable -> Lbe
                    r1 = -1
                    int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
                    if (r0 != 0) goto L9b
                    return
                L9b:
                    r1 = 0
                    int r0 = (r5 > r1 ? 1 : (r5 == r1 ? 0 : -1))
                    if (r0 <= 0) goto L0
                    r3 = 1000000(0xf4240, double:4.940656E-318)
                    long r1 = r5 / r3
                    long r3 = r3 * r1
                    long r5 = r5 - r3
                    monitor-enter(r7)
                    int r0 = (int) r5     // Catch: java.lang.InterruptedException -> Lad java.lang.Throwable -> Lbb
                    r7.wait(r1, r0)     // Catch: java.lang.InterruptedException -> Lad java.lang.Throwable -> Lbb
                Lad:
                    monitor-exit(r7)     // Catch: java.lang.Throwable -> Lbb
                    goto L0
                Lb0:
                    r10.remove(r8)     // Catch: java.lang.Throwable -> Lbe
                    monitor-exit(r7)     // Catch: java.lang.Throwable -> Lbe
                    java.net.Socket r0 = r8.A04
                    kotlin.C0fT.A06(r0)
                    goto L0
                Lbb:
                    r0 = move-exception
                    monitor-exit(r7)     // Catch: java.lang.Throwable -> Lbb
                    throw r0
                Lbe:
                    r0 = move-exception
                    monitor-exit(r7)     // Catch: java.lang.Throwable -> Lbe
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: kotlin.RunnableC04350eb.run():void");
            }
        };
        this.A04 = new ArrayDeque();
        this.A05 = new C0fW();
        this.A01 = 5;
        this.A02 = timeUnit.toNanos(5L);
    }
}
