package X;

import android.graphics.Bitmap;
import android.os.SystemClock;
import java.util.AbstractMap;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.28O, reason: invalid class name */
/* loaded from: classes.dex */
public final class C28O implements InterfaceC440028v, C2AR {
    public C44712Bq A00;
    public long A01;
    public final C28N<K, C438328c<K, V>> A02;
    public final C28N<K, C438328c<K, V>> A03;
    public final Map<Bitmap, Object> A04;
    public final InterfaceC39391ta<C44712Bq> A05;
    public final InterfaceC44892Ci A06;
    public final InterfaceC41061wY<V> A07;

    public C28O(InterfaceC39391ta interfaceC39391ta, InterfaceC44892Ci interfaceC44892Ci, final InterfaceC41061wY interfaceC41061wY) {
        C12060fs.A0P(interfaceC44892Ci, 1);
        C12060fs.A0P(interfaceC39391ta, 2);
        this.A07 = interfaceC41061wY;
        this.A03 = new C28N<>(new InterfaceC41061wY<C438328c<K, V>>(this) { // from class: X.28u
            public final /* synthetic */ C28O<K, V> A00;

            {
                this.A00 = this;
            }

            @Override // X.InterfaceC41061wY
            public final /* bridge */ /* synthetic */ int A9n(Object obj) {
                C438328c c438328c = (C438328c) obj;
                C12060fs.A0P(c438328c, 0);
                return interfaceC41061wY.A9n(c438328c.A02.A06());
            }
        });
        this.A02 = new C28N<>(new InterfaceC41061wY<C438328c<K, V>>(this) { // from class: X.28u
            public final /* synthetic */ C28O<K, V> A00;

            {
                this.A00 = this;
            }

            @Override // X.InterfaceC41061wY
            public final /* bridge */ /* synthetic */ int A9n(Object obj) {
                C438328c c438328c = (C438328c) obj;
                C12060fs.A0P(c438328c, 0);
                return interfaceC41061wY.A9n(c438328c.A02.A06());
            }
        });
        this.A04 = new WeakHashMap();
        this.A06 = interfaceC44892Ci;
        this.A05 = interfaceC39391ta;
        Object obj = interfaceC39391ta.get();
        if (obj == null) {
            throw new IllegalStateException("mMemoryCacheParamsSupplier returned null");
        }
        this.A00 = (C44712Bq) obj;
        this.A01 = SystemClock.uptimeMillis();
    }

    private final synchronized AbstractC40081ut<V> A00(final C438328c<K, V> c438328c) {
        if (c438328c.A01) {
            throw new IllegalStateException("Check failed.");
        }
        c438328c.A00++;
        return new C40091uu(AbstractC40081ut.A04, new InterfaceC28971af<V>() { // from class: X.28R
            @Override // X.InterfaceC28971af
            public final void AJz(V v) {
                boolean z;
                AbstractC40081ut abstractC40081utA01;
                C2CN c2cn;
                C28O<K, V> c28o = this;
                C438328c<K, V> c438328c2 = c438328c;
                synchronized (c28o) {
                    int i = c438328c2.A00;
                    if (i <= 0) {
                        throw new IllegalStateException("Check failed.");
                    }
                    int i2 = i - 1;
                    c438328c2.A00 = i2;
                    if (c438328c2.A01 || i2 != 0) {
                        z = false;
                    } else {
                        c28o.A03.A04(c438328c2.A04, c438328c2);
                        z = true;
                    }
                    abstractC40081utA01 = C28O.A01(c438328c2, c28o);
                }
                if (abstractC40081utA01 != null) {
                    abstractC40081utA01.close();
                }
                if (z && (c2cn = c438328c2.A03) != null) {
                    K k = c438328c2.A04;
                    C440128w c440128w = c2cn.A00;
                    synchronized (c440128w) {
                        c440128w.A03.add(k);
                    }
                }
                C28O.A05(c28o);
                C28O.A04(c28o);
            }
        }, c438328c.A02.A06());
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r2v0 X.28O) */
    public static final synchronized AbstractC40081ut A01(C438328c c438328c, C28O c28o) {
        AbstractC40081ut abstractC40081ut;
        synchronized (c28o) {
            if (c438328c == null) {
                throw new IllegalStateException("Required value was null.");
            }
            abstractC40081ut = (c438328c.A01 && c438328c.A00 == 0) ? c438328c.A02 : null;
        }
        return abstractC40081ut;
    }

