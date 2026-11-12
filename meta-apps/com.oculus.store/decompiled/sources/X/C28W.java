package X;

import android.util.Pair;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;

/* renamed from: X.28W, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C28W {
    public Map<String, Object> A04;
    public T A02 = null;
    public Throwable A03 = null;
    public float A00 = 0.0f;
    public boolean A05 = false;
    public Integer A01 = C1VU.A00;
    public final ConcurrentLinkedQueue<Pair<C2C0<T>, Executor>> A06 = new ConcurrentLinkedQueue<>();

    private void A00() {
        boolean z;
        synchronized (this) {
            z = this.A01 == C1VU.A0C;
        }
        boolean zA01 = A01();
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            ((Executor) pair.second).execute(new RunnableC44622Bh(this, (C2C0) pair.first, z, zA01));
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x000e  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized boolean A01() {
        /*
            r2 = this;
            monitor-enter(r2)
            boolean r0 = r2.A09()     // Catch: java.lang.Throwable -> L11
            if (r0 == 0) goto Le
            boolean r1 = r2.A0A()     // Catch: java.lang.Throwable -> L11
            r0 = 1
            if (r1 == 0) goto Lf
        Le:
            r0 = 0
        Lf:
            monitor-exit(r2)
            return r0
        L11:
            r0 = move-exception
            monitor-exit(r2)     // Catch: java.lang.Throwable -> L11
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28W.A01():boolean");
    }

    public final synchronized float A04() {
        return this.A00;
    }

    public final synchronized Throwable A05() {
        return this.A03;
    }

    public final void A06(float f) {
        synchronized (this) {
            if (this.A05 || this.A01 != C1VU.A00 || f < this.A00) {
                return;
            }
            this.A00 = f;
            Iterator it = this.A06.iterator();
            while (it.hasNext()) {
                Pair pair = (Pair) it.next();
                final C2C0 c2c0 = (C2C0) pair.first;
                ((Executor) pair.second).execute(new Runnable(this) { // from class: X.2Bi
                    public static final String __redex_internal_original_name = "AbstractDataSource$2";
                    public final /* synthetic */ C28W A00;

                    {
                        this.A00 = this;
                    }

                    @Override // java.lang.Runnable
                    public final void run() {
                        c2c0.AGQ(this.A00);
                    }
                });
            }
        }
    }

    /* JADX WARN: Removed duplicated region for block: B:17:0x002d  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A07(X.C2C0<T> r5, java.util.concurrent.Executor r6) {
        /*
            r4 = this;
            r3 = r4
            r6.getClass()
            monitor-enter(r3)
            boolean r0 = r4.A05     // Catch: java.lang.Throwable -> L4c
            if (r0 == 0) goto Lb
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4c
            return
        Lb:
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L4c
            java.lang.Integer r0 = X.C1VU.A00     // Catch: java.lang.Throwable -> L4c
            if (r1 != r0) goto L1a
            java.util.concurrent.ConcurrentLinkedQueue<android.util.Pair<X.2C0<T>, java.util.concurrent.Executor>> r1 = r4.A06     // Catch: java.lang.Throwable -> L4c
            android.util.Pair r0 = android.util.Pair.create(r5, r6)     // Catch: java.lang.Throwable -> L4c
            r1.add(r0)     // Catch: java.lang.Throwable -> L4c
        L1a:
            boolean r0 = r4.A0F()     // Catch: java.lang.Throwable -> L4c
            if (r0 != 0) goto L2d
            boolean r0 = r4.A0A()     // Catch: java.lang.Throwable -> L4c
            if (r0 != 0) goto L2d
            boolean r1 = r4.A01()     // Catch: java.lang.Throwable -> L4c
            r0 = 0
            if (r1 == 0) goto L2e
        L2d:
            r0 = 1
        L2e:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4c
            if (r0 == 0) goto L4b
            monitor-enter(r3)
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L3a
            java.lang.Integer r0 = X.C1VU.A0C     // Catch: java.lang.Throwable -> L3a
            r2 = 0
            if (r1 != r0) goto L3e
            goto L3d
        L3a:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L3a
            throw r0
        L3d:
            r2 = 1
        L3e:
            monitor-exit(r3)
            boolean r1 = r4.A01()
            X.2Bh r0 = new X.2Bh
            r0.<init>(r4, r5, r2, r1)
            r6.execute(r0)
        L4b:
            return
        L4c:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L4c
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28W.A07(X.2C0, java.util.concurrent.Executor):void");
    }

    public void A08(T t) {
    }

    public final synchronized boolean A09() {
        return this.A05;
    }

    public final synchronized boolean A0A() {
        return this.A01 != C1VU.A00;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:28:0x0039
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1178)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    /* JADX WARN: Incorrect types in method signature: (TT;ZLjava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)Z */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Type inference failed for: r5v0, types: [T, java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v1 */
    /* JADX WARN: Type inference failed for: r5v2, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v6 */
    /* JADX WARN: Type inference failed for: r5v7 */
    public final boolean A0B(java.lang.Object r5, java.util.Map r6, boolean r7) {
        /*
            r4 = this;
            r4.A04 = r6
            r3 = r4
            r2 = 0
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L3c
            boolean r0 = r4.A05     // Catch: java.lang.Throwable -> L39
            if (r0 != 0) goto L27
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L39
            java.lang.Integer r0 = X.C1VU.A00     // Catch: java.lang.Throwable -> L39
            if (r1 != r0) goto L27
            if (r7 == 0) goto L19
            java.lang.Integer r0 = X.C1VU.A01     // Catch: java.lang.Throwable -> L39
            r4.A01 = r0     // Catch: java.lang.Throwable -> L39
            r0 = 1065353216(0x3f800000, float:1.0)
            r4.A00 = r0     // Catch: java.lang.Throwable -> L39
        L19:
            T r1 = r4.A02     // Catch: java.lang.Throwable -> L39
            if (r1 == r5) goto L24
            r4.A02 = r5     // Catch: java.lang.Throwable -> L21
            r5 = r1
            goto L25
        L21:
            r0 = move-exception
            r2 = r1
            goto L3a
        L24:
            r5 = r2
        L25:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L36
            goto L2a
        L27:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L36
            r0 = 0
            goto L2b
        L2a:
            r0 = 1
        L2b:
            if (r5 == 0) goto L30
            r4.A08(r5)
        L30:
            if (r0 == 0) goto L35
            r4.A00()
        L35:
            return r0
        L36:
            r0 = move-exception
            r2 = r5
            goto L3a
        L39:
            r0 = move-exception
        L3a:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L39
            throw r0     // Catch: java.lang.Throwable -> L3c
        L3c:
            r0 = move-exception
            if (r2 == 0) goto L42
            r4.A08(r2)
        L42:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28W.A0B(java.lang.Object, java.util.Map, boolean):boolean");
    }

    public final boolean A0C(Throwable th, Map<String, Object> map) {
        synchronized (this) {
            if (this.A05 || this.A01 != C1VU.A00) {
                return false;
            }
            this.A01 = C1VU.A0C;
            this.A03 = th;
            this.A04 = map;
            A00();
            return true;
        }
    }

    public synchronized T A0D() {
        return this.A02;
    }

    public boolean A0E() {
        synchronized (this) {
            if (this.A05) {
                return false;
            }
            this.A05 = true;
            T t = this.A02;
            this.A02 = null;
            if (t != 0) {
                A08(t);
            }
            if (!A0A()) {
                A00();
            }
            synchronized (this) {
                this.A06.clear();
            }
            return true;
        }
    }

    public synchronized boolean A0F() {
        return this.A02 != 0;
    }
}
