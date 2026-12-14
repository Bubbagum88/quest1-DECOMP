package X;

import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.0lk, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class ExecutorC08160lk implements Executor, Closeable {
    public final int A00;
    public final int A01;
    public final long A02;
    public final C08210lp A03;
    public final C0mJ A04;
    public final C0mJ A05;
    public volatile /* synthetic */ int _isTerminated;
    public volatile /* synthetic */ long controlState;
    public volatile /* synthetic */ long parkedWorkersStack;
    public static final C08400mB A06 = new C08400mB("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater A09 = AtomicLongFieldUpdater.newUpdater(ExecutorC08160lk.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater A08 = AtomicLongFieldUpdater.newUpdater(ExecutorC08160lk.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(ExecutorC08160lk.class, "_isTerminated");

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003f, code lost:
    
        if (X.ExecutorC08160lk.A09.compareAndSet(r12, r8, r0 | r3) == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0041, code lost:
    
        r5.nextParkedWorker = r1;
     */
    /* JADX WARN: Code restructure failed: missing block: B:28:0x0000, code lost:
    
        continue;
     */
    /* JADX WARN: Code restructure failed: missing block: B:33:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A02(X.ExecutorC08160lk r12) {
        /*
        L0:
            r7 = r12
            long r8 = r12.parkedWorkersStack
            r2 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r8
            int r1 = (int) r2
            X.0lp r0 = r12.A03
            java.lang.Object r5 = r0.A00(r1)
            X.0ll r5 = (X.C08170ll) r5
            if (r5 != 0) goto L25
            r5 = 0
        L13:
            r2 = 0
            if (r5 != 0) goto L17
            return r2
        L17:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = X.C08170ll.A07
            r0 = -1
            boolean r0 = r1.compareAndSet(r5, r0, r2)
            if (r0 == 0) goto L0
            java.util.concurrent.locks.LockSupport.unpark(r5)
            r0 = 1
            return r0
        L25:
            r3 = 2097152(0x200000, double:1.036131E-317)
            long r3 = r3 + r8
            r0 = -2097152(0xffffffffffe00000, double:NaN)
            long r3 = r3 & r0
            r2 = r5
        L2e:
            java.lang.Object r2 = r2.nextParkedWorker
            X.0mB r1 = X.ExecutorC08160lk.A06
            if (r2 == r1) goto L0
            if (r2 != 0) goto L44
            r0 = 0
        L37:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r6 = X.ExecutorC08160lk.A09
            long r10 = (long) r0
            long r10 = r10 | r3
            boolean r0 = r6.compareAndSet(r7, r8, r10)
            if (r0 == 0) goto L0
            r5.nextParkedWorker = r1
            goto L13
        L44:
            X.0ll r2 = (X.C08170ll) r2
            int r0 = r2.indexInArray
            if (r0 == 0) goto L2e
            if (r0 >= 0) goto L37
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ExecutorC08160lk.A02(X.0lk):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(X.C08170ll r9, int r10, int r11) {
        /*
            r8 = this;
        L0:
            r3 = r8
            long r4 = r8.parkedWorkersStack
            r1 = 2097151(0x1fffff, double:1.0361303E-317)
            long r1 = r1 & r4
            int r0 = (int) r1
            r6 = 2097152(0x200000, double:1.036131E-317)
            long r6 = r6 + r4
            r1 = -2097152(0xffffffffffe00000, double:NaN)
            long r6 = r6 & r1
            if (r0 != r10) goto L31
            if (r11 != 0) goto L29
            r1 = r9
        L15:
            java.lang.Object r1 = r1.nextParkedWorker
            X.0mB r0 = X.ExecutorC08160lk.A06
            if (r1 == r0) goto L0
            if (r1 != 0) goto L2b
            r0 = 0
        L1e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = X.ExecutorC08160lk.A09
            long r0 = (long) r0
            long r6 = r6 | r0
            boolean r0 = r2.compareAndSet(r3, r4, r6)
            if (r0 == 0) goto L0
            return
        L29:
            r0 = r11
            goto L31
        L2b:
            X.0ll r1 = (X.C08170ll) r1
            int r0 = r1.indexInArray
            if (r0 == 0) goto L15
        L31:
            if (r0 >= 0) goto L1e
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ExecutorC08160lk.A05(X.0ll, int, int):void");
    }

    private final int A00() {
        int i;
        C08210lp c08210lp = this.A03;
        synchronized (c08210lp) {
            if (this._isTerminated != 0) {
                i = -1;
            } else {
                long j = this.controlState;
                int i2 = (int) (j & 2097151);
                int i3 = i2 - ((int) ((j & 4398044413952L) >> 21));
                i = 0;
                if (i3 < 0) {
                    i3 = 0;
                }
                if (i3 < this.A00 && i2 < this.A01) {
                    int i4 = ((int) (this.controlState & 2097151)) + 1;
                    if (i4 <= 0 || c08210lp.A00(i4) != null) {
                        throw AnonymousClass000.A09("Failed requirement.".toString());
                    }
                    C08170ll c08170ll = new C08170ll(this, i4);
                    c08210lp.A01(i4, c08170ll);
                    if (i4 != ((int) (2097151 & A08.incrementAndGet(this)))) {
                        throw AnonymousClass000.A09("Failed requirement.".toString());
                    }
                    c08170ll.start();
                    i = i3 + 1;
                }
            }
        }
        return i;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        AbstractRunnableC08150lj abstractRunnableC08150lj;
        C08170ll c08170ll;
        if (A07.compareAndSet(this, 0, 1)) {
            Thread currentThread = Thread.currentThread();
            C08170ll c08170ll2 = null;
            if ((currentThread instanceof C08170ll) && (c08170ll = (C08170ll) currentThread) != null && C02940Rv.A0D(c08170ll.A06, this)) {
                c08170ll2 = c08170ll;
            }
            C08210lp c08210lp = this.A03;
            synchronized (c08210lp) {
                i = (int) (this.controlState & 2097151);
            }
            if (1 <= i) {
                int i2 = 1;
                while (true) {
                    int i3 = i2 + 1;
                    Object A00 = c08210lp.A00(i2);
                    C02940Rv.A06(A00);
                    C08170ll c08170ll3 = (C08170ll) A00;
                    if (c08170ll3 != c08170ll2) {
                        while (c08170ll3.isAlive()) {
                            LockSupport.unpark(c08170ll3);
                            c08170ll3.join(10000L);
                        }
                        C08180lm c08180lm = c08170ll3.A05;
                        C0mJ c0mJ = this.A04;
                        Object andSet = C08180lm.A03.getAndSet(c08180lm, null);
                        if (andSet != null) {
                            c0mJ.A02(andSet);
                        }
                        while (true) {
                            AbstractRunnableC08150lj A01 = C08180lm.A01(c08180lm);
                            if (A01 == null) {
                                break;
                            } else {
                                c0mJ.A02(A01);
                            }
                        }
                    }
                    if (i2 == i) {
                        break;
                    } else {
                        i2 = i3;
                    }
                }
            }
            C0mJ c0mJ2 = this.A04;
            while (true) {
                C0lZ c0lZ = (C0lZ) c0mJ2._cur;
                if (c0lZ.A03()) {
                    break;
                } else {
                    C08050lY.A00.compareAndSet(c0mJ2, c0lZ, c0lZ.A02());
                }
            }
            C0mJ c0mJ3 = this.A05;
            while (true) {
                C0lZ c0lZ2 = (C0lZ) c0mJ3._cur;
                if (c0lZ2.A03()) {
                    break;
                } else {
                    C08050lY.A00.compareAndSet(c0mJ3, c0lZ2, c0lZ2.A02());
                }
            }
            while (true) {
                if (c08170ll2 != null) {
                    abstractRunnableC08150lj = c08170ll2.A02(true);
                    if (abstractRunnableC08150lj != null) {
                        continue;
                        A01(abstractRunnableC08150lj);
                    }
                }
                abstractRunnableC08150lj = (AbstractRunnableC08150lj) c0mJ3.A01();
                if (abstractRunnableC08150lj == null && (abstractRunnableC08150lj = (AbstractRunnableC08150lj) c0mJ2.A01()) == null) {
                    break;
                }
                A01(abstractRunnableC08150lj);
            }
            if (c08170ll2 != null) {
                c08170ll2.A03(EnumC08200lo.TERMINATED);
            }
            this.parkedWorkersStack = 0L;
            this.controlState = 0L;
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A04(runnable, C08060la.A06, false);
    }

    /* JADX WARN: Type inference failed for: r0v16, types: [X.0mJ] */
    /* JADX WARN: Type inference failed for: r0v17, types: [X.0mJ] */
    public ExecutorC08160lk(int i, int i2, long j) {
        String A05;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        if (i < 1) {
            A05 = AnonymousClass002.A05("Core pool size ", " should be at least 1", i);
        } else if (!C0SA.A0h(i2, i)) {
            A05 = AnonymousClass002.A06("Max pool size ", " should be greater than or equals to core pool size ", i2, i);
        } else if (i2 > 2097150) {
            A05 = AnonymousClass002.A05("Max pool size ", " should not exceed maximal supported number of threads 2097150", i2);
        } else {
            if (j > 0) {
                this.A05 = new C08050lY() { // from class: X.0mJ
                };
                this.A04 = new C08050lY() { // from class: X.0mJ
                };
                this.parkedWorkersStack = 0L;
                this.A03 = new C08210lp(i + 1);
                this.controlState = i << 42;
                this._isTerminated = 0;
                return;
            }
            StringBuilder A0O = AnonymousClass000.A0O("Idle worker keep alive time ");
            A0O.append(j);
            A05 = AnonymousClass000.A0G(" must be positive", A0O);
        }
        throw AnonymousClass000.A09(A05.toString());
    }

    public static final void A01(AbstractRunnableC08150lj abstractRunnableC08150lj) {
        try {
            abstractRunnableC08150lj.run();
        } catch (Throwable th) {
            Thread currentThread = Thread.currentThread();
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }

    public static final boolean A03(ExecutorC08160lk executorC08160lk, long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = executorC08160lk.A00;
        if (i < i2) {
            int A00 = executorC08160lk.A00();
            if (A00 == 1) {
                if (i2 > 1) {
                    executorC08160lk.A00();
                }
                return true;
            }
            if (A00 > 0) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x005f, code lost:
    
        if (r0 != null) goto L18;
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x006b, code lost:
    
        if (r4 == null) goto L33;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(final java.lang.Runnable r6, final X.C0o3 r7, boolean r8) {
        /*
            r5 = this;
            long r0 = java.lang.System.nanoTime()
            boolean r2 = r6 instanceof X.AbstractRunnableC08150lj
            if (r2 == 0) goto L62
            r2 = r6
            X.0lj r2 = (X.AbstractRunnableC08150lj) r2
            r2.A00 = r0
            r2.A01 = r7
        Lf:
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof X.C08170ll
            r4 = 0
            if (r0 == 0) goto L35
            X.0ll r3 = (X.C08170ll) r3
            if (r3 == 0) goto L35
            X.0lk r0 = r3.A06
            boolean r0 = X.C02940Rv.A0D(r0, r5)
            if (r0 == 0) goto L35
            r4 = r3
            X.0lo r1 = r3.A03
            X.0lo r0 = X.EnumC08200lo.TERMINATED
            if (r1 == r0) goto L35
            X.0o3 r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L56
            X.0lo r0 = X.EnumC08200lo.BLOCKING
            if (r1 != r0) goto L56
        L35:
            r0 = r2
        L36:
            X.0o3 r1 = r0.A01
            int r3 = r1.A00
            r1 = 1
            if (r3 != r1) goto L53
            X.0mJ r1 = r5.A04
        L3f:
            boolean r0 = r1.A02(r0)
            if (r0 != 0) goto L68
            java.lang.String r1 = "DefaultDispatcher"
            java.lang.String r0 = " was terminated"
            java.lang.String r1 = X.C02940Rv.A00(r1, r0)
            java.util.concurrent.RejectedExecutionException r0 = new java.util.concurrent.RejectedExecutionException
            r0.<init>(r1)
            throw r0
        L53:
            X.0mJ r1 = r5.A05
            goto L3f
        L56:
            r0 = 1
            r3.A04 = r0
            X.0lm r0 = r3.A05
            X.0lj r0 = r0.A02(r2, r8)
            if (r0 == 0) goto L68
            goto L36
        L62:
            X.0ln r2 = new X.0ln
            r2.<init>(r6, r7, r0)
            goto Lf
        L68:
            if (r8 == 0) goto L6d
            r3 = 1
            if (r4 != 0) goto L6e
        L6d:
            r3 = 0
        L6e:
            X.0o3 r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L88
            if (r3 != 0) goto L87
            boolean r0 = A02(r5)
            if (r0 != 0) goto L87
            long r0 = r5.controlState
            boolean r0 = A03(r5, r0)
        L82:
            if (r0 != 0) goto L87
            A02(r5)
        L87:
            return
        L88:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = X.ExecutorC08160lk.A08
            r0 = 2097152(0x200000, double:1.036131E-317)
            long r1 = r2.addAndGet(r5, r0)
            if (r3 != 0) goto L87
            boolean r0 = A02(r5)
            if (r0 != 0) goto L87
            boolean r0 = A03(r5, r1)
            goto L82
        */
        throw new UnsupportedOperationException("Method not decompiled: X.ExecutorC08160lk.A04(java.lang.Runnable, X.0o3, boolean):void");
    }

    public final String toString() {
        StringBuilder A0L;
        char c;
        ArrayList A0R = AnonymousClass000.A0R();
        C08210lp c08210lp = this.A03;
        int length = c08210lp.array.length();
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 1;
        while (i6 < length) {
            int i7 = i6 + 1;
            C08170ll c08170ll = (C08170ll) c08210lp.A00(i6);
            if (c08170ll != null) {
                C08180lm c08180lm = c08170ll.A05;
                Object obj = c08180lm.lastScheduledTask;
                int i8 = c08180lm.producerIndex - c08180lm.consumerIndex;
                if (obj != null) {
                    i8++;
                }
                switch (c08170ll.A03) {
                    case CPU_ACQUIRED:
                        i++;
                        A0L = AnonymousClass000.A0L();
                        A0L.append(i8);
                        c = 'c';
                        break;
                    case BLOCKING:
                        i2++;
                        A0L = AnonymousClass000.A0L();
                        A0L.append(i8);
                        c = 'b';
                        break;
                    case PARKING:
                        i3++;
                        continue;
                    case DORMANT:
                        i4++;
                        if (i8 <= 0) {
                            break;
                        } else {
                            A0L = AnonymousClass000.A0L();
                            A0L.append(i8);
                            c = 'd';
                            break;
                        }
                    case TERMINATED:
                        i5++;
                        continue;
                }
                A0R.add(AnonymousClass000.A0J(A0L, c));
            }
            i6 = i7;
        }
        long j = this.controlState;
        StringBuilder A0O = AnonymousClass000.A0O("DefaultDispatcher");
        A0O.append('@');
        C0S9.A1J(A0O, System.identityHashCode(this));
        A0O.append("[Pool Size {core = ");
        int i9 = this.A00;
        A0O.append(i9);
        A0O.append(", max = ");
        A0O.append(this.A01);
        A0O.append("}, Worker States {CPU = ");
        A0O.append(i);
        A0O.append(", blocking = ");
        A0O.append(i2);
        A0O.append(", parked = ");
        A0O.append(i3);
        A0O.append(", dormant = ");
        A0O.append(i4);
        A0O.append(", terminated = ");
        A0O.append(i5);
        A0O.append("}, running workers queues = ");
        A0O.append(A0R);
        A0O.append(", global CPU queue size = ");
        A0O.append(A00());
        A0O.append(", global blocking queue size = ");
        A0O.append(A00());
        A0O.append(", Control State {created workers= ");
        A0O.append((int) (2097151 & j));
        A0O.append(", blocking tasks = ");
        A0O.append((int) ((4398044413952L & j) >> 21));
        A0O.append(", CPUs acquired = ");
        A0O.append(i9 - ((int) ((9223367638808264704L & j) >> 42)));
        return AnonymousClass000.A0G("}]", A0O);
    }
}