    /* JADX WARN: Code restructure failed: missing block: B:32:0x0081, code lost:
    
        throw new java.lang.IllegalStateException(java.lang.String.format("key is null, but exclusiveEntries count: %d, size: %d", java.util.Arrays.copyOf(new java.lang.Object[]{java.lang.Integer.valueOf(r4.A00()), java.lang.Integer.valueOf(r4.A01())}, 2)));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private final synchronized java.util.ArrayList<X.C438328c<K, V>> A02(int r7, int r8) {
        /*
            r6 = this;
            monitor-enter(r6)
            r0 = 0
            int r3 = java.lang.Math.max(r7, r0)     // Catch: java.lang.Throwable -> L82
            int r5 = java.lang.Math.max(r8, r0)     // Catch: java.lang.Throwable -> L82
            X.28N<K, X.28c<K, V>> r4 = r6.A03     // Catch: java.lang.Throwable -> L82
            int r0 = r4.A00()     // Catch: java.lang.Throwable -> L82
            if (r0 > r3) goto L1b
            int r0 = r4.A01()     // Catch: java.lang.Throwable -> L82
            if (r0 > r5) goto L1b
            monitor-exit(r6)
            r2 = 0
            return r2
        L1b:
            java.util.ArrayList r2 = new java.util.ArrayList     // Catch: java.lang.Throwable -> L82
            r2.<init>()     // Catch: java.lang.Throwable -> L82
        L20:
            int r0 = r4.A00()     // Catch: java.lang.Throwable -> L82
            if (r0 > r3) goto L2d
            int r0 = r4.A01()     // Catch: java.lang.Throwable -> L82
            if (r0 > r5) goto L2d
            goto L58
        L2d:
            monitor-enter(r4)     // Catch: java.lang.Throwable -> L82
            java.util.LinkedHashMap<K, V> r1 = r4.A02     // Catch: java.lang.Throwable -> L5a
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L5a
            if (r0 == 0) goto L38
            r1 = 0
            goto L44
        L38:
            java.util.Set r0 = r1.keySet()     // Catch: java.lang.Throwable -> L5a
            java.util.Iterator r0 = r0.iterator()     // Catch: java.lang.Throwable -> L5a
            java.lang.Object r1 = r0.next()     // Catch: java.lang.Throwable -> L5a
        L44:
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L82
            if (r1 != 0) goto L48
            goto L5d
        L48:
            r4.A02(r1)     // Catch: java.lang.Throwable -> L82
            X.28N<K, X.28c<K, V>> r0 = r6.A02     // Catch: java.lang.Throwable -> L82
            java.lang.Object r0 = r0.A02(r1)     // Catch: java.lang.Throwable -> L82
            X.C12060fs.A0O(r0)     // Catch: java.lang.Throwable -> L82
            r2.add(r0)     // Catch: java.lang.Throwable -> L82
            goto L20
        L58:
            monitor-exit(r6)
            return r2
        L5a:
            r1 = move-exception
            monitor-exit(r4)     // Catch: java.lang.Throwable -> L5a
            goto L81
        L5d:
            java.lang.String r3 = "key is null, but exclusiveEntries count: %d, size: %d"
            int r0 = r4.A00()     // Catch: java.lang.Throwable -> L82
            java.lang.Integer r2 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> L82
            int r0 = r4.A01()     // Catch: java.lang.Throwable -> L82
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> L82
            r1 = 2
            java.lang.Object[] r0 = new java.lang.Object[]{r2, r0}     // Catch: java.lang.Throwable -> L82
            java.lang.Object[] r0 = java.util.Arrays.copyOf(r0, r1)     // Catch: java.lang.Throwable -> L82
            java.lang.String r0 = java.lang.String.format(r3, r0)     // Catch: java.lang.Throwable -> L82
            java.lang.IllegalStateException r1 = new java.lang.IllegalStateException     // Catch: java.lang.Throwable -> L82
            r1.<init>(r0)     // Catch: java.lang.Throwable -> L82
        L81:
            throw r1     // Catch: java.lang.Throwable -> L82
        L82:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Throwable -> L82
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C28O.A02(int, int):java.util.ArrayList");
    }

    private final synchronized void A03(C438328c<K, V> c438328c) {
        if (c438328c == 0) {
            throw new IllegalStateException("Required value was null.");
        }
        if (c438328c.A01) {
            throw new IllegalStateException("Check failed.");
        }
        c438328c.A01 = true;
    }

    public static final void A04(C28O c28o) {
        ArrayList arrayListA02;
        synchronized (c28o) {
            int iMin = Math.min(Integer.MAX_VALUE, c28o.A00.A00 - (c28o.A02.A00() - c28o.A03.A00()));
            C44712Bq c44712Bq = c28o.A00;
            arrayListA02 = c28o.A02(iMin, Math.min(c44712Bq.A04, c44712Bq.A02 - c28o.A7Y()));
            c28o.A08(arrayListA02);
        }
        c28o.A06(arrayListA02);
        A07(arrayListA02);
    }

    /* JADX WARN: In static synchronized method top region not synchronized by class const: (r5v0 X.28O) */
    public static final synchronized void A05(C28O c28o) {
        synchronized (c28o) {
            if (c28o.A01 + c28o.A00.A05 <= SystemClock.uptimeMillis()) {
                c28o.A01 = SystemClock.uptimeMillis();
                C44712Bq c44712Bq = c28o.A05.get();
                if (c44712Bq == null) {
                    throw new IllegalStateException("mMemoryCacheParamsSupplier returned null");
                }
                c28o.A00 = c44712Bq;
            }
        }
    }

