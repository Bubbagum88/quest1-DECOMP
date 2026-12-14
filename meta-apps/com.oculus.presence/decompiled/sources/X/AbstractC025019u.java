package X;

import java.util.concurrent.atomic.AtomicReferenceFieldUpdater;
import java.util.concurrent.locks.LockSupport;
import kotlin.time.DurationKt;

/* renamed from: X.19u, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC025019u extends C1A0 implements InterfaceC024119l {
    public static final /* synthetic */ AtomicReferenceFieldUpdater A01 = AtomicReferenceFieldUpdater.newUpdater(AbstractC025019u.class, Object.class, "_queue");
    public static final /* synthetic */ AtomicReferenceFieldUpdater A00 = AtomicReferenceFieldUpdater.newUpdater(AbstractC025019u.class, Object.class, "_delayed");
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
    public static final boolean A01(java.lang.Runnable r5, X.AbstractC025019u r6) {
        /*
        L0:
            java.lang.Object r4 = r6._queue
            int r0 = r6._isCompleted
            r1 = 0
            if (r0 != 0) goto L45
            r3 = 1
            if (r4 != 0) goto L14
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AbstractC025019u.A01
            r0 = 0
            boolean r0 = r1.compareAndSet(r6, r0, r5)
        L11:
            if (r0 == 0) goto L0
        L13:
            return r3
        L14:
            boolean r0 = r4 instanceof X.C025319x
            if (r0 == 0) goto L2d
            r2 = r4
            X.19x r2 = (X.C025319x) r2
            int r0 = r2.A00(r5)
            if (r0 == 0) goto L13
            if (r0 != r3) goto L45
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r1 = X.AbstractC025019u.A01
            X.19x r0 = r2.A02()
            r1.compareAndSet(r6, r4, r0)
            goto L0
        L2d:
            X.17Q r0 = X.C1AM.A00
            if (r4 == r0) goto L45
            r0 = 8
            X.19x r1 = new X.19x
            r1.<init>(r0, r3)
            r1.A00(r4)
            r1.A00(r5)
            java.util.concurrent.atomic.AtomicReferenceFieldUpdater r0 = X.AbstractC025019u.A01
            boolean r0 = r0.compareAndSet(r6, r4, r1)
            goto L11
        L45:
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC025019u.A01(java.lang.Runnable, X.19u):boolean");
    }

    @Override // X.AbstractC021818b
    public void A06() {
        boolean compareAndSet;
        InterfaceC02581Ae A02;
        C023018s.A00.set(null);
        this._isCompleted = 1;
        while (true) {
            Object obj = this._queue;
            if (obj != null) {
                if (!(obj instanceof C025319x)) {
                    if (obj == C1AM.A00) {
                        break;
                    }
                    C025319x c025319x = new C025319x(8, true);
                    c025319x.A00(obj);
                    compareAndSet = A01.compareAndSet(this, obj, c025319x);
                } else {
                    ((C025319x) obj).A03();
                    break;
                }
            } else {
                compareAndSet = A01.compareAndSet(this, null, C1AM.A00);
            }
            if (compareAndSet) {
                break;
            }
        }
        while (A05() <= 0) {
        }
        long nanoTime = System.nanoTime();
        while (true) {
            C025219w c025219w = (C025219w) this._delayed;
            if (c025219w == null) {
                return;
            }
            synchronized (c025219w) {
                A02 = c025219w._size > 0 ? c025219w.A02(0) : null;
            }
            RunnableC025119v runnableC025119v = (RunnableC025119v) A02;
            if (runnableC025119v == null) {
                return;
            } else {
                A0B(runnableC025119v, nanoTime);
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:55:0x004c, code lost:
    
        if ((r0 - r4) > 0) goto L29;
     */
    /* JADX WARN: Removed duplicated region for block: B:68:0x0087 A[Catch: all -> 0x00cf, TryCatch #2 {, blocks: (B:41:0x0027, B:44:0x0030, B:51:0x003d, B:54:0x0046, B:56:0x0051, B:58:0x0058, B:59:0x005a, B:61:0x005e, B:63:0x0064, B:64:0x0067, B:65:0x0069, B:68:0x0087, B:70:0x0096, B:75:0x0074, B:77:0x0079, B:78:0x00c8, B:79:0x00ce, B:80:0x004e, B:81:0x002d), top: B:40:0x0027, outer: #0 }] */
    /* JADX WARN: Removed duplicated region for block: B:74:0x009a A[EDGE_INSN: B:74:0x009a->B:72:0x009a BREAK  A[LOOP:0: B:66:0x0084->B:70:0x0096], SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A0D(X.RunnableC025119v r12, long r13) {
        /*
            Method dump skipped, instructions count: 217
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC025019u.A0D(X.19v, long):void");
    }

    public final boolean A0E() {
        C025219w c025219w;
        C19Q c19q = this.A01;
        if ((c19q == null ? true : AnonymousClass000.A1V(c19q.A00, c19q.A01)) && ((c025219w = (C025219w) this._delayed) == null || c025219w._size == 0)) {
            Object obj = this._queue;
            if (obj == null) {
                return true;
            }
            if (obj instanceof C025319x) {
                long j = ((C025319x) obj)._state;
                return ((int) ((1073741823 & j) >> 0)) == ((int) ((j & 1152921503533105152L) >> 30));
            }
            if (obj == C1AM.A00) {
                return true;
            }
        }
        return false;
    }

    @Override // X.InterfaceC024119l
    public final void A5i(C17G c17g, long j) {
        long j2 = 0;
        if (j > 0) {
            if (j >= 9223372036854L) {
                return;
            }
            j2 = 1000000 * j;
            if (j2 >= DurationKt.MAX_MILLIS) {
                return;
            }
        }
        long nanoTime = System.nanoTime();
        RunnableC025119v runnableC025119v = new RunnableC025119v(c17g, this, j2 + nanoTime);
        c17g.A3a(new C022118g(runnableC025119v));
        A0D(runnableC025119v, nanoTime);
    }

    public void A0C(Runnable runnable) {
        if (!A01(runnable, this)) {
            RunnableC024919t.A00.A0C(runnable);
            return;
        }
        Thread A0A = A0A();
        if (Thread.currentThread() != A0A) {
            LockSupport.unpark(A0A);
        }
    }
}
