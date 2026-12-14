package kotlin;

import android.util.Pair;
import com.facebook.infer.annotation.Nullsafe;
import com.oculus.qplclient.Utils;
import java.util.Iterator;
import java.util.Map;
import java.util.concurrent.ConcurrentLinkedQueue;
import java.util.concurrent.Executor;
import javax.annotation.Nullable;
import javax.annotation.concurrent.GuardedBy;

@Nullsafe(Nullsafe.Mode.LOCAL)
/* renamed from: X.2u8, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C2u8<T> implements InterfaceC13572vl<T> {

    @Nullable
    public Map<String, Object> A04;

    @GuardedBy("this")
    @Nullable
    public T A02 = null;

    @GuardedBy("this")
    @Nullable
    public Throwable A03 = null;

    @GuardedBy("this")
    public float A00 = Utils.MEMORY_PRESSURE_0;

    @GuardedBy("this")
    public boolean A05 = false;

    @GuardedBy("this")
    public Integer A01 = AnonymousClass004.A00;
    public final ConcurrentLinkedQueue<Pair<C2vB<T>, Executor>> A06 = new ConcurrentLinkedQueue<>();

    private void A00() {
        boolean A1Z;
        synchronized (this) {
            A1Z = AnonymousClass001.A1Z(this.A01, AnonymousClass004.A03);
        }
        boolean A01 = A01();
        Iterator<Pair<C2vB<T>, Executor>> it = this.A06.iterator();
        while (it.hasNext()) {
            Pair<C2vB<T>, Executor> next = it.next();
            ((Executor) next.second).execute(new C2vA(this, (C2vB) next.first, A1Z, A01));
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x000b, code lost:
    
        if (A5I() != false) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized boolean A01() {
        /*
            r3 = this;
            r2 = r3
            monitor-enter(r2)
            boolean r0 = r3.A05     // Catch: java.lang.Throwable -> L10
            if (r0 == 0) goto Ld
            boolean r1 = r3.A5I()     // Catch: java.lang.Throwable -> L12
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
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2u8.A01():boolean");
    }

    public final boolean A03(@Nullable Throwable th, @Nullable Map<String, Object> map) {
        boolean z;
        synchronized (this) {
            if (this.A05 || this.A01 != AnonymousClass004.A00) {
                z = false;
            } else {
                this.A01 = AnonymousClass004.A03;
                this.A03 = th;
                this.A04 = map;
                z = true;
            }
        }
        if (z) {
            A00();
        }
        return z;
    }

    @Override // kotlin.InterfaceC13572vl
    public boolean A1u() {
        synchronized (this) {
            if (this.A05) {
                return false;
            }
            this.A05 = true;
            T t = this.A02;
            this.A02 = null;
            if (t != null && (this instanceof C2u6)) {
                C1Gg.A01(t);
            }
            if (!A5I()) {
                A00();
            }
            synchronized (this) {
                this.A06.clear();
            }
            return true;
        }
    }

    @Override // kotlin.InterfaceC13572vl
    public final synchronized float A43() {
        return this.A00;
    }

    @Override // kotlin.InterfaceC13572vl
    @Nullable
    public synchronized T A4D() {
        return this.A02;
    }

    @Override // kotlin.InterfaceC13572vl
    public final synchronized boolean A4r() {
        return AnonymousClass001.A1W(this.A02);
    }

    @Override // kotlin.InterfaceC13572vl
    public final synchronized boolean A5I() {
        return C1Gd.A1Z(this.A01, AnonymousClass004.A00);
    }

    /* JADX WARN: Code restructure failed: missing block: B:17:0x0028, code lost:
    
        if (A01() != false) goto L17;
     */
    @Override // kotlin.InterfaceC13572vl
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final void A9O(kotlin.C2vB<T> r5, java.util.concurrent.Executor r6) {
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
            java.lang.Integer r0 = kotlin.AnonymousClass004.A00     // Catch: java.lang.Throwable -> L49
            if (r1 != r0) goto L17
            java.util.concurrent.ConcurrentLinkedQueue<android.util.Pair<X.2vB<T>, java.util.concurrent.Executor>> r1 = r4.A06     // Catch: java.lang.Throwable -> L49
            android.util.Pair r0 = android.util.Pair.create(r5, r6)     // Catch: java.lang.Throwable -> L49
            r1.add(r0)     // Catch: java.lang.Throwable -> L49
        L17:
            boolean r0 = r4.A4r()     // Catch: java.lang.Throwable -> L49
            if (r0 != 0) goto L2a
            boolean r0 = r4.A5I()     // Catch: java.lang.Throwable -> L49
            if (r0 != 0) goto L2a
            boolean r1 = r4.A01()     // Catch: java.lang.Throwable -> L49
            r0 = 0
            if (r1 == 0) goto L2b
        L2a:
            r0 = 1
        L2b:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            if (r0 == 0) goto L48
            monitor-enter(r3)
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L34
            java.lang.Integer r0 = kotlin.AnonymousClass004.A03     // Catch: java.lang.Throwable -> L34
            goto L37
        L34:
            r0 = move-exception
            monitor-exit(r3)
            throw r0
        L37:
            boolean r2 = kotlin.AnonymousClass001.A1Z(r1, r0)
            monitor-exit(r3)
            boolean r1 = r4.A01()
            X.2vA r0 = new X.2vA
            r0.<init>(r4, r5, r2, r1)
            r6.execute(r0)
        L48:
            return
        L49:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L49
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2u8.A9O(X.2vB, java.util.concurrent.Executor):void");
    }

    /*  JADX ERROR: JadxRuntimeException in pass: RegionMakerVisitor
        jadx.core.utils.exceptions.JadxRuntimeException: Can't find top splitter block for handler:B:32:0x003c
        	at jadx.core.utils.BlockUtils.getTopSplitterForHandler(BlockUtils.java:1179)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.collectHandlerRegions(ExcHandlersRegionMaker.java:53)
        	at jadx.core.dex.visitors.regions.maker.ExcHandlersRegionMaker.process(ExcHandlersRegionMaker.java:38)
        	at jadx.core.dex.visitors.regions.RegionMakerVisitor.visit(RegionMakerVisitor.java:27)
        */
    /* JADX WARN: Incorrect types in method signature: (TT;ZLjava/util/Map<Ljava/lang/String;Ljava/lang/Object;>;)Z */
    /* JADX WARN: Multi-variable type inference failed */
    public boolean A02(@javax.annotation.Nullable java.lang.Object r5, java.util.Map r6, @javax.annotation.Nullable boolean r7) {
        /*
            r4 = this;
            r4.A04 = r6
            r3 = r4
            r2 = 0
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L3f
            boolean r0 = r4.A05     // Catch: java.lang.Throwable -> L3c
            if (r0 != 0) goto L27
            java.lang.Integer r1 = r4.A01     // Catch: java.lang.Throwable -> L3c
            java.lang.Integer r0 = kotlin.AnonymousClass004.A00     // Catch: java.lang.Throwable -> L3c
            if (r1 != r0) goto L27
            if (r7 == 0) goto L19
            java.lang.Integer r0 = kotlin.AnonymousClass004.A01     // Catch: java.lang.Throwable -> L3c
            r4.A01 = r0     // Catch: java.lang.Throwable -> L3c
            r0 = 1065353216(0x3f800000, float:1.0)
            r4.A00 = r0     // Catch: java.lang.Throwable -> L3c
        L19:
            T r1 = r4.A02     // Catch: java.lang.Throwable -> L3c
            if (r1 == r5) goto L24
            r4.A02 = r5     // Catch: java.lang.Throwable -> L21
            r5 = r1
            goto L25
        L21:
            r0 = move-exception
            r2 = r1
            goto L3d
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
            goto L3d
        L2d:
            if (r5 == 0) goto L36
            boolean r0 = r4 instanceof kotlin.C2u6
            if (r0 == 0) goto L36
            kotlin.C1Gg.A01(r5)
        L36:
            if (r1 == 0) goto L3b
            r4.A00()
        L3b:
            return r1
        L3c:
            r0 = move-exception
        L3d:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L3c
            throw r0     // Catch: java.lang.Throwable -> L3f
        L3f:
            r1 = move-exception
            if (r2 == 0) goto L49
            boolean r0 = r4 instanceof kotlin.C2u6
            if (r0 == 0) goto L49
            kotlin.C1Gg.A01(r2)
        L49:
            throw r1
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2u8.A02(java.lang.Object, java.util.Map, boolean):boolean");
    }
}
