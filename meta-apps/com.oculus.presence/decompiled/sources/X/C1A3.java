package X;

import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.jvm.internal.Intrinsics;

/* renamed from: X.1A3, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1A3 implements Executor, Closeable {
    public final int A00;
    public final int A01;
    public final long A02;
    public final C1AF A03;
    public final C1AN A04;
    public final C1AN A05;
    public volatile /* synthetic */ int _isTerminated;
    public volatile /* synthetic */ long controlState;
    public volatile /* synthetic */ long parkedWorkersStack;
    public static final C17Q A06 = new C17Q("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater A09 = AtomicLongFieldUpdater.newUpdater(C1A3.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater A08 = AtomicLongFieldUpdater.newUpdater(C1A3.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(C1A3.class, "_isTerminated");

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003f, code lost:
    
        if (X.C1A3.A09.compareAndSet(r12, r8, r0 | r3) == false) goto L34;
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
    public static final boolean A02(X.C1A3 r12) {
        /*
        L0:
            r7 = r12
            long r8 = r12.parkedWorkersStack
            r2 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r8
            int r1 = (int) r2
            X.1AF r0 = r12.A03
            java.lang.Object r5 = r0.A00(r1)
            X.1A4 r5 = (X.C1A4) r5
            if (r5 != 0) goto L25
            r5 = 0
        L13:
            r2 = 0
            if (r5 != 0) goto L17
            return r2
        L17:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = X.C1A4.A07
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
            X.17Q r1 = X.C1A3.A06
            if (r2 == r1) goto L0
            if (r2 != 0) goto L44
            r0 = 0
        L37:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r6 = X.C1A3.A09
            long r10 = (long) r0
            long r10 = r10 | r3
            boolean r0 = r6.compareAndSet(r7, r8, r10)
            if (r0 == 0) goto L0
            r5.nextParkedWorker = r1
            goto L13
        L44:
            X.1A4 r2 = (X.C1A4) r2
            int r0 = r2.indexInArray
            if (r0 == 0) goto L2e
            if (r0 >= 0) goto L37
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A3.A02(X.1A3):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(X.C1A4 r10, int r11, int r12) {
        /*
            r9 = this;
        L0:
            r4 = r9
            long r5 = r9.parkedWorkersStack
            r0 = 2097151(0x1fffff, double:1.0361303E-317)
            long r0 = r0 & r5
            int r2 = (int) r0
            r7 = 2097152(0x200000, double:1.036131E-317)
            long r7 = r7 + r5
            r0 = -2097152(0xffffffffffe00000, double:NaN)
            long r7 = r7 & r0
            if (r2 != r11) goto L31
            if (r12 != 0) goto L29
            r1 = r10
        L15:
            java.lang.Object r1 = r1.nextParkedWorker
            X.17Q r0 = X.C1A3.A06
            if (r1 == r0) goto L0
            if (r1 != 0) goto L2b
            r2 = 0
        L1e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r3 = X.C1A3.A09
            long r0 = (long) r2
            long r7 = r7 | r0
            boolean r0 = r3.compareAndSet(r4, r5, r7)
            if (r0 == 0) goto L0
            return
        L29:
            r2 = r12
            goto L31
        L2b:
            X.1A4 r1 = (X.C1A4) r1
            int r2 = r1.indexInArray
            if (r2 == 0) goto L15
        L31:
            if (r2 >= 0) goto L1e
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A3.A05(X.1A4, int, int):void");
    }

    private final int A00() {
        int i;
        C1AF c1af = this.A03;
        synchronized (c1af) {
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
                    if (i4 <= 0 || c1af.A00(i4) != null) {
                        throw AnonymousClass000.A0X("Failed requirement.");
                    }
                    C1A4 c1a4 = new C1A4(this, i4);
                    c1af.A01(i4, c1a4);
                    if (i4 != ((int) (2097151 & A08.incrementAndGet(this)))) {
                        throw AnonymousClass000.A0X("Failed requirement.");
                    }
                    c1a4.start();
                    i = i3 + 1;
                }
            }
        }
        return i;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        C1A1 c1a1;
        C1A4 c1a4;
        if (A07.compareAndSet(this, 0, 1)) {
            Thread currentThread = Thread.currentThread();
            C1A4 c1a42 = null;
            if ((currentThread instanceof C1A4) && (c1a4 = (C1A4) currentThread) != null && Intrinsics.areEqual(c1a4.A06, this)) {
                c1a42 = c1a4;
            }
            C1AF c1af = this.A03;
            synchronized (c1af) {
                i = (int) (this.controlState & 2097151);
            }
            if (1 <= i) {
                int i2 = 1;
                while (true) {
                    int i3 = i2 + 1;
                    Object A00 = c1af.A00(i2);
                    Intrinsics.checkNotNull(A00);
                    C1A4 c1a43 = (C1A4) A00;
                    if (c1a43 != c1a42) {
                        while (c1a43.isAlive()) {
                            LockSupport.unpark(c1a43);
                            c1a43.join(10000L);
                        }
                        C1A5 c1a5 = c1a43.A05;
                        C1AN c1an = this.A04;
                        Object andSet = C1A5.A03.getAndSet(c1a5, null);
                        if (andSet != null) {
                            c1an.A02(andSet);
                        }
                        while (true) {
                            C1A1 A002 = C1A5.A00(c1a5);
                            if (A002 == null) {
                                break;
                            } else {
                                c1an.A02(A002);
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
            C1AN c1an2 = this.A04;
            while (true) {
                C025319x c025319x = (C025319x) c1an2._cur;
                if (c025319x.A03()) {
                    break;
                } else {
                    C025519z.A00.compareAndSet(c1an2, c025319x, c025319x.A02());
                }
            }
            C1AN c1an3 = this.A05;
            while (true) {
                C025319x c025319x2 = (C025319x) c1an3._cur;
                if (c025319x2.A03()) {
                    break;
                } else {
                    C025519z.A00.compareAndSet(c1an3, c025319x2, c025319x2.A02());
                }
            }
            while (true) {
                if (c1a42 != null) {
                    c1a1 = c1a42.A02(true);
                    if (c1a1 != null) {
                        continue;
                        A01(c1a1);
                    }
                }
                c1a1 = (C1A1) c1an3.A01();
                if (c1a1 == null && (c1a1 = (C1A1) c1an2.A01()) == null) {
                    break;
                }
                A01(c1a1);
            }
            if (c1a42 != null) {
                c1a42.A03(AnonymousClass006.A06);
            }
            this.parkedWorkersStack = 0L;
            this.controlState = 0L;
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A04(runnable, C024819s.A06);
    }

    /* JADX WARN: Type inference failed for: r0v15, types: [X.1AN] */
    /* JADX WARN: Type inference failed for: r0v16, types: [X.1AN] */
    public C1A3(long j, int i, int i2) {
        String A092;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        if (i < 1) {
            A092 = C00170Hu.A09("Core pool size ", " should be at least 1", i);
        } else if (!AnonymousClass003.A0v(i2, i)) {
            A092 = C00170Hu.A0A("Max pool size ", " should be greater than or equals to core pool size ", i2, i);
        } else if (i2 > 2097150) {
            A092 = C00170Hu.A09("Max pool size ", " should not exceed maximal supported number of threads 2097150", i2);
        } else {
            if (j > 0) {
                this.A05 = new C025519z() { // from class: X.1AN
                };
                this.A04 = new C025519z() { // from class: X.1AN
                };
                this.parkedWorkersStack = 0L;
                this.A03 = new C1AF(this.A00 + 1);
                this.controlState = this.A00 << 42;
                this._isTerminated = 0;
                return;
            }
            StringBuilder A0o = AnonymousClass000.A0o("Idle worker keep alive time ");
            A0o.append(j);
            A092 = AnonymousClass000.A0k(" must be positive", A0o);
        }
        throw AnonymousClass000.A0X(A092);
    }

    public static final void A01(C1A1 c1a1) {
        try {
            c1a1.run();
        } catch (Throwable th) {
            Thread currentThread = Thread.currentThread();
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }

    public static final boolean A03(C1A3 c1a3, long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = c1a3.A00;
        if (i < i2) {
            int A00 = c1a3.A00();
            if (A00 == 1) {
                if (i2 > 1) {
                    c1a3.A00();
                }
                return true;
            }
            if (A00 > 0) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x005d, code lost:
    
        if (r0 != null) goto L18;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A04(final java.lang.Runnable r5, final X.C1AW r6) {
        /*
            r4 = this;
            long r0 = java.lang.System.nanoTime()
            boolean r2 = r5 instanceof X.C1A1
            if (r2 == 0) goto L60
            r2 = r5
            X.1A1 r2 = (X.C1A1) r2
            r2.A00 = r0
            r2.A01 = r6
        Lf:
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof X.C1A4
            if (r0 == 0) goto L33
            X.1A4 r3 = (X.C1A4) r3
            if (r3 == 0) goto L33
            X.1A3 r0 = r3.A06
            boolean r0 = kotlin.jvm.internal.Intrinsics.areEqual(r0, r4)
            if (r0 == 0) goto L33
            java.lang.Integer r1 = r3.A03
            java.lang.Integer r0 = X.AnonymousClass006.A06
            if (r1 == r0) goto L33
            X.1AW r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L54
            java.lang.Integer r0 = X.AnonymousClass006.A01
            if (r1 != r0) goto L54
        L33:
            r0 = r2
        L34:
            X.1AW r1 = r0.A01
            int r3 = r1.A00
            r1 = 1
            if (r3 != r1) goto L51
            X.1AN r1 = r4.A04
        L3d:
            boolean r0 = r1.A02(r0)
            if (r0 != 0) goto L66
            java.lang.String r1 = "DefaultDispatcher"
            java.lang.String r0 = " was terminated"
            java.lang.String r1 = kotlin.jvm.internal.Intrinsics.stringPlus(r1, r0)
            java.util.concurrent.RejectedExecutionException r0 = new java.util.concurrent.RejectedExecutionException
            r0.<init>(r1)
            throw r0
        L51:
            X.1AN r1 = r4.A05
            goto L3d
        L54:
            r0 = 1
            r3.A04 = r0
            X.1A5 r0 = r3.A05
            X.1A1 r0 = r0.A01(r2)
            if (r0 == 0) goto L66
            goto L34
        L60:
            X.1A2 r2 = new X.1A2
            r2.<init>(r5, r6, r0)
            goto Lf
        L66:
            X.1AW r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L7e
            boolean r0 = A02(r4)
            if (r0 != 0) goto L7d
            long r1 = r4.controlState
        L74:
            boolean r0 = A03(r4, r1)
            if (r0 != 0) goto L7d
            A02(r4)
        L7d:
            return
        L7e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = X.C1A3.A08
            r0 = 2097152(0x200000, double:1.036131E-317)
            long r1 = r2.addAndGet(r4, r0)
            boolean r0 = A02(r4)
            if (r0 == 0) goto L74
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1A3.A04(java.lang.Runnable, X.1AW):void");
    }

    public final String toString() {
        StringBuilder A0z;
        char c;
        ArrayList A0v = AnonymousClass000.A0v();
        C1AF c1af = this.A03;
        int length = c1af.array.length();
        int i = 1;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 0;
        while (i < length) {
            int i7 = i + 1;
            C1A4 c1a4 = (C1A4) c1af.A00(i);
            if (c1a4 != null) {
                C1A5 c1a5 = c1a4.A05;
                Object obj = c1a5.lastScheduledTask;
                int i8 = c1a5.producerIndex - c1a5.consumerIndex;
                if (obj != null) {
                    i8++;
                }
                switch (c1a4.A03.intValue()) {
                    case 0:
                        i2++;
                        A0z = AnonymousClass001.A0z();
                        A0z.append(i8);
                        c = 'c';
                        break;
                    case 1:
                        i3++;
                        A0z = AnonymousClass001.A0z();
                        A0z.append(i8);
                        c = 'b';
                        break;
                    case 2:
                        i4++;
                        continue;
                    case 3:
                        i5++;
                        if (i8 <= 0) {
                            break;
                        } else {
                            A0z = AnonymousClass001.A0z();
                            A0z.append(i8);
                            c = 'd';
                            break;
                        }
                    case 4:
                        i6++;
                        continue;
                }
                A0v.add(AnonymousClass000.A0l(A0z, c));
            }
            i = i7;
        }
        long j = this.controlState;
        StringBuilder A0o = AnonymousClass000.A0o("DefaultDispatcher");
        A0o.append('@');
        A0o.append(C02000zV.A0r(this));
        A0o.append("[Pool Size {core = ");
        int i9 = this.A00;
        A0o.append(i9);
        A0o.append(", max = ");
        A0o.append(this.A01);
        A0o.append("}, Worker States {CPU = ");
        A0o.append(i2);
        A0o.append(", blocking = ");
        A0o.append(i3);
        A0o.append(", parked = ");
        A0o.append(i4);
        A0o.append(", dormant = ");
        A0o.append(i5);
        A0o.append(", terminated = ");
        A0o.append(i6);
        A0o.append("}, running workers queues = ");
        A0o.append(A0v);
        A0o.append(", global CPU queue size = ");
        A0o.append(A00());
        A0o.append(", global blocking queue size = ");
        A0o.append(A00());
        A0o.append(", Control State {created workers= ");
        A0o.append((int) (2097151 & j));
        A0o.append(", blocking tasks = ");
        A0o.append((int) ((4398044413952L & j) >> 21));
        A0o.append(", CPUs acquired = ");
        A0o.append(i9 - ((int) ((j & 9223367638808264704L) >> 42)));
        return AnonymousClass000.A0k("}]", A0o);
    }
}
