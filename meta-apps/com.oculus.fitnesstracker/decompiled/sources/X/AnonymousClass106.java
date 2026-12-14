package X;

import com.oculus.react.accesstoken.AccessTokenModule;
import java.io.Closeable;
import java.util.ArrayList;
import java.util.concurrent.Executor;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicLongFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.106, reason: invalid class name */
/* loaded from: classes2.dex */
public final class AnonymousClass106 implements Executor, Closeable {
    public final int A00;
    public final int A01;
    public final long A02;
    public final C10A A03;
    public final C10F A04;
    public final C10F A05;
    public volatile /* synthetic */ int _isTerminated;
    public volatile /* synthetic */ long controlState;
    public volatile /* synthetic */ long parkedWorkersStack;
    public static final C12940yP A06 = new C12940yP("NOT_IN_STACK");
    public static final /* synthetic */ AtomicLongFieldUpdater A09 = AtomicLongFieldUpdater.newUpdater(AnonymousClass106.class, "parkedWorkersStack");
    public static final /* synthetic */ AtomicLongFieldUpdater A08 = AtomicLongFieldUpdater.newUpdater(AnonymousClass106.class, "controlState");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A07 = AtomicIntegerFieldUpdater.newUpdater(AnonymousClass106.class, "_isTerminated");

