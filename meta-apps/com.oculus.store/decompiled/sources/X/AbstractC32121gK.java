package X;

import java.util.concurrent.RejectedExecutionException;
import java.util.concurrent.atomic.AtomicIntegerFieldUpdater;
import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;

/* renamed from: X.1gK, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC32121gK extends AbstractC32201gS implements InterfaceC17390qh {
    public volatile /* synthetic */ Object _delayed$volatile;
    public volatile /* synthetic */ int _isCompleted$volatile;
    public volatile /* synthetic */ Object _queue$volatile;
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(AbstractC32121gK.class, Object.class, "_queue$volatile");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC32121gK.class, Object.class, "_delayed$volatile");
    public static final /* synthetic */ AtomicIntegerFieldUpdater A00 = AtomicIntegerFieldUpdater.newUpdater(AbstractC32121gK.class, "_isCompleted$volatile");

    private final void A01() {
        InterfaceC32631hC interfaceC32631hCA02;
        C32131gL c32131gL = (C32131gL) A01.get(this);
        if (c32131gL == null || C32131gL.A01.get(c32131gL) == 0) {
            return;
        }
        long jNanoTime = System.nanoTime();
        do {
            synchronized (c32131gL) {
                Object[] objArr = c32131gL.A00;
                Object obj = objArr != null ? objArr[0] : null;
                interfaceC32631hCA02 = null;
                if (obj != null) {
                    AbstractRunnableC32161gO abstractRunnableC32161gO = (AbstractRunnableC32161gO) obj;
                    if (jNanoTime - abstractRunnableC32161gO.A01 >= 0 && A02(abstractRunnableC32161gO)) {
                        interfaceC32631hCA02 = c32131gL.A02(0);
                    }
                }
            }
        } while (interfaceC32631hCA02 != null);
    }

    /* JADX WARN: Code restructure failed: missing block: B:12:0x001d, code lost:
    
        return true;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final boolean A02(java.lang.Runnable r7) {
        /*
            r6 = this;
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r4 = X.AbstractC32121gK.A02
        L2:
            java.lang.Object r5 = r4.get(r6)
            java.util.concurrent.atomic.AtomicIntegerFieldUpdater r0 = X.AbstractC32121gK.A00
            int r1 = r0.get(r6)
            r0 = 1
            if (r1 == r0) goto L10
            r0 = 0
        L10:
            r1 = 0
            if (r0 != 0) goto L4f
            r3 = 1
            if (r5 != 0) goto L1e
            r0 = 0
            boolean r0 = X.AbstractC31961g2.A00(r6, r0, r7, r4)
        L1b:
            if (r0 == 0) goto L2
        L1d:
            return r3
        L1e:
            boolean r0 = r5 instanceof X.C32151gN
            if (r0 == 0) goto L39
            r2 = r5
            X.1gN r2 = (X.C32151gN) r2
            int r0 = r2.A02(r7)
            if (r0 == 0) goto L1d
            if (r0 != r3) goto L4f
            long r0 = X.C32151gN.A00(r2)
            X.1gN r0 = X.C32151gN.A01(r2, r0)
            X.AbstractC31961g2.A00(r6, r5, r0, r4)
            goto L2
        L39:
            X.1ef r0 = X.AbstractC32431gp.A00
            if (r5 == r0) goto L4f
            r1 = 8
            X.1gN r0 = new X.1gN
            r0.<init>(r1, r3)
            r0.A02(r5)
            r0.A02(r7)
            boolean r0 = X.AbstractC31961g2.A00(r6, r5, r0, r4)
            goto L1b
        L4f:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC32121gK.A02(java.lang.Runnable):boolean");
    }

    @Override // X.AbstractC32091gH
    public final void A06(Runnable runnable, InterfaceC31911fw interfaceC31911fw) {
        A0D(runnable);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0073, code lost:
    
        if (((int) (1073741823 & r4)) == ((int) ((r4 & 1152921503533105152L) >> 30))) goto L31;
     */
    @Override // X.AbstractC32061gE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A07() {
        /*
            r9 = this;
            boolean r0 = r9.A0B()
            r7 = 0
            if (r0 != 0) goto L2a
            r9.A01()
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r4 = X.AbstractC32121gK.A02
        Ld:
            java.lang.Object r3 = r4.get(r9)
            r1 = 0
            if (r3 == 0) goto L45
            boolean r0 = r3 instanceof X.C32151gN
            if (r0 == 0) goto L37
            r2 = r3
            X.1gN r2 = (X.C32151gN) r2
            java.lang.Object r1 = r2.A03()
            X.1ef r0 = X.C32151gN.A04
            if (r1 == r0) goto L2b
            java.lang.Runnable r1 = (java.lang.Runnable) r1
        L25:
            if (r1 == 0) goto L45
            r1.run()
        L2a:
            return r7
        L2b:
            long r0 = X.C32151gN.A00(r2)
            X.1gN r0 = X.C32151gN.A01(r2, r0)
            X.AbstractC31961g2.A00(r9, r3, r0, r4)
            goto Ld
        L37:
            X.1ef r0 = X.AbstractC32431gp.A00
            if (r3 == r0) goto L45
            boolean r0 = X.AbstractC31961g2.A00(r9, r3, r1, r4)
            if (r0 == 0) goto Ld
            r1 = r3
            java.lang.Runnable r1 = (java.lang.Runnable) r1
            goto L25
        L45:
            X.0hh<X.1g8<?>> r0 = r9.A01
            if (r0 == 0) goto L4f
            boolean r0 = r0.isEmpty()
            if (r0 == 0) goto L2a
        L4f:
            java.lang.Object r1 = r4.get(r9)
            r2 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            if (r1 == 0) goto L75
            boolean r0 = r1 instanceof X.C32151gN
            if (r0 == 0) goto L81
            java.util.concurrent.atomic.AtomicLongFieldUpdater r0 = X.C32151gN.A05
            long r4 = r0.get(r1)
            r0 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r0 = r0 & r4
            int r6 = (int) r0
            r0 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r4 = r4 & r0
            r0 = 30
            long r4 = r4 >> r0
            int r0 = (int) r4
            if (r6 != r0) goto L2a
        L75:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.AbstractC32121gK.A01
            java.lang.Object r4 = r0.get(r9)
            X.1gL r4 = (X.C32131gL) r4
            if (r4 == 0) goto La4
            monitor-enter(r4)
            goto L86
        L81:
            X.1ef r0 = X.AbstractC32431gp.A00
            if (r1 != r0) goto L2a
            return r2
        L86:
            T extends X.1hC & java.lang.Comparable<? super T>[] r1 = r4.A00     // Catch: java.lang.Throwable -> L8e
            if (r1 == 0) goto L91
            r0 = 0
            r0 = r1[r0]     // Catch: java.lang.Throwable -> L8e
            goto L92
        L8e:
            r0 = move-exception
            monitor-exit(r4)
            throw r0
        L91:
            r0 = 0
        L92:
            monitor-exit(r4)
            X.1gO r0 = (X.AbstractRunnableC32161gO) r0
            if (r0 == 0) goto La4
            long r2 = r0.A01
            long r0 = java.lang.System.nanoTime()
            long r2 = r2 - r0
            int r0 = (r2 > r7 ? 1 : (r2 == r7 ? 0 : -1))
            if (r0 >= 0) goto La4
            r2 = 0
        La4:
            return r2
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC32121gK.A07():long");
    }

    @Override // X.AbstractC32061gE
    public void A08() {
        boolean zA00;
        InterfaceC32631hC interfaceC32631hCA02;
        AbstractC32211gT.A00.set(null);
        A00.set(this, 1);
        AtomicReferenceFieldUpdater atomicReferenceFieldUpdater = A02;
        while (true) {
            Object obj = atomicReferenceFieldUpdater.get(this);
            if (obj != null) {
                if (!(obj instanceof C32151gN)) {
                    if (obj == AbstractC32431gp.A00) {
                        break;
                    }
                    C32151gN c32151gN = new C32151gN(8, true);
                    c32151gN.A02(obj);
                    zA00 = AbstractC31961g2.A00(this, obj, c32151gN, atomicReferenceFieldUpdater);
                } else {
                    ((C32151gN) obj).A04();
                    break;
                }
            } else {
                zA00 = AbstractC31961g2.A00(this, null, AbstractC32431gp.A00, atomicReferenceFieldUpdater);
            }
            if (zA00) {
                break;
            }
        }
        while (A07() <= 0) {
        }
        long jNanoTime = System.nanoTime();
        while (true) {
            C32131gL c32131gL = (C32131gL) A01.get(this);
            if (c32131gL == null) {
                return;
            }
            synchronized (c32131gL) {
                interfaceC32631hCA02 = C32131gL.A01.get(c32131gL) > 0 ? c32131gL.A02(0) : null;
            }
            AbstractRunnableC32161gO abstractRunnableC32161gO = (AbstractRunnableC32161gO) interfaceC32631hCA02;
            if (abstractRunnableC32161gO == null) {
                return;
            }
            if (this instanceof RunnableC32031gB) {
                throw new RejectedExecutionException("DefaultExecutor was shut down. This error indicates that Dispatchers.shutdown() was invoked prior to completion of exiting coroutines, leaving coroutines in incomplete state. Please refer to Dispatchers.shutdown documentation for more details");
            }
            RunnableC32031gB.A00.A0E(abstractRunnableC32161gO, jNanoTime);
        }
    }

    public void A0D(Runnable runnable) {
        A01();
        if (!A02(runnable)) {
            RunnableC32031gB.A00.A0D(runnable);
            return;
        }
        Thread threadA0C = A0C();
        if (Thread.currentThread() != threadA0C) {
            LockSupport.unpark(threadA0C);
        }
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:28:0x005b A[Catch: all -> 0x00d4, PHI: r14
  0x005b: PHI (r14v1 long) = (r14v0 long), (r14v2 long) binds: [B:22:0x0048, B:27:0x0059] A[DONT_GENERATE, DONT_INLINE], TryCatch #0 {, blocks: (B:12:0x0031, B:14:0x0035, B:15:0x0038, B:23:0x004a, B:26:0x0053, B:29:0x005e, B:31:0x0065, B:32:0x0067, B:34:0x006b, B:36:0x0071, B:37:0x0074, B:38:0x0076, B:39:0x0089, B:41:0x0092, B:62:0x00cc, B:63:0x00d3, B:28:0x005b), top: B:77:0x0031, outer: #2 }] */
    /* JADX WARN: Removed duplicated region for block: B:46:0x00ac  */
    /* JADX WARN: Removed duplicated region for block: B:81:? A[RETURN, SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0E(X.AbstractRunnableC32161gO r13, long r14) {
        /*
            Method dump skipped, instructions count: 237
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC32121gK.A0E(X.1gO, long):void");
    }

    public final boolean A0F() {
        Object obj;
        C12940hh<C1g8<?>> c12940hh = this.A01;
        if ((c12940hh != null ? c12940hh.isEmpty() : true) && ((obj = A01.get(this)) == null || C32131gL.A01.get(obj) == 0)) {
            Object obj2 = A02.get(this);
            if (obj2 == null) {
                return true;
            }
            if (obj2 instanceof C32151gN) {
                long j = C32151gN.A05.get(obj2);
                return ((int) (1073741823 & j)) == ((int) ((j & 1152921503533105152L) >> 30));
            }
            if (obj2 == AbstractC32431gp.A00) {
                return true;
            }
        }
        return false;
    }

    public /* bridge */ InterfaceC17360qe ABR(Runnable runnable, InterfaceC31911fw interfaceC31911fw, long j) {
        return AbstractC17380qg.A00.ABR(runnable, interfaceC31911fw, j);
    }

    /* JADX WARN: Incorrect types in method signature: (JLX/1db<-LX/2RN;>;)V */
    @Override // X.InterfaceC17390qh
    public final void ALB(final InterfaceC30651db interfaceC30651db, long j) {
        long j2 = 0;
        if (j > 0) {
            if (j >= 9223372036854L) {
                return;
            }
            j2 = j * 1000000;
            if (j2 >= 4611686018427387903L) {
                return;
            }
        }
        long jNanoTime = System.nanoTime();
        final long j3 = j2 + jNanoTime;
        AbstractRunnableC32161gO abstractRunnableC32161gO = new AbstractRunnableC32161gO(interfaceC30651db, this, j3) { // from class: X.1gP
            public static final String __redex_internal_original_name = "EventLoopImplBase$DelayedResumeTask";
            public final InterfaceC30651db<C2RN> A00;
            public final /* synthetic */ AbstractC32121gK A01;

            /* JADX WARN: Multi-variable type inference failed */
            /* JADX WARN: Not initialized variable reg: 4, insn: 0x0005: IPUT (r4 I:long), (r1 I:X.1gO) X.1gO.A01 long, block:B:2:0x0000 */
            {
                long j4;
                this.A01 = this;
                super.A01 = j4;
                super.A00 = -1;
                this.A00 = interfaceC30651db;
            }

            @Override // java.lang.Runnable
            public final void run() {
                this.A00.AKv(C2RN.A00, this.A01);
            }

            @Override // X.AbstractRunnableC32161gO
            public final String toString() {
                StringBuilder sbA0l = AnonymousClass000.A0l();
                sbA0l.append(super.toString());
                return AnonymousClass001.A0f(this.A00, sbA0l);
            }
        };
        A0E(abstractRunnableC32161gO, jNanoTime);
        AbstractC32021gA.A01(new C31831fo(abstractRunnableC32161gO), interfaceC30651db);
    }
}
