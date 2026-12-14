package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.0ll, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C08170ll extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(C08170ll.class, "workerCtl");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;
    public EnumC08200lo A03;
    public boolean A04;
    public final C08180lm A05;
    public final /* synthetic */ ExecutorC08160lk A06;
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
                ExecutorC08160lk executorC08160lk = this.A06;
                if (executorC08160lk._isTerminated != 0) {
                    break loop0;
                }
                EnumC08200lo enumC08200lo = this.A03;
                EnumC08200lo enumC08200lo2 = EnumC08200lo.TERMINATED;
                if (enumC08200lo == enumC08200lo2) {
                    break loop0;
                }
                AbstractRunnableC08150lj A02 = A02(this.A04);
                if (A02 != null) {
                    this.A01 = 0L;
                    int i2 = A02.A01.A00;
                    this.A02 = 0L;
                    if (this.A03 == EnumC08200lo.PARKING) {
                        this.A03 = EnumC08200lo.BLOCKING;
                    }
                    if (i2 != 0 && A03(EnumC08200lo.BLOCKING) && !ExecutorC08160lk.A02(executorC08160lk) && !ExecutorC08160lk.A03(executorC08160lk, executorC08160lk.controlState)) {
                        ExecutorC08160lk.A02(executorC08160lk);
                    }
                    ExecutorC08160lk.A01(A02);
                    if (i2 != 0) {
                        ExecutorC08160lk.A08.addAndGet(executorC08160lk, -2097152L);
                        if (this.A03 != enumC08200lo2) {
                            this.A03 = EnumC08200lo.DORMANT;
                        }
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.nextParkedWorker;
                        C08400mB c08400mB = ExecutorC08160lk.A06;
                        if (obj != c08400mB) {
                            this.workerCtl = -1;
                            while (this.nextParkedWorker != c08400mB && this.workerCtl == -1 && executorC08160lk._isTerminated == 0 && this.A03 != enumC08200lo2) {
                                A03(EnumC08200lo.PARKING);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + executorC08160lk.A02;
                                }
                                LockSupport.parkNanos(executorC08160lk.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C08210lp c08210lp = executorC08160lk.A03;
                                    synchronized (c08210lp) {
                                        if (executorC08160lk._isTerminated == 0 && ((int) (executorC08160lk.controlState & 2097151)) > executorC08160lk.A00 && A07.compareAndSet(this, -1, 1)) {
                                            int i3 = this.indexInArray;
                                            setName(AnonymousClass002.A07("DefaultDispatcher", "-worker-", "TERMINATED"));
                                            this.indexInArray = 0;
                                            executorC08160lk.A05(this, i3, 0);
                                            int andDecrement = (int) (2097151 & ExecutorC08160lk.A08.getAndDecrement(executorC08160lk));
                                            if (andDecrement != i3) {
                                                Object A00 = c08210lp.A00(andDecrement);
                                                C02940Rv.A06(A00);
                                                C08170ll c08170ll = (C08170ll) A00;
                                                c08210lp.A01(i3, c08170ll);
                                                c08170ll.setName(AnonymousClass002.A07("DefaultDispatcher", "-worker-", i3 != 0 ? String.valueOf(i3) : "TERMINATED"));
                                                c08170ll.indexInArray = i3;
                                                executorC08160lk.A05(c08170ll, andDecrement, i3);
                                            }
                                            c08210lp.A01(andDecrement, null);
                                            this.A03 = enumC08200lo2;
                                        }
                                    }
                                }
                            }
                        } else if (this.nextParkedWorker == c08400mB) {
                            do {
                                j = executorC08160lk.parkedWorkersStack;
                                i = this.indexInArray;
                                this.nextParkedWorker = executorC08160lk.A03.A00((int) (2097151 & j));
                            } while (!ExecutorC08160lk.A09.compareAndSet(executorC08160lk, j, i | ((2097152 + j) & (-2097152))));
                        }
                    } else {
                        if (z) {
                            A03(EnumC08200lo.PARKING);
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
        A03(EnumC08200lo.TERMINATED);
    }

    public C08170ll(ExecutorC08160lk executorC08160lk, int i) {
        this.A06 = executorC08160lk;
        this.A06 = executorC08160lk;
        setDaemon(true);
        this.A05 = new C08180lm();
        this.A03 = EnumC08200lo.DORMANT;
        this.workerCtl = 0;
        this.nextParkedWorker = ExecutorC08160lk.A06;
        this.A00 = AbstractC02280Ml.A01.A00();
        setName(AnonymousClass002.A07("DefaultDispatcher", "-worker-", String.valueOf(i)));
        this.indexInArray = i;
    }

    private final AbstractRunnableC08150lj A00() {
        C0mJ c0mJ;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        ExecutorC08160lk executorC08160lk = this.A06;
        if (i5 == 0) {
            AbstractRunnableC08150lj abstractRunnableC08150lj = (AbstractRunnableC08150lj) executorC08160lk.A05.A01();
            if (abstractRunnableC08150lj != null) {
                return abstractRunnableC08150lj;
            }
            c0mJ = executorC08160lk.A04;
        } else {
            AbstractRunnableC08150lj abstractRunnableC08150lj2 = (AbstractRunnableC08150lj) executorC08160lk.A04.A01();
            if (abstractRunnableC08150lj2 != null) {
                return abstractRunnableC08150lj2;
            }
            c0mJ = executorC08160lk.A05;
        }
        return (AbstractRunnableC08150lj) c0mJ.A01();
    }

    /* JADX WARN: Removed duplicated region for block: B:35:0x0085  */
    /* JADX WARN: Removed duplicated region for block: B:38:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:47:0x00a3  */
    /* JADX WARN: Removed duplicated region for block: B:54:0x007b A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final X.AbstractRunnableC08150lj A01(boolean r21) {
        /*
            r20 = this;
            r12 = r20
            X.0lk r11 = r12.A06
            long r2 = r11.controlState
            r0 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r0
            int r10 = (int) r2
            r0 = 2
            r9 = 0
            if (r10 < r0) goto Lbb
            int r8 = r12.A00
            int r0 = r8 << 13
            r8 = r8 ^ r0
            int r0 = r8 >> 17
            r8 = r8 ^ r0
            int r0 = r8 << 5
            r8 = r8 ^ r0
            r12.A00 = r8
            int r1 = r10 + (-1)
            r0 = r1 & r10
            if (r0 != 0) goto Lac
            r8 = r8 & r1
        L23:
            r18 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r2 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            r7 = 0
        L2e:
            r16 = 0
            if (r7 >= r10) goto Lb3
            int r7 = r7 + 1
            int r8 = r8 + 1
            if (r8 <= r10) goto L39
            r8 = 1
        L39:
            X.0lp r0 = r11.A03
            java.lang.Object r0 = r0.A00(r8)
            X.0ll r0 = (X.C08170ll) r0
            if (r0 == 0) goto L2e
            if (r0 == r12) goto L2e
            X.0lm r6 = r12.A05
            X.0lm r14 = r0.A05
            if (r21 == 0) goto L92
            r13 = 1
            int r5 = r14.consumerIndex
            int r0 = r14.producerIndex
            r20 = r0
            java.util.concurrent.atomic.AtomicReferenceArray r4 = r14.A00
        L54:
            r0 = r20
            if (r5 == r0) goto L8d
            r1 = r5 & 127(0x7f, float:1.78E-43)
            int r0 = r14.blockingTasksInBuffer
            if (r0 == 0) goto L8d
            java.lang.Object r0 = r4.get(r1)
            X.0lj r0 = (X.AbstractRunnableC08150lj) r0
            if (r0 == 0) goto L8a
            X.0o3 r15 = r0.A01
            int r15 = r15.A00
            if (r15 != r13) goto L8a
            boolean r1 = r4.compareAndSet(r1, r0, r9)
            if (r1 == 0) goto L8a
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = X.C08180lm.A01
            r1.decrementAndGet(r14)
            r1 = 0
        L78:
            r6.A02(r0, r1)
        L7b:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C08180lm.A03
            java.lang.Object r0 = r0.getAndSet(r6, r9)
            X.0lj r0 = (X.AbstractRunnableC08150lj) r0
            if (r0 != 0) goto L89
            X.0lj r0 = X.C08180lm.A01(r6)
        L89:
            return r0
        L8a:
            int r5 = r5 + 1
            goto L54
        L8d:
            long r0 = X.C08180lm.A00(r6, r14, r13)
            goto L9d
        L92:
            r1 = 0
            X.0lj r0 = X.C08180lm.A01(r14)
            if (r0 != 0) goto L78
            long r0 = X.C08180lm.A00(r6, r14, r1)
        L9d:
            r13 = -1
            int r4 = (r0 > r13 ? 1 : (r0 == r13 ? 0 : -1))
            if (r4 == 0) goto L7b
            int r4 = (r0 > r16 ? 1 : (r0 == r16 ? 0 : -1))
            if (r4 <= 0) goto L2e
            long r2 = java.lang.Math.min(r2, r0)
            goto L2e
        Lac:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r8 = r8 & r0
            int r8 = r8 % r10
            goto L23
        Lb3:
            int r0 = (r2 > r18 ? 1 : (r2 == r18 ? 0 : -1))
            if (r0 != 0) goto Lb9
            r2 = 0
        Lb9:
            r12.A01 = r2
        Lbb:
            return r9
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08170ll.A01(boolean):X.0lj");
    }

    /* JADX WARN: Code restructure failed: missing block: B:38:0x0086, code lost:
    
        if (r3 == false) goto L33;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractRunnableC08150lj A02(boolean r11) {
        /*
            r10 = this;
            X.0lo r0 = r10.A03
            X.0lo r3 = X.EnumC08200lo.CPU_ACQUIRED
            if (r0 == r3) goto L4c
            X.0lk r5 = r10.A06
        L8:
            long r6 = r5.controlState
            r1 = 9223367638808264704(0x7ffffc0000000000, double:NaN)
            long r1 = r1 & r6
            r0 = 42
            long r1 = r1 >> r0
            int r0 = (int) r1
            if (r0 != 0) goto L3b
            if (r11 == 0) goto L2b
            X.0lm r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C08180lm.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.0lj r0 = (X.AbstractRunnableC08150lj) r0
            if (r0 != 0) goto L29
            X.0lj r0 = X.C08180lm.A01(r2)
        L29:
            if (r0 != 0) goto L3a
        L2b:
            X.0mJ r0 = r5.A04
            java.lang.Object r0 = r0.A01()
            X.0lj r0 = (X.AbstractRunnableC08150lj) r0
            if (r0 != 0) goto L3a
            r0 = 1
            X.0lj r0 = r10.A01(r0)
        L3a:
            return r0
        L3b:
            r0 = 4398046511104(0x40000000000, double:2.1729236899484E-311)
            long r8 = r6 - r0
            java.util.concurrent.atomic.AtomicLongFieldUpdater r4 = X.ExecutorC08160lk.A08
            boolean r0 = r4.compareAndSet(r5, r6, r8)
            if (r0 == 0) goto L8
            r10.A03 = r3
        L4c:
            r4 = 0
            if (r11 == 0) goto L88
            X.0lk r0 = r10.A06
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
            X.0lj r0 = r10.A00()
            if (r0 != 0) goto L3a
        L73:
            X.0lm r2 = r10.A05
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C08180lm.A03
            r0 = 0
            java.lang.Object r0 = r1.getAndSet(r2, r0)
            X.0lj r0 = (X.AbstractRunnableC08150lj) r0
            if (r0 != 0) goto L84
            X.0lj r0 = X.C08180lm.A01(r2)
        L84:
            if (r0 != 0) goto L3a
            if (r3 != 0) goto L8e
        L88:
            X.0lj r0 = r10.A00()
            if (r0 != 0) goto L3a
        L8e:
            X.0lj r0 = r10.A01(r4)
            return r0
        L93:
            r0 = 2147483647(0x7fffffff, float:NaN)
            r2 = r2 & r0
            int r2 = r2 % r3
            goto L69
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C08170ll.A02(boolean):X.0lj");
    }

    public final boolean A03(EnumC08200lo enumC08200lo) {
        EnumC08200lo enumC08200lo2 = this.A03;
        boolean z = false;
        if (enumC08200lo2 == EnumC08200lo.CPU_ACQUIRED) {
            z = true;
            ExecutorC08160lk.A08.addAndGet(this.A06, 4398046511104L);
        }
        if (enumC08200lo2 != enumC08200lo) {
            this.A03 = enumC08200lo;
        }
        return z;
    }
}
