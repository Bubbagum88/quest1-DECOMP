package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.107, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass107 extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A09 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass107.class, "workerCtl");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;
    public AnonymousClass109 A03;
    public boolean A04;
    public final AnonymousClass108 A05;
    public volatile int A06;
    public volatile Object A07;
    public final /* synthetic */ AnonymousClass106 A08;
    public volatile /* synthetic */ int workerCtl;

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        long j;
        int i;
        loop0: while (true) {
            boolean z = false;
            while (true) {
                AnonymousClass106 anonymousClass106 = this.A08;
                if (anonymousClass106._isTerminated != 0) {
                    break loop0;
                }
                AnonymousClass109 anonymousClass109 = this.A03;
                AnonymousClass109 anonymousClass1092 = AnonymousClass109.TERMINATED;
                if (anonymousClass109 == anonymousClass1092) {
                    break loop0;
                }
                AbstractRunnableC13640ze A02 = A02(this.A04);
                if (A02 != null) {
                    this.A01 = 0L;
                    int i2 = A02.A01.A00;
                    this.A02 = 0L;
                    if (this.A03 == AnonymousClass109.PARKING) {
                        this.A03 = AnonymousClass109.BLOCKING;
                    }
                    if (i2 != 0 && A03(AnonymousClass109.BLOCKING) && !AnonymousClass106.A02(anonymousClass106) && !AnonymousClass106.A03(anonymousClass106, anonymousClass106.controlState)) {
                        AnonymousClass106.A02(anonymousClass106);
                    }
                    AnonymousClass106.A01(A02);
                    if (i2 != 0) {
                        AnonymousClass106.A08.addAndGet(anonymousClass106, -2097152L);
                        if (this.A03 != anonymousClass1092) {
                            this.A03 = AnonymousClass109.DORMANT;
                        }
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.A07;
                        C12940yP c12940yP = AnonymousClass106.A06;
                        if (obj != c12940yP) {
                            this.workerCtl = -1;
                            while (this.A07 != c12940yP && this.workerCtl == -1 && anonymousClass106._isTerminated == 0 && this.A03 != anonymousClass1092) {
                                A03(AnonymousClass109.PARKING);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + anonymousClass106.A02;
                                }
                                LockSupport.parkNanos(anonymousClass106.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C10A c10a = anonymousClass106.A03;
                                    synchronized (c10a) {
                                        if (anonymousClass106._isTerminated == 0 && ((int) (anonymousClass106.controlState & 2097151)) > anonymousClass106.A00 && A09.compareAndSet(this, -1, 1)) {
                                            int i3 = this.A06;
                                            setName(C000200j.A0H("DefaultDispatcher", "-worker-", "TERMINATED"));
                                            this.A06 = 0;
                                            anonymousClass106.A05(this, i3, 0);
                                            int andDecrement = (int) (2097151 & AnonymousClass106.A08.getAndDecrement(anonymousClass106));
                                            if (andDecrement != i3) {
                                                Object A00 = c10a.A00(andDecrement);
                                                C0U5.A03(A00);
                                                AnonymousClass107 anonymousClass107 = (AnonymousClass107) A00;
                                                c10a.A01(i3, anonymousClass107);
                                                anonymousClass107.setName(C000200j.A0H("DefaultDispatcher", "-worker-", i3 != 0 ? String.valueOf(i3) : "TERMINATED"));
                                                anonymousClass107.A06 = i3;
                                                anonymousClass106.A05(anonymousClass107, andDecrement, i3);
                                            }
                                            c10a.A01(andDecrement, null);
                                            this.A03 = anonymousClass1092;
                                        }
                                    }
                                }
                            }
                        } else if (this.A07 == c12940yP) {
                            do {
                                j = anonymousClass106.parkedWorkersStack;
                                i = this.A06;
                                this.A07 = anonymousClass106.A03.A00((int) (2097151 & j));
                            } while (!AnonymousClass106.A09.compareAndSet(anonymousClass106, j, i | ((2097152 + j) & (-2097152))));
                        }
                    } else {
                        if (z) {
                            A03(AnonymousClass109.PARKING);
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
        A03(AnonymousClass109.TERMINATED);
    }

    public AnonymousClass107(AnonymousClass106 anonymousClass106, int i) {
        this.A08 = anonymousClass106;
        this.A08 = anonymousClass106;
        setDaemon(true);
        this.A05 = new AnonymousClass108();
        this.A03 = AnonymousClass109.DORMANT;
        this.workerCtl = 0;
        this.A07 = AnonymousClass106.A06;
        this.A00 = C10C.A01.A00();
        setName(C000200j.A0H("DefaultDispatcher", "-worker-", String.valueOf(i)));
        this.A06 = i;
    }

    private final AbstractRunnableC13640ze A00() {
        C10F c10f;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        AnonymousClass106 anonymousClass106 = this.A08;
        if (i5 == 0) {
            AbstractRunnableC13640ze abstractRunnableC13640ze = (AbstractRunnableC13640ze) anonymousClass106.A05.A01();
            if (abstractRunnableC13640ze != null) {
                return abstractRunnableC13640ze;
            }
            c10f = anonymousClass106.A04;
        } else {
            AbstractRunnableC13640ze abstractRunnableC13640ze2 = (AbstractRunnableC13640ze) anonymousClass106.A04.A01();
            if (abstractRunnableC13640ze2 != null) {
                return abstractRunnableC13640ze2;
            }
            c10f = anonymousClass106.A05;
        }
        return (AbstractRunnableC13640ze) c10f.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:54:0x00c1  */
    /* JADX WARN: Removed duplicated region for block: B:59:0x00b0 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.AbstractRunnableC13640ze A01(boolean r22) {
        /*
            Method dump skipped, instructions count: 221
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass107.A01(boolean):X.0ze");
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0086, code lost:
    
        if (r3 == false) goto L33;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractRunnableC13640ze A02(boolean r11) {
        /*
            r10 = this;
            X.109 r0 = r10.A03
            X.109 r3 = X.AnonymousClass109.CPU_ACQUIRED
            if (r0 == r3) goto L4c
            X.106 r5 = r10.A08
        L8:
            long r6 = r5.controlState
            r1 = 9223367638808264704(0x7ffffc0000000000, double:NaN)
            long r1 = r1 & r6
            r0 = 42
            long r1 = r1 >> r0
            int r0 = (int) r1
            if (r0 != 0) goto L3b
            if (r11 == 0) goto L2b
            X.108 r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AnonymousClass108.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.0ze r0 = (X.AbstractRunnableC13640ze) r0
            if (r0 != 0) goto L29
            X.0ze r0 = X.AnonymousClass108.A00(r2)
        L29:
            if (r0 != 0) goto L3a
        L2b:
            X.10F r0 = r5.A04
            java.lang.Object r0 = r0.A01()
            X.0ze r0 = (X.AbstractRunnableC13640ze) r0
            if (r0 != 0) goto L3a
            r0 = 1
            X.0ze r0 = r10.A01(r0)
        L3a:
            return r0
        L3b:
            r0 = 4398046511104(0x40000000000, double:2.1729236899484E-311)
            long r8 = r6 - r0
            java.util.concurrent.atomic.AtomicLongFieldUpdater r4 = X.AnonymousClass106.A08
            boolean r0 = r4.compareAndSet(r5, r6, r8)
            if (r0 == 0) goto L8
            r10.A03 = r3
        L4c:
            r4 = 0
            if (r11 == 0) goto L88
            X.106 r0 = r10.A08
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
            X.0ze r0 = r10.A00()
            if (r0 != 0) goto L3a
        L73:
            X.108 r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AnonymousClass108.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.0ze r0 = (X.AbstractRunnableC13640ze) r0
            if (r0 != 0) goto L84
            X.0ze r0 = X.AnonymousClass108.A00(r2)
        L84:
            if (r0 != 0) goto L3a
            if (r3 != 0) goto L8e
        L88:
            X.0ze r0 = r10.A00()
            if (r0 != 0) goto L3a
        L8e:
            X.0ze r0 = r10.A01(r4)
            return r0
        L93:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r2 = r2 & r0
            int r2 = r2 % r3
            goto L69
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass107.A02(boolean):X.0ze");
    }

    public final boolean A03(AnonymousClass109 anonymousClass109) {
        AnonymousClass109 anonymousClass1092 = this.A03;
        boolean z = false;
        if (anonymousClass1092 == AnonymousClass109.CPU_ACQUIRED) {
            z = true;
            AnonymousClass106.A08.addAndGet(this.A08, 4398046511104L);
        }
        if (anonymousClass1092 != anonymousClass109) {
            this.A03 = anonymousClass109;
        }
        return z;
    }
}
