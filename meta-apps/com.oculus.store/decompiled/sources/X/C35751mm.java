package X;

import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.1mm, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C35751mm extends Thread {
    public static final /* synthetic */ AtomicIntegerFieldUpdater A0A = AtomicIntegerFieldUpdater.newUpdater(C35751mm.class, "workerCtl$volatile");
    public static final String __redex_internal_original_name = "CoroutineScheduler$Worker";
    public int A00;
    public long A01;
    public long A02;
    public Integer A03;
    public boolean A04;
    public final C09790bo<AbstractRunnableC36321nh> A05;
    public final C35921n3 A06;
    public volatile int A07;
    public volatile Object A08;
    public final /* synthetic */ ExecutorC35741ml A09;
    public volatile /* synthetic */ int workerCtl$volatile;

    public C35751mm(ExecutorC35741ml executorC35741ml, int i) {
        this.A09 = executorC35741ml;
        setDaemon(true);
        setContextClassLoader(executorC35741ml.getClass().getClassLoader());
        this.A06 = new C35921n3();
        this.A05 = new C09790bo<>();
        this.A03 = C1VU.A0N;
        this.A08 = ExecutorC35741ml.A07;
        int iNanoTime = (int) System.nanoTime();
        this.A00 = iNanoTime == 0 ? 42 : iNanoTime;
        A01(i);
    }

    private final AbstractRunnableC36321nh A00() {
        C32371gj c32371gj;
        int i = this.A00;
        int i2 = i ^ (i << 13);
        int i3 = i2 ^ (i2 >> 17);
        int i4 = i3 ^ (i3 << 5);
        this.A00 = i4;
        int i5 = i4 & 1;
        ExecutorC35741ml executorC35741ml = this.A09;
        if (i5 == 0) {
            AbstractRunnableC36321nh abstractRunnableC36321nhA01 = executorC35741ml.A06.A01();
            if (abstractRunnableC36321nhA01 != null) {
                return abstractRunnableC36321nhA01;
            }
            c32371gj = executorC35741ml.A05;
        } else {
            AbstractRunnableC36321nh abstractRunnableC36321nhA012 = executorC35741ml.A05.A01();
            if (abstractRunnableC36321nhA012 != null) {
                return abstractRunnableC36321nhA012;
            }
            c32371gj = executorC35741ml.A06;
        }
        return c32371gj.A01();
    }

    private final void A01(int i) {
        setName(AbstractC10410d4.A0O(this.A09.A03, "-worker-", i == 0 ? "TERMINATED" : String.valueOf(i)));
        this.A07 = i;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:31:0x0078  */
    /* JADX WARN: Removed duplicated region for block: B:45:0x00b8  */
    /* JADX WARN: Removed duplicated region for block: B:53:0x00de  */
    /* JADX WARN: Type inference failed for: r13v2, types: [T, X.1nh, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v10, types: [X.1nh, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r4v19, types: [X.1nh] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractRunnableC36321nh A02(boolean r24) {
        /*
            Method dump skipped, instructions count: 431
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C35751mm.A02(boolean):X.1nh");
    }

    public final boolean A03(Integer num) {
        Integer num2 = this.A03;
        boolean z = false;
        if (num2 == C1VU.A00) {
            z = true;
            ExecutorC35741ml.A09.addAndGet(this.A09, 4398046511104L);
        }
        if (num2 != num) {
            this.A03 = num;
        }
        return z;
    }

    @Override // java.lang.Thread, java.lang.Runnable
    public final void run() {
        long j;
        int i;
        loop0: while (true) {
            boolean z = false;
            while (true) {
                ExecutorC35741ml executorC35741ml = this.A09;
                AtomicIntegerFieldUpdater atomicIntegerFieldUpdater = ExecutorC35741ml.A08;
                if (atomicIntegerFieldUpdater.get(executorC35741ml) == 1) {
                    break loop0;
                }
                Integer num = this.A03;
                Integer num2 = C1VU.A0W;
                if (num == num2) {
                    break loop0;
                }
                AbstractRunnableC36321nh abstractRunnableC36321nhA02 = A02(this.A04);
                if (abstractRunnableC36321nhA02 != null) {
                    this.A01 = 0L;
                    this.A02 = 0L;
                    if (this.A03 == C1VU.A0C) {
                        this.A03 = C1VU.A01;
                    }
                    if (abstractRunnableC36321nhA02.A01) {
                        if (A03(C1VU.A01) && !ExecutorC35741ml.A02(executorC35741ml) && !ExecutorC35741ml.A03(executorC35741ml, ExecutorC35741ml.A09.get(executorC35741ml))) {
                            ExecutorC35741ml.A02(executorC35741ml);
                        }
                        ExecutorC35741ml.A01(abstractRunnableC36321nhA02);
                        ExecutorC35741ml.A09.addAndGet(executorC35741ml, -2097152L);
                        if (this.A03 != num2) {
                            this.A03 = C1VU.A0N;
                        }
                    } else {
                        ExecutorC35741ml.A01(abstractRunnableC36321nhA02);
                    }
                } else {
                    this.A04 = false;
                    if (this.A01 == 0) {
                        Object obj = this.A08;
                        C31221ef c31221ef = ExecutorC35741ml.A07;
                        if (obj != c31221ef) {
                            AtomicIntegerFieldUpdater atomicIntegerFieldUpdater2 = A0A;
                            atomicIntegerFieldUpdater2.set(this, -1);
                            while (this.A08 != c31221ef && atomicIntegerFieldUpdater2.get(this) == -1 && atomicIntegerFieldUpdater.get(executorC35741ml) != 1 && this.A03 != num2) {
                                A03(C1VU.A0C);
                                Thread.interrupted();
                                if (this.A02 == 0) {
                                    this.A02 = System.nanoTime() + executorC35741ml.A02;
                                }
                                LockSupport.parkNanos(executorC35741ml.A02);
                                if (System.nanoTime() - this.A02 >= 0) {
                                    this.A02 = 0L;
                                    C36081nJ<C35751mm> c36081nJ = executorC35741ml.A04;
                                    synchronized (c36081nJ) {
                                        if (atomicIntegerFieldUpdater.get(executorC35741ml) != 1) {
                                            AtomicLongFieldUpdater atomicLongFieldUpdater = ExecutorC35741ml.A09;
                                            if (((int) (atomicLongFieldUpdater.get(executorC35741ml) & 2097151)) > executorC35741ml.A00 && atomicIntegerFieldUpdater2.compareAndSet(this, -1, 1)) {
                                                int i2 = this.A07;
                                                A01(0);
                                                executorC35741ml.A05(this, i2, 0);
                                                int andDecrement = (int) (2097151 & atomicLongFieldUpdater.getAndDecrement(executorC35741ml));
                                                if (andDecrement != i2) {
                                                    C35751mm c35751mmA00 = c36081nJ.A00(andDecrement);
                                                    C12060fs.A0O(c35751mmA00);
                                                    C35751mm c35751mm = c35751mmA00;
                                                    c36081nJ.A01(i2, c35751mm);
                                                    c35751mm.A01(i2);
                                                    executorC35741ml.A05(c35751mm, andDecrement, i2);
                                                }
                                                c36081nJ.A01(andDecrement, null);
                                                this.A03 = num2;
                                            }
                                        }
                                    }
                                }
                            }
                        } else if (this.A08 == c31221ef) {
                            AtomicLongFieldUpdater atomicLongFieldUpdater2 = ExecutorC35741ml.A0A;
                            do {
                                j = atomicLongFieldUpdater2.get(executorC35741ml);
                                i = this.A07;
                                this.A08 = executorC35741ml.A04.A00((int) (2097151 & j));
                            } while (!atomicLongFieldUpdater2.compareAndSet(executorC35741ml, j, ((2097152 + j) & (-2097152)) | i));
                        }
                    } else {
                        if (z) {
                            A03(C1VU.A0C);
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
        A03(C1VU.A0W);
    }
}