    /* JADX WARN: Code restructure failed: missing block: B:13:0x003f, code lost:
    
        if (X.AnonymousClass106.A09.compareAndSet(r12, r8, r0 | r3) == false) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:15:0x0041, code lost:
    
        r5.A07 = r1;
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
    public static final boolean A02(X.AnonymousClass106 r12) {
        /*
        L0:
            r7 = r12
            long r8 = r12.parkedWorkersStack
            r2 = 2097151(0x1fffff, double:1.0361303E-317)
            long r2 = r2 & r8
            int r1 = (int) r2
            X.10A r0 = r12.A03
            java.lang.Object r5 = r0.A00(r1)
            X.107 r5 = (X.AnonymousClass107) r5
            if (r5 != 0) goto L25
            r5 = 0
        L13:
            r2 = 0
            if (r5 != 0) goto L17
            return r2
        L17:
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r1 = X.AnonymousClass107.A09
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
            java.lang.Object r2 = r2.A07
            X.0yP r1 = X.AnonymousClass106.A06
            if (r2 == r1) goto L0
            if (r2 != 0) goto L44
            r0 = 0
        L37:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r6 = X.AnonymousClass106.A09
            long r10 = (long) r0
            long r10 = r10 | r3
            boolean r0 = r6.compareAndSet(r7, r8, r10)
            if (r0 == 0) goto L0
            r5.A07 = r1
            goto L13
        L44:
            X.107 r2 = (X.AnonymousClass107) r2
            int r0 = r2.A06
            if (r0 == 0) goto L2e
            if (r0 >= 0) goto L37
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass106.A02(X.106):boolean");
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x0000, code lost:
    
        continue;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A05(X.AnonymousClass107 r9, int r10, int r11) {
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
            java.lang.Object r1 = r1.A07
            X.0yP r0 = X.AnonymousClass106.A06
            if (r1 == r0) goto L0
            if (r1 != 0) goto L2b
            r0 = 0
        L1e:
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = X.AnonymousClass106.A09
            long r0 = (long) r0
            long r6 = r6 | r0
            boolean r0 = r2.compareAndSet(r3, r4, r6)
            if (r0 == 0) goto L0
            return
        L29:
            r0 = r11
            goto L31
        L2b:
            X.107 r1 = (X.AnonymousClass107) r1
            int r0 = r1.A06
            if (r0 == 0) goto L15
        L31:
            if (r0 >= 0) goto L1e
            goto L0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass106.A05(X.107, int, int):void");
    }

    private final int A00() {
        int i;
        C10A c10a = this.A03;
        synchronized (c10a) {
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
                    if (i4 <= 0 || c10a.A00(i4) != null) {
                        throw AnonymousClass000.A0E("Failed requirement.");
                    }
                    AnonymousClass107 anonymousClass107 = new AnonymousClass107(this, i4);
                    c10a.A01(i4, anonymousClass107);
                    if (i4 != ((int) (2097151 & A08.incrementAndGet(this)))) {
                        throw AnonymousClass000.A0E("Failed requirement.");
                    }
                    anonymousClass107.start();
                    i = i3 + 1;
                }
            }
        }
        return i;
    }

    @Override // java.io.Closeable, java.lang.AutoCloseable
    public final void close() {
        int i;
        AbstractRunnableC13640ze abstractRunnableC13640ze;
        AnonymousClass107 anonymousClass107;
        if (A07.compareAndSet(this, 0, 1)) {
            Thread currentThread = Thread.currentThread();
            AnonymousClass107 anonymousClass1072 = null;
            if ((currentThread instanceof AnonymousClass107) && (anonymousClass107 = (AnonymousClass107) currentThread) != null && C0U5.A09(anonymousClass107.A08, this)) {
                anonymousClass1072 = anonymousClass107;
            }
            C10A c10a = this.A03;
            synchronized (c10a) {
                i = (int) (this.controlState & 2097151);
            }
            if (1 <= i) {
                int i2 = 1;
                while (true) {
                    int i3 = i2 + 1;
                    Object A00 = c10a.A00(i2);
                    C0U5.A03(A00);
                    AnonymousClass107 anonymousClass1073 = (AnonymousClass107) A00;
                    if (anonymousClass1073 != anonymousClass1072) {
                        while (anonymousClass1073.isAlive()) {
                            LockSupport.unpark(anonymousClass1073);
                            anonymousClass1073.join(AccessTokenModule.TOKEN_FETCH_TIMEOUT_MS);
                        }
                        AnonymousClass108 anonymousClass108 = anonymousClass1073.A05;
                        C10F c10f = this.A04;
                        Object andSet = AnonymousClass108.A03.getAndSet(anonymousClass108, null);
                        if (andSet != null) {
                            c10f.A02(andSet);
                        }
                        while (true) {
                            AbstractRunnableC13640ze A002 = AnonymousClass108.A00(anonymousClass108);
                            if (A002 == null) {
                                break;
                            } else {
                                c10f.A02(A002);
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
            C10F c10f2 = this.A04;
            while (true) {
                AnonymousClass104 anonymousClass104 = (AnonymousClass104) c10f2._cur;
                if (anonymousClass104.A03()) {
                    break;
                } else {
                    AnonymousClass105.A00.compareAndSet(c10f2, anonymousClass104, anonymousClass104.A02());
                }
            }
            C10F c10f3 = this.A05;
            while (true) {
                AnonymousClass104 anonymousClass1042 = (AnonymousClass104) c10f3._cur;
                if (anonymousClass1042.A03()) {
                    break;
                } else {
                    AnonymousClass105.A00.compareAndSet(c10f3, anonymousClass1042, anonymousClass1042.A02());
                }
            }
            while (true) {
                if (anonymousClass1072 != null) {
                    abstractRunnableC13640ze = anonymousClass1072.A02(true);
                    if (abstractRunnableC13640ze != null) {
                        continue;
                        A01(abstractRunnableC13640ze);
                    }
                }
                abstractRunnableC13640ze = (AbstractRunnableC13640ze) c10f3.A01();
                if (abstractRunnableC13640ze == null && (abstractRunnableC13640ze = (AbstractRunnableC13640ze) c10f2.A01()) == null) {
                    break;
                }
                A01(abstractRunnableC13640ze);
            }
            if (anonymousClass1072 != null) {
                anonymousClass1072.A03(AnonymousClass109.TERMINATED);
            }
            this.parkedWorkersStack = 0L;
            this.controlState = 0L;
        }
    }

    @Override // java.util.concurrent.Executor
    public final void execute(Runnable runnable) {
        A04(runnable, C12990yU.A06);
    }

    /* JADX WARN: Type inference failed for: r0v15, types: [X.10F] */
    /* JADX WARN: Type inference failed for: r0v16, types: [X.10F] */
    public AnonymousClass106(int i, long j, int i2) {
        String A072;
        this.A00 = i;
        this.A01 = i2;
        this.A02 = j;
        if (i < 1) {
            A072 = C000200j.A07(i, "Core pool size ", " should be at least 1");
        } else if (!C06910gm.A1V(i2, i)) {
            A072 = C000200j.A0G("Max pool size ", " should be greater than or equals to core pool size ", i2, i);
        } else if (i2 > 2097150) {
            A072 = C000200j.A07(i2, "Max pool size ", " should not exceed maximal supported number of threads 2097150");
        } else {
            if (j > 0) {
                this.A05 = new AnonymousClass105() { // from class: X.10F
                };
                this.A04 = new AnonymousClass105() { // from class: X.10F
                };
                this.parkedWorkersStack = 0L;
                this.A03 = new C10A(i + 1);
                this.controlState = i << 42;
                this._isTerminated = 0;
                return;
            }
            StringBuilder A0h = AnonymousClass000.A0h("Idle worker keep alive time ");
            A0h.append(j);
            A072 = AnonymousClass000.A0P(" must be positive", A0h);
        }
        throw AnonymousClass000.A0E(A072);
    }

