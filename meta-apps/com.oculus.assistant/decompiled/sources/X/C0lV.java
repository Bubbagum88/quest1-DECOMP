package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.0lV, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0lV extends AbstractC08070lb implements C0iL {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(C0lV.class, Object.class, "_queue");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(C0lV.class, Object.class, "_delayed");
    public volatile /* synthetic */ Object _queue = null;
    public volatile /* synthetic */ Object _delayed = null;
    public volatile /* synthetic */ int _isCompleted = 0;

    /* JADX WARN: Code restructure failed: missing block: B:15:0x0045, code lost:
    
        return false;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static final boolean A01(java.lang.Runnable r5, X.C0lV r6) {
        /*
        L0:
            java.lang.Object r4 = r6._queue
            int r0 = r6._isCompleted
            r1 = 0
            if (r0 != 0) goto L45
            r3 = 1
            if (r4 != 0) goto L14
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C0lV.A01
            r0 = 0
            boolean r0 = r1.compareAndSet(r6, r0, r5)
        L11:
            if (r0 == 0) goto L0
        L13:
            return r3
        L14:
            boolean r0 = r4 instanceof X.C0lZ
            if (r0 == 0) goto L2d
            r2 = r4
            X.0lZ r2 = (X.C0lZ) r2
            int r0 = r2.A00(r5)
            if (r0 == 0) goto L13
            if (r0 != r3) goto L45
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.C0lV.A01
            X.0lZ r0 = r2.A02()
            r1.compareAndSet(r6, r4, r0)
            goto L0
        L2d:
            X.0mB r0 = X.C08390mA.A00
            if (r4 == r0) goto L45
            r0 = 8
            X.0lZ r1 = new X.0lZ
            r1.<init>(r0, r3)
            r1.A00(r4)
            r1.A00(r5)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.C0lV.A01
            boolean r0 = r0.compareAndSet(r6, r4, r1)
            goto L11
        L45:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0lV.A01(java.lang.Runnable, X.0lV):boolean");
    }

    @Override // X.C0kW
    public void A07() {
        boolean compareAndSet;
        InterfaceC10030qR A02;
        C07780ks.A00.set(null);
        this._isCompleted = 1;
        while (true) {
            Object obj = this._queue;
            if (obj != null) {
                if (!(obj instanceof C0lZ)) {
                    if (obj == C08390mA.A00) {
                        break;
                    }
                    C0lZ c0lZ = new C0lZ(8, true);
                    c0lZ.A00(obj);
                    compareAndSet = A01.compareAndSet(this, obj, c0lZ);
                } else {
                    ((C0lZ) obj).A03();
                    break;
                }
            } else {
                compareAndSet = A01.compareAndSet(this, null, C08390mA.A00);
            }
            if (compareAndSet) {
                break;
            }
        }
        while (A06() <= 0) {
        }
        long nanoTime = System.nanoTime();
        while (true) {
            C08040lX c08040lX = (C08040lX) this._delayed;
            if (c08040lX == null) {
                return;
            }
            synchronized (c08040lX) {
                A02 = c08040lX._size > 0 ? c08040lX.A02(0) : null;
            }
            C0lW c0lW = (C0lW) A02;
            if (c0lW == null) {
                return;
            } else {
                A0C(c0lW, nanoTime);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:55:0x004c, code lost:
    
        if ((r0 - r4) > 0) goto L29;
     */
    /* JADX WARN: Removed duplicated region for block: B:68:0x008a A[Catch: all -> 0x00d6, TryCatch #0 {, blocks: (B:41:0x0027, B:44:0x0030, B:51:0x003d, B:54:0x0046, B:56:0x0051, B:58:0x0058, B:59:0x005a, B:61:0x005e, B:63:0x0064, B:64:0x0067, B:65:0x0069, B:68:0x008a, B:70:0x0099, B:75:0x0074, B:77:0x0079, B:78:0x00cb, B:79:0x00d5, B:80:0x004e, B:81:0x002d), top: B:40:0x0027, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x009d A[EDGE_INSN: B:74:0x009d->B:72:0x009d BREAK  A[LOOP:0: B:66:0x0087->B:70:0x0099], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0E(X.C0lW r12, long r13) {
        /*
            Method dump skipped, instructions count: 224
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0lV.A0E(X.0lW, long):void");
    }

    public final boolean A0F() {
        C08040lX c08040lX;
        C08410mC c08410mC = this.A01;
        if ((c08410mC == null ? true : C0S9.A1N(c08410mC.A00, c08410mC.A01)) && ((c08040lX = (C08040lX) this._delayed) == null || c08040lX._size == 0)) {
            Object obj = this._queue;
            if (obj == null) {
                return true;
            }
            if (obj instanceof C0lZ) {
                long j = ((C0lZ) obj)._state;
                return ((int) ((1073741823 & j) >> 0)) == ((int) ((j & 1152921503533105152L) >> 30));
            }
            if (obj == C08390mA.A00) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:8:0x001e, code lost:
    
        if (r1 < 4611686018427387903L) goto L10;
     */
    @Override // X.C0iL
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC09010oC A3g(final java.lang.Runnable r6, X.C0Iu r7, long r8) {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.RunnableC08030lU
            if (r0 == 0) goto L31
            r1 = 0
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 <= 0) goto L20
            r1 = 9223372036854(0x8637bd05af6, double:4.5569512622224E-311)
            int r0 = (r8 > r1 ? 1 : (r8 == r1 ? 0 : -1))
            if (r0 >= 0) goto L2e
            r1 = 1000000(0xf4240, double:4.940656E-318)
            long r1 = r1 * r8
            r3 = 4611686018427387903(0x3fffffffffffffff, double:1.9999999999999998)
            int r0 = (r1 > r3 ? 1 : (r1 == r3 ? 0 : -1))
            if (r0 >= 0) goto L2e
        L20:
            long r3 = java.lang.System.nanoTime()
            long r1 = r1 + r3
            X.0ld r0 = new X.0ld
            r0.<init>(r6, r1)
            r5.A0E(r0, r3)
            return r0
        L2e:
            X.0m4 r0 = X.C08330m4.A00
            return r0
        L31:
            X.0iL r0 = X.C07710kk.A00
            X.0oC r0 = r0.A3g(r6, r7, r8)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0lV.A3g(java.lang.Runnable, X.0Iu, long):X.0oC");
    }

    @Override // X.C0iL
    public final void A5t(final C07510kI c07510kI, long j) {
        long j2 = 0;
        if (j > 0) {
            if (j >= 9223372036854L) {
                return;
            }
            j2 = 1000000 * j;
            if (j2 >= 4611686018427387903L) {
                return;
            }
        }
        long nanoTime = System.nanoTime();
        final long j3 = j2 + nanoTime;
        C0lW c0lW = new C0lW(c07510kI, this, j3) { // from class: X.0lc
            public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedResumeTask";
            public final C07510kI A00;
            public final /* synthetic */ C0lV A01;

            /* JADX WARN: 'super' call moved to the top of the method (can break code semantics) */
            {
                super(j3);
                this.A01 = this;
                this.A00 = c07510kI;
            }

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.A0F(C0EC.A00, this.A01);
            }

            @Override // X.C0lW
            public final String toString() {
                return C02940Rv.A00(super.toString(), this.A00);
            }
        };
        c07510kI.A0I(new C07610ka(c0lW));
        A0E(c0lW, nanoTime);
    }

    public void A0D(Runnable runnable) {
        if (!A01(runnable, this)) {
            RunnableC08030lU.A00.A0D(runnable);
            return;
        }
        Thread A0B = A0B();
        if (Thread.currentThread() != A0B) {
            LockSupport.unpark(A0B);
        }
    }
}
