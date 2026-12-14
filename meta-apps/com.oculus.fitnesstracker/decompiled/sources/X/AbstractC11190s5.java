package X;

import android.util.Pair;
import com.facebook.react.uimanager.BaseViewManager;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;

/* renamed from: X.0s5, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC11190s5 {
    public Map A04;
    public Object A02 = null;
    public Throwable A03 = null;
    public float A00 = BaseViewManager.CAMERA_DISTANCE_NORMALIZATION_MULTIPLIER;
    public boolean A05 = false;
    public Integer A01 = AnonymousClass003.A00;
    public final ConcurrentLinkedQueue A06 = new ConcurrentLinkedQueue();

    private void A03() {
        boolean A1W;
        synchronized (this) {
            A1W = AnonymousClass000.A1W(this.A01, AnonymousClass003.A0C);
        }
        boolean A04 = A04();
        Iterator it = this.A06.iterator();
        while (it.hasNext()) {
            Pair pair = (Pair) it.next();
            ((Executor) pair.second).execute(new RunnableC11210s7(this, (InterfaceC11230s9) pair.first, A1W, A04));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000b, code lost:
    
        if (A0B() != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized boolean A04() {
        /*
            r3 = this;
            r2 = r3
            monitor-enter(r2)
            boolean r0 = r3.A05     // Catch: java.lang.Throwable -> L10
            if (r0 == 0) goto Ld
            boolean r1 = r3.A0B()     // Catch: java.lang.Throwable -> L12
            r0 = 1
            if (r1 == 0) goto Le
        Ld:
            r0 = 0
        Le:
            monitor-exit(r2)
            return r0
        L10:
            r0 = move-exception
            throw r0     // Catch: java.lang.Throwable -> L12
        L12:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC11190s5.A04():boolean");
    }

    public synchronized Object A05() {
        return this.A02;
    }

    public final synchronized Throwable A06() {
        return this.A03;
    }

    public final void A07(float f) {
        synchronized (this) {
            if (this.A05 || this.A01 != AnonymousClass003.A00 || f < this.A00) {
                return;
            }
            this.A00 = f;
            Iterator it = this.A06.iterator();
            while (it.hasNext()) {
                Pair pair = (Pair) it.next();
                final InterfaceC11230s9 interfaceC11230s9 = (InterfaceC11230s9) pair.first;
                ((Executor) pair.second).execute(new Runnable() { // from class: X.0s8
                    public static final String __redex_internal_original_name = "AbstractDataSource$2";

                    @Override // java.lang.Runnable
                    public final void run() {
                        interfaceC11230s9.A62(AbstractC11190s5.this);
                    }
                });
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0028, code lost:
    
        if (A04() != false) goto L17;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A08(X.InterfaceC11230s9 r5, java.util.concurrent.Executor r6) {
        /*
            r4 = this;
            r3 = r4
            monitor-enter(r3)
            boolean r0 = r4.A05     // Catch: java.lang.Throwable -> L49
            if (r0 == 0) goto L8
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            return
        L8:
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L49
            java.lang.Integer r0 = X.AnonymousClass003.A00     // Catch: java.lang.Throwable -> L49
            if (r1 != r0) goto L17
            java.util.concurrent.ConcurrentLinkedQueue r1 = r4.A06     // Catch: java.lang.Throwable -> L49
            android.util.Pair r0 = android.util.Pair.create(r5, r6)     // Catch: java.lang.Throwable -> L49
            r1.add(r0)     // Catch: java.lang.Throwable -> L49
        L17:
            boolean r0 = r4.A0A()     // Catch: java.lang.Throwable -> L49
            if (r0 != 0) goto L2a
            boolean r0 = r4.A0B()     // Catch: java.lang.Throwable -> L49
            if (r0 != 0) goto L2a
            boolean r1 = r4.A04()     // Catch: java.lang.Throwable -> L49
            r0 = 0
            if (r1 == 0) goto L2b
        L2a:
            r0 = 1
        L2b:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            if (r0 == 0) goto L48
            monitor-enter(r3)
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L34
            java.lang.Integer r0 = X.AnonymousClass003.A0C     // Catch: java.lang.Throwable -> L34
            goto L37
        L34:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        L37:
            boolean r2 = X.AnonymousClass000.A1W(r1, r0)
            monitor-exit(r3)
            boolean r1 = r4.A04()
            X.0s7 r0 = new X.0s7
            r0.<init>(r4, r5, r2, r1)
            r6.execute(r0)
        L48:
            return
        L49:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC11190s5.A08(X.0s9, java.util.concurrent.Executor):void");
    }

    public boolean A09() {
        synchronized (this) {
            if (this.A05) {
                return false;
            }
            this.A05 = true;
            Object obj = this.A02;
            this.A02 = null;
            if (obj != null && (this instanceof AnonymousClass133)) {
                AbstractC11280sE.A02((AbstractC11280sE) obj);
            }
            if (!A0B()) {
                A03();
            }
            synchronized (this) {
                this.A06.clear();
            }
            return true;
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:9:0x0014, code lost:
    
        if (r1 == false) goto L10;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final synchronized boolean A0A() {
        /*
            r3 = this;
            r2 = r3
            boolean r0 = r3 instanceof X.C11170s3
            if (r0 == 0) goto L18
            r0 = r3
            X.0s3 r0 = (X.C11170s3) r0
            monitor-enter(r2)
            X.0s5 r0 = X.C11170s3.A00(r0)     // Catch: java.lang.Throwable -> L21
            if (r0 == 0) goto L16
            boolean r1 = r0.A0A()     // Catch: java.lang.Throwable -> L21
            r0 = 1
            if (r1 != 0) goto L1f
        L16:
            r0 = 0
            goto L1f
        L18:
            monitor-enter(r2)
            java.lang.Object r0 = r3.A02     // Catch: java.lang.Throwable -> L21
            boolean r0 = X.AnonymousClass000.A1T(r0)
        L1f:
            monitor-exit(r2)
            return r0
        L21:
            r0 = move-exception
            monitor-exit(r2)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC11190s5.A0A():boolean");
    }

    public final synchronized boolean A0B() {
        return this.A01 != AnonymousClass003.A00;
    }

    public final boolean A0D(Throwable th, Map map) {
        boolean z;
        synchronized (this) {
            if (this.A05 || this.A01 != AnonymousClass003.A00) {
                z = false;
            } else {
                this.A01 = AnonymousClass003.A0C;
                this.A03 = th;
                this.A04 = map;
                z = true;
            }
        }
        if (z) {
            A03();
        }
        return z;
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:32:0x003e
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    public boolean A0C(java.lang.Object r5, java.util.Map r6, boolean r7) {
        /*
            r4 = this;
            r4.A04 = r6
            r3 = r4
            r2 = 0
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L41
            boolean r0 = r4.A05     // Catch: java.lang.Throwable -> L3e
            if (r0 != 0) goto L27
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L3e
            java.lang.Integer r0 = X.AnonymousClass003.A00     // Catch: java.lang.Throwable -> L3e
            if (r1 != r0) goto L27
            if (r7 == 0) goto L19
            java.lang.Integer r0 = X.AnonymousClass003.A01     // Catch: java.lang.Throwable -> L3e
            r4.A01 = r0     // Catch: java.lang.Throwable -> L3e
            r0 = 1065353216(0x3f800000, float:1.0)
            r4.A00 = r0     // Catch: java.lang.Throwable -> L3e
        L19:
            java.lang.Object r1 = r4.A02     // Catch: java.lang.Throwable -> L3e
            if (r1 == r5) goto L24
            r4.A02 = r5     // Catch: java.lang.Throwable -> L21
            r5 = r1
            goto L25
        L21:
            r0 = move-exception
            r2 = r1
            goto L3f
        L24:
            r5 = r2
        L25:
            r1 = 1
            goto L28
        L27:
            r1 = 0
        L28:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L2a
            goto L2d
        L2a:
            r0 = move-exception
            r2 = r5
            goto L3f
        L2d:
            if (r5 == 0) goto L38
            boolean r0 = r4 instanceof X.AnonymousClass133
            if (r0 == 0) goto L38
            X.0sE r5 = (X.AbstractC11280sE) r5
            X.AbstractC11280sE.A02(r5)
        L38:
            if (r1 == 0) goto L3d
            r4.A03()
        L3d:
            return r1
        L3e:
            r0 = move-exception
        L3f:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L3e
            throw r0     // Catch: java.lang.Throwable -> L41
        L41:
            r1 = move-exception
            if (r2 == 0) goto L4d
            boolean r0 = r4 instanceof X.AnonymousClass133
            if (r0 == 0) goto L4d
            X.0sE r2 = (X.AbstractC11280sE) r2
            X.AbstractC11280sE.A02(r2)
        L4d:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC11190s5.A0C(java.lang.Object, java.util.Map, boolean):boolean");
    }
}
