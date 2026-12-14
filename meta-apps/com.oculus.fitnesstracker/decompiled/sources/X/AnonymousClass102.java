package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;

/* renamed from: X.102, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class AnonymousClass102 extends AbstractC13840zz implements C0wU {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A02 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass102.class, Object.class, "_queue");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AnonymousClass102.class, Object.class, "_delayed");
    public volatile /* synthetic */ Object _queue = null;
    public volatile /* synthetic */ Object _delayed = null;
    public volatile /* synthetic */ int A00 = 0;

    @Override // X.AbstractC13460zM
    public void A05() {
        boolean compareAndSet;
        AnonymousClass100.A00.set(null);
        this.A00 = 1;
        while (true) {
            Object obj = this._queue;
            if (obj != null) {
                if (!(obj instanceof AnonymousClass104)) {
                    if (obj == C10G.A00) {
                        break;
                    }
                    AnonymousClass104 anonymousClass104 = new AnonymousClass104(8, true);
                    anonymousClass104.A00(obj);
                    compareAndSet = A02.compareAndSet(this, obj, anonymousClass104);
                } else {
                    ((AnonymousClass104) obj).A03();
                    break;
                }
            } else {
                compareAndSet = A02.compareAndSet(this, null, C10G.A00);
            }
            if (compareAndSet) {
                break;
            }
        }
        while (A09() <= 0) {
        }
        System.nanoTime();
        C10B c10b = (C10B) this._delayed;
        if (c10b != null) {
            synchronized (c10b) {
                if (c10b.A00 > 0) {
                    C0U5.A03(null);
                    c10b.A00--;
                    if (0 >= c10b.A00) {
                        throw AnonymousClass000.A0I("array access");
                    }
                    C0U5.A03(null);
                    throw AnonymousClass000.A0I("array access");
                }
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:19:0x0012, code lost:
    
        r1 = A08();
     */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x001a, code lost:
    
        if (java.lang.Thread.currentThread() == r1) goto L34;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x001c, code lost:
    
        java.util.concurrent.locks.LockSupport.unpark(r1);
     */
    /* JADX WARN: Code restructure failed: missing block: B:22:0x001f, code lost:
    
        return;
     */
    /* JADX WARN: Code restructure failed: missing block: B:23:?, code lost:
    
        return;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public void A0A(java.lang.Runnable r6) {
        /*
            r5 = this;
        L0:
            java.lang.Object r4 = r5._queue
            int r0 = r5.A00
            if (r0 != 0) goto L51
            r3 = 1
            if (r4 != 0) goto L20
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AnonymousClass102.A02
            r0 = 0
            boolean r0 = r1.compareAndSet(r5, r0, r6)
        L10:
            if (r0 == 0) goto L0
        L12:
            java.lang.Thread r1 = r5.A08()
            java.lang.Thread r0 = java.lang.Thread.currentThread()
            if (r0 == r1) goto L1f
            java.util.concurrent.locks.LockSupport.unpark(r1)
        L1f:
            return
        L20:
            boolean r0 = r4 instanceof X.AnonymousClass104
            if (r0 == 0) goto L39
            r2 = r4
            X.104 r2 = (X.AnonymousClass104) r2
            int r0 = r2.A00(r6)
            if (r0 == 0) goto L12
            if (r0 != r3) goto L51
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AnonymousClass102.A02
            X.104 r0 = r2.A02()
            r1.compareAndSet(r5, r4, r0)
            goto L0
        L39:
            X.0yP r0 = X.C10G.A00
            if (r4 == r0) goto L51
            r0 = 8
            X.104 r1 = new X.104
            r1.<init>(r0, r3)
            r1.A00(r4)
            r1.A00(r6)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.AnonymousClass102.A02
            boolean r0 = r0.compareAndSet(r5, r4, r1)
            goto L10
        L51:
            X.103 r0 = X.AnonymousClass103.A00
            r0.A0A(r6)
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass102.A0A(java.lang.Runnable):void");
    }

    public final boolean A0B() {
        C10B c10b;
        C13710zm c13710zm = this.A01;
        if ((c13710zm == null ? true : AnonymousClass000.A1S(c13710zm.A00, c13710zm.A01)) && ((c10b = (C10B) this._delayed) == null || c10b.A00 == 0)) {
            Object obj = this._queue;
            if (obj == null) {
                return true;
            }
            if (obj instanceof AnonymousClass104) {
                long j = ((AnonymousClass104) obj)._state;
                return ((int) ((1073741823 & j) >> 0)) == ((int) ((j & 1152921503533105152L) >> 30));
            }
            if (obj == C10G.A00) {
                return true;
            }
        }
        return false;
    }

    /* JADX WARN: Code restructure failed: missing block: B:28:0x0066, code lost:
    
        if (((int) ((1073741823 & r3) >> 0)) == ((int) ((r3 & 1152921503533105152L) >> 30))) goto L31;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final long A09() {
        /*
            r9 = this;
            boolean r0 = r9.A07()
            r7 = 0
            if (r0 == 0) goto L9
        L8:
            return r7
        L9:
            java.lang.Object r3 = r9._queue
            r1 = 0
            if (r3 == 0) goto L3f
            boolean r0 = r3 instanceof X.AnonymousClass104
            if (r0 == 0) goto L2f
            r2 = r3
            X.104 r2 = (X.AnonymousClass104) r2
            java.lang.Object r1 = r2.A01()
            X.0yP r0 = X.AnonymousClass104.A04
            if (r1 == r0) goto L25
            java.lang.Runnable r1 = (java.lang.Runnable) r1
        L1f:
            if (r1 == 0) goto L3f
            r1.run()
            return r7
        L25:
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AnonymousClass102.A02
            X.104 r0 = r2.A02()
            r1.compareAndSet(r9, r3, r0)
            goto L9
        L2f:
            X.0yP r0 = X.C10G.A00
            if (r3 == r0) goto L3f
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.AnonymousClass102.A02
            boolean r0 = r0.compareAndSet(r9, r3, r1)
            if (r0 == 0) goto L9
            r1 = r3
            java.lang.Runnable r1 = (java.lang.Runnable) r1
            goto L1f
        L3f:
            X.0zm r0 = r9.A01
            if (r0 == 0) goto L49
            int r1 = r0.A00
            int r0 = r0.A01
            if (r1 != r0) goto L8
        L49:
            java.lang.Object r1 = r9._queue
            if (r1 == 0) goto L68
            boolean r0 = r1 instanceof X.AnonymousClass104
            if (r0 == 0) goto L74
            X.104 r1 = (X.AnonymousClass104) r1
            long r3 = r1._state
            r5 = 1073741823(0x3fffffff, double:5.304989472E-315)
            long r5 = r5 & r3
            r0 = 0
            long r5 = r5 >> r0
            int r2 = (int) r5
            r0 = 1152921503533105152(0xfffffffc0000000, double:1.2882296003504729E-231)
            long r3 = r3 & r0
            r0 = 30
            long r3 = r3 >> r0
            int r0 = (int) r3
            if (r2 != r0) goto L8
        L68:
            java.lang.Object r0 = r9._delayed
            if (r0 == 0) goto L6e
            monitor-enter(r0)
            monitor-exit(r0)
        L6e:
            r7 = 9223372036854775807(0x7fffffffffffffff, double:NaN)
            return r7
        L74:
            X.0yP r0 = X.C10G.A00
            if (r1 != r0) goto L8
            goto L6e
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AnonymousClass102.A09():long");
    }
}
