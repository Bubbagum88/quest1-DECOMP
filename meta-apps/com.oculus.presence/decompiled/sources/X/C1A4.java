package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.jvm.internal.Intrinsics;
import kotlin.random.Random;

/* renamed from: X.1A4, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A4 extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(C1A4.class, "workerCtl");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;
    public Integer A03;
    public boolean A04;
    public final C1A5 A05;
    public final /* synthetic */ C1A3 A06;
    public volatile int indexInArray;
    public volatile Object nextParkedWorker;
    public volatile /* synthetic */ int workerCtl;

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        long j;
        int i;
        loop0: while (true) {
            boolean z = false;
            while (true) {
                C1A3 c1a3 = this.A06;
                if (c1a3._isTerminated != 0) {
                    break loop0;
                }
                Integer num = this.A03;
                Integer num2 = AnonymousClass006.A06;
                if (num == num2) {
                    break loop0;
                }
                C1A1 A02 = A02(this.A04);
                if (A02 != null) {
                    this.A01 = 0L;
                    int i2 = A02.A01.A00;
                    this.A02 = 0L;
                    if (this.A03 == AnonymousClass006.A04) {
                        this.A03 = AnonymousClass006.A01;
                    }
                    if (i2 != 0 && A03(AnonymousClass006.A01) && !C1A3.A02(c1a3) && !C1A3.A03(c1a3, c1a3.controlState)) {
                        C1A3.A02(c1a3);
                    }
                    C1A3.A01(A02);
                    if (i2 != 0) {
                        C1A3.A08.addAndGet(c1a3, -2097152L);
                        if (this.A03 != num2) {
                            this.A03 = AnonymousClass006.A05;
                        }
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.nextParkedWorker;
                        C17Q c17q = C1A3.A06;
                        if (obj != c17q) {
                            this.workerCtl = -1;
                            while (this.nextParkedWorker != c17q && this.workerCtl == -1 && c1a3._isTerminated == 0 && this.A03 != num2) {
                                A03(AnonymousClass006.A04);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + c1a3.A02;
                                }
                                LockSupport.parkNanos(c1a3.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C1AF c1af = c1a3.A03;
                                    synchronized (c1af) {
                                        if (c1a3._isTerminated == 0 && ((int) (c1a3.controlState & 2097151)) > c1a3.A00 && A07.compareAndSet(this, -1, 1)) {
                                            int i3 = this.indexInArray;
                                            setName(C00170Hu.A0B("DefaultDispatcher", "-worker-", "TERMINATED"));
                                            this.indexInArray = 0;
                                            c1a3.A05(this, i3, 0);
                                            int andDecrement = (int) (2097151 & C1A3.A08.getAndDecrement(c1a3));
                                            if (andDecrement != i3) {
                                                Object A00 = c1af.A00(andDecrement);
                                                Intrinsics.checkNotNull(A00);
                                                C1A4 c1a4 = (C1A4) A00;
                                                c1af.A01(i3, c1a4);
                                                c1a4.setName(C00170Hu.A0B("DefaultDispatcher", "-worker-", i3 != 0 ? String.valueOf(i3) : "TERMINATED"));
                                                c1a4.indexInArray = i3;
                                                c1a3.A05(c1a4, andDecrement, i3);
                                            }
                                            c1af.A01(andDecrement, null);
                                            this.A03 = num2;
                                        }
                                    }
                                }
                            }
                        } else if (this.nextParkedWorker == c17q) {
                            do {
                                j = c1a3.parkedWorkersStack;
                                i = this.indexInArray;
                                this.nextParkedWorker = c1a3.A03.A00((int) (2097151 & j));
                            } while (!C1A3.A09.compareAndSet(c1a3, j, i | ((2097152 + j) & (-2097152))));
                        }
                    } else {
                        if (z) {
                            A03(AnonymousClass006.A04);
                            Thread.interrupted();
                            LockSupport.parkNanos(this.A01);
                            this.A01 = 0L;
                            break;
                        }
                        z = true;
                    }
                }
            }
        }
        A03(AnonymousClass006.A06);
    }

    public C1A4(C1A3 c1a3, int i) {
        this.A06 = c1a3;
        this.A06 = c1a3;
        setDaemon(true);
        this.A05 = new C1A5();
        this.A03 = AnonymousClass006.A05;
        this.workerCtl = 0;
        this.nextParkedWorker = C1A3.A06;
        this.A00 = Random.defaultRandom.nextInt();
        setName(C00170Hu.A0B("DefaultDispatcher", "-worker-", String.valueOf(i)));
        this.indexInArray = i;
    }

    private final C1A1 A00() {
        C1AN c1an;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        C1A3 c1a3 = this.A06;
        if (i5 == 0) {
            C1A1 c1a1 = (C1A1) c1a3.A05.A01();
            if (c1a1 != null) {
                return c1a1;
            }
            c1an = c1a3.A04;
        } else {
            C1A1 c1a12 = (C1A1) c1a3.A04.A01();
            if (c1a12 != null) {
                return c1a12;
            }
            c1an = c1a3.A05;
        }
        return (C1A1) c1an.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:54:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00b0 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.C1A1 A01(boolean r22) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A4.A01(boolean):X.1A1");
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0086, code lost:
    
        if (r3 == false) goto L33;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1A1 A02(boolean r11) {
        /*
            r10 = this;
            java.lang.Integer r0 = r10.A03
            java.lang.Integer r3 = X.AnonymousClass006.A00
            if (r0 == r3) goto L4c
            X.1A3 r5 = r10.A06
        L8:
            long r6 = r5.controlState
            r1 = 9223367638808264704(0x7ffffc0000000000, double:NaN)
            long r1 = r1 & r6
            r0 = 42
            long r1 = r1 >> r0
            int r0 = (int) r1
            if (r0 != 0) goto L3b
            if (r11 == 0) goto L2b
            X.1A5 r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C1A5.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.1A1 r0 = (X.C1A1) r0
            if (r0 != 0) goto L29
            X.1A1 r0 = X.C1A5.A00(r2)
        L29:
            if (r0 != 0) goto L3a
        L2b:
            X.1AN r0 = r5.A04
            java.lang.Object r0 = r0.A01()
            X.1A1 r0 = (X.C1A1) r0
            if (r0 != 0) goto L3a
            r0 = 1
            X.1A1 r0 = r10.A01(r0)
        L3a:
            return r0
        L3b:
            r0 = 4398046511104(0x40000000000, double:2.1729236899484E-311)
            long r8 = r6 - r0
            java.util.concurrent.atomic.AtomicLongFieldUpdater r4 = X.C1A3.A08
            boolean r0 = r4.compareAndSet(r5, r6, r8)
            if (r0 == 0) goto L8
            r10.A03 = r3
        L4c:
            r4 = 0
            if (r11 == 0) goto L88
            X.1A3 r0 = r10.A06
            int r0 = r0.A00
            int r3 = r0 << 1
            int r2 = r10.A00
            int r0 = r2 << 13
            r2 = r2 ^ r0
            int r0 = r2 >> 17
            r2 = r2 ^ r0
            int r0 = r2 << 5
            r2 = r2 ^ r0
            r10.A00 = r2
            int r1 = r3 + (-1)
            r0 = r1 & r3
            if (r0 != 0) goto L93
            r2 = r2 & r1
        L69:
            r3 = 0
            if (r2 != 0) goto L73
            r3 = 1
            X.1A1 r0 = r10.A00()
            if (r0 != 0) goto L3a
        L73:
            X.1A5 r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C1A5.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.1A1 r0 = (X.C1A1) r0
            if (r0 != 0) goto L84
            X.1A1 r0 = X.C1A5.A00(r2)
        L84:
            if (r0 != 0) goto L3a
            if (r3 != 0) goto L8e
        L88:
            X.1A1 r0 = r10.A00()
            if (r0 != 0) goto L3a
        L8e:
            X.1A1 r0 = r10.A01(r4)
            return r0
        L93:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r2 = r2 & r0
            int r2 = r2 % r3
            goto L69
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A4.A02(boolean):X.1A1");
    }

    public final boolean A03(Integer num) {
        Integer num2 = this.A03;
        boolean z = false;
        if (num2 == AnonymousClass006.A00) {
            z = true;
            C1A3.A08.addAndGet(this.A06, 4398046511104L);
        }
        if (num2 != num) {
            this.A03 = num;
        }
        return z;
    }
}