    public static final void A01(AbstractRunnableC13640ze abstractRunnableC13640ze) {
        try {
            abstractRunnableC13640ze.run();
        } catch (Throwable th) {
            Thread currentThread = Thread.currentThread();
            currentThread.getUncaughtExceptionHandler().uncaughtException(currentThread, th);
        }
    }

    public static final boolean A03(AnonymousClass106 anonymousClass106, long j) {
        int i = ((int) (2097151 & j)) - ((int) ((j & 4398044413952L) >> 21));
        if (i < 0) {
            i = 0;
        }
        int i2 = anonymousClass106.A00;
        if (i < i2) {
            int A00 = anonymousClass106.A00();
            if (A00 == 1) {
                if (i2 > 1) {
                    anonymousClass106.A00();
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
    public final void A04(final java.lang.Runnable r5, final X.C13000yV r6) {
        /*
            r4 = this;
            long r0 = java.lang.System.nanoTime()
            boolean r2 = r5 instanceof X.AbstractRunnableC13640ze
            if (r2 == 0) goto L60
            r2 = r5
            X.0ze r2 = (X.AbstractRunnableC13640ze) r2
            r2.A00 = r0
            r2.A01 = r6
        Lf:
            java.lang.Thread r3 = java.lang.Thread.currentThread()
            boolean r0 = r3 instanceof X.AnonymousClass107
            if (r0 == 0) goto L33
            X.107 r3 = (X.AnonymousClass107) r3
            if (r3 == 0) goto L33
            X.106 r0 = r3.A08
            boolean r0 = X.C0U5.A09(r0, r4)
            if (r0 == 0) goto L33
            X.109 r1 = r3.A03
            X.109 r0 = X.AnonymousClass109.TERMINATED
            if (r1 == r0) goto L33
            X.0yV r0 = r2.A01
            int r0 = r0.A00
            if (r0 != 0) goto L54
            X.109 r0 = X.AnonymousClass109.BLOCKING
            if (r1 != r0) goto L54
        L33:
            r0 = r2
        L34:
            X.0yV r1 = r0.A01
            int r3 = r1.A00
            r1 = 1
            if (r3 != r1) goto L51
            X.10F r1 = r4.A04
        L3d:
            boolean r0 = r1.A02(r0)
            if (r0 != 0) goto L66
            java.lang.String r1 = "DefaultDispatcher"
            java.lang.String r0 = " was terminated"
            java.lang.String r1 = X.C0U5.A00(r1, r0)
            java.util.concurrent.RejectedExecutionException r0 = new java.util.concurrent.RejectedExecutionException
            r0.<init>(r1)
            throw r0
        L51:
            X.10F r1 = r4.A05
            goto L3d
        L54:
            r0 = 1
            r3.A04 = r0
            X.108 r0 = r3.A05
            X.0ze r0 = r0.A01(r2)
            if (r0 == 0) goto L66
            goto L34
        L60:
            X.0zf r2 = new X.0zf
            r2.<init>(r5, r6, r0)
            goto Lf
        L66:
            X.0yV r0 = r2.A01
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
            java.util.concurrent.atomic.AtomicLongFieldUpdater r2 = X.AnonymousClass106.A08
            r0 = 2097152(0x200000, double:1.036131E-317)
            long r1 = r2.addAndGet(r4, r0)
            boolean r0 = A02(r4)
            if (r0 == 0) goto L74
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass106.A04(java.lang.Runnable, X.0yV):void");
    }

    public final String toString() {
        StringBuilder A0e;
        char c;
        ArrayList A0i = AnonymousClass000.A0i();
        C10A c10a = this.A03;
        int length = c10a.A00.length();
        int i = 0;
        int i2 = 0;
        int i3 = 0;
        int i4 = 0;
        int i5 = 0;
        int i6 = 1;
        while (i6 < length) {
            int i7 = i6 + 1;
            AnonymousClass107 anonymousClass107 = (AnonymousClass107) c10a.A00(i6);
            if (anonymousClass107 != null) {
                AnonymousClass108 anonymousClass108 = anonymousClass107.A05;
                Object obj = anonymousClass108.lastScheduledTask;
                int i8 = anonymousClass108.producerIndex - anonymousClass108.consumerIndex;
                if (obj != null) {
                    i8++;
                }
                switch (anonymousClass107.A03) {
                    case CPU_ACQUIRED:
                        i++;
                        A0e = AnonymousClass000.A0e();
                        A0e.append(i8);
                        c = 'c';
                        break;
                    case BLOCKING:
                        i2++;
                        A0e = AnonymousClass000.A0e();
                        A0e.append(i8);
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
                            A0e = AnonymousClass000.A0e();
                            A0e.append(i8);
                            c = 'd';
                            break;
                        }
                    case TERMINATED:
                        i5++;
                        continue;
                }
                A0i.add(C06910gm.A0o(A0e, c));
            }
            i6 = i7;
        }
        long j = this.controlState;
        StringBuilder A0h = AnonymousClass000.A0h("DefaultDispatcher");
        A0h.append('@');
        A0h.append(C06910gm.A0i(this));
        A0h.append("[Pool Size {core = ");
        int i9 = this.A00;
        A0h.append(i9);
        A0h.append(", max = ");
        A0h.append(this.A01);
        A0h.append("}, Worker States {CPU = ");
        A0h.append(i);
        A0h.append(", blocking = ");
        A0h.append(i2);
        A0h.append(", parked = ");
        A0h.append(i3);
        A0h.append(", dormant = ");
        A0h.append(i4);
        A0h.append(", terminated = ");
        A0h.append(i5);
        A0h.append("}, running workers queues = ");
        A0h.append(A0i);
        A0h.append(", global CPU queue size = ");
        A0h.append(A00());
        A0h.append(", global blocking queue size = ");
        A0h.append(A00());
        A0h.append(", Control State {created workers= ");
        A0h.append((int) (2097151 & j));
        A0h.append(", blocking tasks = ");
        A0h.append((int) ((4398044413952L & j) >> 21));
        A0h.append(", CPUs acquired = ");
        A0h.append(i9 - ((int) ((9223367638808264704L & j) >> 42)));
        return AnonymousClass000.A0P("}]", A0h);
    }
}