    private final void A06(ArrayList<C438328c<K, V>> arrayList) {
        if (arrayList != 0) {
            Iterator it = arrayList.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                Object next = it.next();
                C12060fs.A0L(next);
                AbstractC40081ut abstractC40081utA01 = A01((C438328c) next, this);
                if (abstractC40081utA01 != null) {
                    abstractC40081utA01.close();
                }
            }
        }
    }

    public static final void A07(ArrayList<C438328c<K, V>> arrayList) {
        if (arrayList != 0) {
            Iterator it = arrayList.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                Object next = it.next();
                C12060fs.A0L(next);
                AbstractC439428p.A00((C438328c) next);
            }
        }
    }

    private final synchronized void A08(ArrayList<C438328c<K, V>> arrayList) {
        if (arrayList != 0) {
            Iterator it = arrayList.iterator();
            C12060fs.A0L(it);
            while (it.hasNext()) {
                Object next = it.next();
                C12060fs.A0L(next);
                A03((C438328c) next);
            }
        }
    }

    @Override // X.C2AR
    public final AbstractC40081ut A2K(AbstractC40081ut abstractC40081ut, C2CN c2cn, Object obj) {
        Object objA02;
        AbstractC40081ut abstractC40081utA00;
        AbstractC40081ut abstractC40081utA01;
        A05(this);
        synchronized (this) {
            C28N<K, C438328c<K, V>> c28n = this.A03;
            objA02 = c28n.A02(obj);
            C28N<K, C438328c<K, V>> c28n2 = this.A02;
            C438328c c438328c = (C438328c) c28n2.A02(obj);
            abstractC40081utA00 = null;
            if (c438328c != null) {
                A03(c438328c);
                abstractC40081utA01 = A01(c438328c, this);
            } else {
                abstractC40081utA01 = null;
            }
            int iA9n = this.A07.A9n(abstractC40081ut.A06());
            if (iA9n <= this.A00.A01) {
                if (c28n2.A00() - c28n.A00() <= this.A00.A00 - 1 && A7Y() <= this.A00.A02 - iA9n) {
                    C438328c c438328c2 = new C438328c(abstractC40081ut, c2cn, obj);
                    c28n2.A04(obj, c438328c2);
                    abstractC40081utA00 = A00(c438328c2);
                }
            }
        }
        if (abstractC40081utA01 != null) {
            abstractC40081utA01.close();
        }
        AbstractC439428p.A00((C438328c) objA02);
        A04(this);
        return abstractC40081utA00;
    }

    /* JADX WARN: Incorrect types in method signature: (TK;LX/1ut<TV;>;)LX/1ut<TV;>; */
    @Override // X.InterfaceC440028v
    public final AbstractC40081ut A2L(AbstractC40081ut abstractC40081ut, Object obj) {
        C12060fs.A0P(obj, 0);
        C12060fs.A0P(abstractC40081ut, 1);
        return A2K(abstractC40081ut, null, obj);
    }

    @Override // X.InterfaceC440028v
    public final synchronized boolean A2w(InterfaceC44872Cg<K> interfaceC44872Cg) {
        ArrayList arrayListA0u;
        C12060fs.A0P(interfaceC44872Cg, 0);
        C28N<K, C438328c<K, V>> c28n = this.A02;
        synchronized (c28n) {
            AbstractMap abstractMap = c28n.A02;
            arrayListA0u = AnonymousClass000.A0u(abstractMap.entrySet().size());
            Iterator itA0u = AnonymousClass001.A0u(abstractMap);
            while (itA0u.hasNext()) {
                Map.Entry entryA0x = AnonymousClass001.A0x(itA0u);
                if (interfaceC44872Cg.apply(entryA0x.getKey())) {
                    arrayListA0u.add(entryA0x);
                }
            }
        }
        return !arrayListA0u.isEmpty();
    }

    @Override // X.InterfaceC440028v
    public final AbstractC40081ut<V> A5D(K k) {
        Object objA02;
        Object obj;
        AbstractC40081ut abstractC40081utA00;
        C12060fs.A0P(k, 0);
        synchronized (this) {
            objA02 = this.A03.A02(k);
            C28N<K, C438328c<K, V>> c28n = this.A02;
            synchronized (c28n) {
                obj = c28n.A02.get(k);
            }
            C438328c c438328c = (C438328c) obj;
            abstractC40081utA00 = c438328c != null ? A00(c438328c) : null;
        }
        AbstractC439428p.A00((C438328c) objA02);
        A05(this);
        A04(this);
        return abstractC40081utA00;
    }

    @Override // X.C2AR
    public final synchronized int A7Y() {
        return this.A02.A01() - this.A03.A01();
    }

    @Override // X.InterfaceC440028v
    public final int AKF(InterfaceC44872Cg<K> interfaceC44872Cg) {
        ArrayList arrayListA03;
        ArrayList arrayListA032;
        C12060fs.A0P(interfaceC44872Cg, 0);
        synchronized (this) {
            arrayListA03 = this.A03.A03(interfaceC44872Cg);
            arrayListA032 = this.A02.A03(interfaceC44872Cg);
            A08(arrayListA032);
        }
        A06(arrayListA032);
        A07(arrayListA03);
        A05(this);
        A04(this);
        return arrayListA032.size();
    }

    @Override // X.C2D5
    public final void ANX(C28b c28b) {
        ArrayList arrayListA02;
        C12060fs.A0P(c28b, 0);
        double dAAG = this.A06.AAG(c28b);
        synchronized (this) {
            arrayListA02 = A02(Integer.MAX_VALUE, Math.max(0, ((int) (this.A02.A01() * (1.0d - dAAG))) - A7Y()));
            A08(arrayListA02);
        }
        A06(arrayListA02);
        A07(arrayListA02);
        A05(this);
        A04(this);
    }
}
