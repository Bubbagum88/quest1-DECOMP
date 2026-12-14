package X;

import android.os.SystemClock;
import java.util.ArrayList;
import java.util.Iterator;
import java.util.LinkedHashMap;
import java.util.Map;
import java.util.WeakHashMap;

/* renamed from: X.14T, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C14T implements InterfaceC141811t, C0GI {
    public C14W A00;
    public long A01;
    public final Map A02 = new WeakHashMap();
    public final C14U A03;
    public final C14U A04;
    public final C14Z A05;
    public final C0GA A06;
    public final InterfaceC140210u A07;

    private final synchronized int A00() {
        return this.A03.A01() - this.A04.A01();
    }

    private synchronized AbstractC11280sE A01(final C14Y c14y) {
        C0G7.A05(AnonymousClass000.A1Q(c14y.A01 ? 1 : 0));
        c14y.A00++;
        return AbstractC11280sE.A01(new InterfaceC11340sK() { // from class: X.14V
            @Override // X.InterfaceC11340sK
            public final void A6x(Object obj) {
                AbstractC11280sE A02;
                C14T c14t = this;
                C14Y c14y2 = c14y;
                synchronized (c14t) {
                    int i = c14y2.A00;
                    C0G7.A05(AnonymousClass000.A1R(i));
                    int i2 = i - 1;
                    c14y2.A00 = i2;
                    if (!c14y2.A01 && i2 == 0) {
                        c14t.A04.A04(c14y2.A03, c14y2);
                    }
                    A02 = C14T.A02(c14y2, c14t);
                }
                AbstractC11280sE.A02(A02);
                C14T.A06(c14t);
                C14T.A05(c14t);
            }
        }, c14y.A02.A05());
    }

    public static synchronized AbstractC11280sE A02(C14Y c14y, C14T c14t) {
        AbstractC11280sE abstractC11280sE;
        synchronized (c14t) {
            abstractC11280sE = (c14y.A01 && c14y.A00 == 0) ? c14y.A02 : null;
        }
        return abstractC11280sE;
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0070, code lost:
    
        throw X.AnonymousClass000.A0G(java.lang.String.format("key is null, but exclusiveEntries count: %d, size: %d", X.C06910gm.A1Y(java.lang.Integer.valueOf(r3.A00()), r3.A01())));
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    private synchronized java.util.ArrayList A03(int r7, int r8) {
        /*
            r6 = this;
            monitor-enter(r6)
            r0 = 0
            int r4 = java.lang.Math.max(r7, r0)     // Catch: java.lang.Throwable -> L74
            int r5 = java.lang.Math.max(r8, r0)     // Catch: java.lang.Throwable -> L74
            X.14U r3 = r6.A04     // Catch: java.lang.Throwable -> L74
            int r0 = r3.A00()     // Catch: java.lang.Throwable -> L74
            if (r0 > r4) goto L19
            int r0 = r3.A01()     // Catch: java.lang.Throwable -> L74
            if (r0 > r5) goto L19
            goto L71
        L19:
            java.util.ArrayList r2 = X.AnonymousClass000.A0i()     // Catch: java.lang.Throwable -> L74
        L1d:
            int r0 = r3.A00()     // Catch: java.lang.Throwable -> L74
            if (r0 > r4) goto L29
            int r0 = r3.A01()     // Catch: java.lang.Throwable -> L74
            if (r0 <= r5) goto L72
        L29:
            monitor-enter(r3)     // Catch: java.lang.Throwable -> L74
            java.util.LinkedHashMap r1 = r3.A02     // Catch: java.lang.Throwable -> L53
            boolean r0 = r1.isEmpty()     // Catch: java.lang.Throwable -> L53
            if (r0 == 0) goto L34
            r1 = 0
            goto L40
        L34:
            java.util.Set r0 = r1.keySet()     // Catch: java.lang.Throwable -> L53
            java.util.Iterator r0 = r0.iterator()     // Catch: java.lang.Throwable -> L53
            java.lang.Object r1 = r0.next()     // Catch: java.lang.Throwable -> L53
        L40:
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L74
            if (r1 != 0) goto L44
            goto L56
        L44:
            r3.A02(r1)     // Catch: java.lang.Throwable -> L74
            X.14U r0 = r6.A03     // Catch: java.lang.Throwable -> L74
            java.lang.Object r0 = r0.A02(r1)     // Catch: java.lang.Throwable -> L74
            X.14Y r0 = (X.C14Y) r0     // Catch: java.lang.Throwable -> L74
            r2.add(r0)     // Catch: java.lang.Throwable -> L74
            goto L1d
        L53:
            r0 = move-exception
            monitor-exit(r3)     // Catch: java.lang.Throwable -> L74
            goto L70
        L56:
            java.lang.String r2 = "key is null, but exclusiveEntries count: %d, size: %d"
            int r0 = r3.A00()     // Catch: java.lang.Throwable -> L74
            java.lang.Integer r1 = java.lang.Integer.valueOf(r0)     // Catch: java.lang.Throwable -> L74
            int r0 = r3.A01()     // Catch: java.lang.Throwable -> L74
            java.lang.Object[] r0 = X.C06910gm.A1Y(r1, r0)     // Catch: java.lang.Throwable -> L74
            java.lang.String r0 = java.lang.String.format(r2, r0)     // Catch: java.lang.Throwable -> L74
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)     // Catch: java.lang.Throwable -> L74
        L70:
            throw r0     // Catch: java.lang.Throwable -> L74
        L71:
            r2 = 0
        L72:
            monitor-exit(r6)
            return r2
        L74:
            r0 = move-exception
            monitor-exit(r6)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C14T.A03(int, int):java.util.ArrayList");
    }

    private synchronized void A04(C14Y c14y) {
        C0G7.A05(AnonymousClass000.A1Q(c14y.A01 ? 1 : 0));
        c14y.A01 = true;
    }

    public static final void A05(C14T c14t) {
        ArrayList A03;
        synchronized (c14t) {
            C14W c14w = c14t.A00;
            int min = Math.min(c14w.A03, c14w.A00 - (c14t.A03.A00() - c14t.A04.A00()));
            C14W c14w2 = c14t.A00;
            A03 = c14t.A03(min, Math.min(c14w2.A04, c14w2.A02 - c14t.A00()));
            c14t.A08(A03);
        }
        c14t.A07(A03);
        if (A03 != null) {
            Iterator it = A03.iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
    }

    public static synchronized void A06(C14T c14t) {
        synchronized (c14t) {
            if (c14t.A01 + c14t.A00.A05 <= SystemClock.uptimeMillis()) {
                c14t.A01 = SystemClock.uptimeMillis();
                C14W c14w = (C14W) c14t.A06.get();
                C0G7.A02(c14w, "mMemoryCacheParamsSupplier returned null");
                c14t.A00 = c14w;
            }
        }
    }

    private synchronized void A08(ArrayList arrayList) {
        if (arrayList != null) {
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                A04((C14Y) it.next());
            }
        }
    }

    @Override // X.InterfaceC141811t
    public final AbstractC11280sE A1V(AbstractC11280sE abstractC11280sE, Object obj) {
        AbstractC11280sE abstractC11280sE2;
        AbstractC11280sE abstractC11280sE3 = null;
        A06(this);
        synchronized (this) {
            C14U c14u = this.A04;
            c14u.A02(obj);
            C14U c14u2 = this.A03;
            C14Y c14y = (C14Y) c14u2.A02(obj);
            abstractC11280sE2 = null;
            if (c14y != null) {
                A04(c14y);
                abstractC11280sE3 = A02(c14y, this);
            }
            int A3e = this.A05.A3e(abstractC11280sE.A05());
            if (A3e <= this.A00.A01) {
                if (c14u2.A00() - c14u.A00() <= this.A00.A00 - 1 && A00() <= this.A00.A02 - A3e) {
                    C14Y c14y2 = new C14Y(abstractC11280sE, obj);
                    c14u2.A04(obj, c14y2);
                    abstractC11280sE2 = A01(c14y2);
                }
            }
        }
        AbstractC11280sE.A02(abstractC11280sE3);
        A05(this);
        return abstractC11280sE2;
    }

    @Override // X.InterfaceC141811t
    public final synchronized boolean A1n(C0G8 c0g8) {
        ArrayList A0Q;
        C14U c14u = this.A03;
        synchronized (c14u) {
            LinkedHashMap linkedHashMap = c14u.A02;
            A0Q = AnonymousClass001.A0Q(linkedHashMap.entrySet().size());
            Iterator A0m = AnonymousClass000.A0m(linkedHashMap);
            while (A0m.hasNext()) {
                Map.Entry A0p = AnonymousClass000.A0p(A0m);
                if (c0g8 == null || c0g8.A1F(A0p.getKey())) {
                    A0Q.add(A0p);
                }
            }
        }
        return !A0Q.isEmpty();
    }

    @Override // X.InterfaceC141811t
    public final AbstractC11280sE A2Z(Object obj) {
        Object obj2;
        AbstractC11280sE A01;
        synchronized (this) {
            this.A04.A02(obj);
            C14U c14u = this.A03;
            synchronized (c14u) {
                obj2 = c14u.A02.get(obj);
            }
            C14Y c14y = (C14Y) obj2;
            A01 = c14y != null ? A01(c14y) : null;
        }
        A06(this);
        A05(this);
        return A01;
    }

    @Override // X.InterfaceC141811t
    public final int A72(C0G8 c0g8) {
        ArrayList A03;
        ArrayList A032;
        synchronized (this) {
            A03 = this.A04.A03(c0g8);
            A032 = this.A03.A03(c0g8);
            A08(A032);
        }
        A07(A032);
        Iterator it = A03.iterator();
        while (it.hasNext()) {
            it.next();
        }
        A06(this);
        A05(this);
        return A032.size();
    }

    private void A07(ArrayList arrayList) {
        if (arrayList != null) {
            Iterator it = arrayList.iterator();
            while (it.hasNext()) {
                AbstractC11280sE.A02(A02((C14Y) it.next(), this));
            }
        }
    }

    @Override // X.C0GI
    public final void A89(EnumC139810q enumC139810q) {
        ArrayList A03;
        double A3u = this.A07.A3u(enumC139810q);
        synchronized (this) {
            A03 = A03(Integer.MAX_VALUE, C06920gn.A03((int) (this.A03.A01() * (1.0d - A3u)), A00(), 0));
            A08(A03);
        }
        A07(A03);
        if (A03 != null) {
            Iterator it = A03.iterator();
            while (it.hasNext()) {
                it.next();
            }
        }
        A06(this);
        A05(this);
    }

    public C14T(C0GA c0ga, InterfaceC140210u interfaceC140210u, final C14Z c14z) {
        this.A05 = c14z;
        this.A04 = new C14U(new C14Z() { // from class: X.14X
            @Override // X.C14Z
            public final /* bridge */ /* synthetic */ int A3e(Object obj) {
                return c14z.A3e(((C14Y) obj).A02.A05());
            }
        });
        this.A03 = new C14U(new C14Z() { // from class: X.14X
            @Override // X.C14Z
            public final /* bridge */ /* synthetic */ int A3e(Object obj) {
                return c14z.A3e(((C14Y) obj).A02.A05());
            }
        });
        this.A07 = interfaceC140210u;
        this.A06 = c0ga;
        Object obj = c0ga.get();
        C0G7.A02(obj, "mMemoryCacheParamsSupplier returned null");
        this.A00 = (C14W) obj;
        this.A01 = SystemClock.uptimeMillis();
    }
}
