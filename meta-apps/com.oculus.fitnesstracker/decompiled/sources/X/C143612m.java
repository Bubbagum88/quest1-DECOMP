package X;

import android.net.Uri;
import java.io.IOException;
import java.util.ArrayList;
import java.util.Collection;
import java.util.Iterator;
import java.util.List;
import java.util.Map;
import java.util.Set;
import java.util.concurrent.CancellationException;
import java.util.concurrent.atomic.AtomicLong;

/* renamed from: X.12m, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C143612m {
    public static final CancellationException A0D = new CancellationException("Prefetching is not enabled");
    public AtomicLong A00 = new AtomicLong();
    public final C0GA A01;
    public final C144312t A02;
    public final C144312t A03;
    public final C12120vu A04;
    public final InterfaceC141811t A05;
    public final C11e A06;
    public final C12Y A07;
    public final InterfaceC145213d A08;
    public final InterfaceC144913a A09;
    public final C0GA A0A;
    public final InterfaceC141811t A0B;
    public final C13G A0C;

    private final boolean A00(Uri uri, C13W c13w) {
        C144312t c144312t;
        C143712n c143712n = new C143712n();
        c143712n.A00 = uri;
        c143712n.A05 = c13w;
        C143512l A01 = c143712n.A01();
        C11160rz c11160rz = new C11160rz(A01.A03.toString());
        switch (A01.A08.ordinal()) {
            case 0:
                c144312t = this.A03;
                break;
            case 1:
                c144312t = this.A02;
                break;
            default:
                return false;
        }
        C144212s c144212s = c144312t.A02;
        synchronized (c144212s) {
            Map map = c144212s.A00;
            if (map.containsKey(c11160rz)) {
                C11Z c11z = (C11Z) map.get(c11160rz);
                synchronized (c11z) {
                    if (C11Z.A05(c11z)) {
                        return true;
                    }
                    InterfaceC146613t.A00(c11160rz, c11z, map);
                }
            }
            C14e c14e = c144312t.A00;
            if (c14e.A01(c11160rz)) {
                return true;
            }
            C11Z A00 = c144212s.A00(c11160rz);
            if (A00 != null) {
                A00.close();
                c11160rz.A41();
                return true;
            }
            c11160rz.A41();
            try {
                synchronized (c14e.A06) {
                    if (!c14e.A01(c11160rz)) {
                        try {
                            List A012 = C147414f.A01(c11160rz);
                            for (int i = 0; i < A012.size(); i++) {
                                String A0q = C06910gm.A0q(A012, i);
                                if (c14e.A03.A1o(c11160rz, A0q)) {
                                    c14e.A07.add(A0q);
                                }
                            }
                            return false;
                        } catch (IOException unused) {
                            return false;
                        }
                    }
                    return true;
                }
            } catch (Exception unused2) {
                return false;
            }
        }
    }

    /* JADX WARN: Code restructure failed: missing block: B:24:0x006d, code lost:
    
        if (X.C145913m.A00(r15.A03) == false) goto L19;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.AbstractC11190s5 A01(X.InterfaceC144913a r13, X.C13B r14, X.C143512l r15, java.lang.Object r16, java.lang.String r17) {
        /*
            r12 = this;
            X.12Y r6 = r12.A07     // Catch: java.lang.Exception -> L9a
            r0 = 0
            r7 = r15
            X.C0U5.A04(r15, r0)     // Catch: java.lang.Exception -> L9a
            X.AnonymousClass148.A00()     // Catch: java.lang.Exception -> L9a
            X.13y r1 = X.C12Y.A04(r6, r15)     // Catch: java.lang.Exception -> L9a
            X.0Ib r0 = r15.A0A     // Catch: java.lang.Exception -> L9a
            if (r0 == 0) goto L38
            monitor-enter(r6)     // Catch: java.lang.Exception -> L9a
            java.util.Map r5 = r6.A00     // Catch: java.lang.Throwable -> L97
            java.lang.Object r4 = r5.get(r1)     // Catch: java.lang.Throwable -> L97
            X.13y r4 = (X.InterfaceC147113y) r4     // Catch: java.lang.Throwable -> L97
            if (r4 != 0) goto L36
            X.12O r4 = r6.A03     // Catch: java.lang.Throwable -> L97
            X.0rx r2 = r4.A04     // Catch: java.lang.Throwable -> L97
            X.136 r0 = r4.A0D     // Catch: java.lang.Throwable -> L97
            java.util.concurrent.Executor r0 = r0.A00     // Catch: java.lang.Throwable -> L97
            X.132 r3 = new X.132     // Catch: java.lang.Throwable -> L97
            r3.<init>(r2, r1, r0)     // Catch: java.lang.Throwable -> L97
            X.11t r2 = r4.A0A     // Catch: java.lang.Throwable -> L97
            X.0vu r0 = r4.A09     // Catch: java.lang.Throwable -> L97
            X.12V r4 = new X.12V     // Catch: java.lang.Throwable -> L97
            r4.<init>(r0, r2, r3)     // Catch: java.lang.Throwable -> L97
            r5.put(r1, r4)     // Catch: java.lang.Throwable -> L97
        L36:
            monitor-exit(r6)     // Catch: java.lang.Exception -> L9a
            r1 = r4
        L38:
            X.AnonymousClass148.A00()     // Catch: java.lang.Exception -> L9a
            if (r13 != 0) goto L40
            X.13a r2 = r12.A09     // Catch: java.lang.Exception -> L9a
            goto L4b
        L40:
            X.13a r0 = r12.A09     // Catch: java.lang.Exception -> L9a
            X.13a[] r0 = new X.InterfaceC144913a[]{r0, r13}     // Catch: java.lang.Exception -> L9a
            X.13P r2 = new X.13P     // Catch: java.lang.Exception -> L9a
            r2.<init>(r0)     // Catch: java.lang.Exception -> L9a
        L4b:
            X.13d r0 = r12.A08     // Catch: java.lang.Exception -> L9a
            X.13K r5 = new X.13K     // Catch: java.lang.Exception -> L9a
            r5.<init>(r0, r2)     // Catch: java.lang.Exception -> L9a
            X.13B r0 = r15.A09     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            X.13B r6 = X.C13B.getMax(r0, r14)     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            java.util.concurrent.atomic.AtomicLong r0 = r12.A00     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            long r2 = r0.getAndIncrement()     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            java.lang.String r9 = java.lang.String.valueOf(r2)     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            boolean r0 = r15.A0B     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            if (r0 != 0) goto L6f
            android.net.Uri r0 = r15.A03     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            boolean r0 = X.C145913m.A00(r0)     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            r11 = 0
            if (r0 != 0) goto L70
        L6f:
            r11 = 1
        L70:
            X.13A r3 = r15.A05     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            X.11e r4 = r12.A06     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            X.13Q r2 = new X.13Q     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            r8 = r16
            r10 = r17
            r2.<init>(r3, r4, r5, r6, r7, r8, r9, r10, r11)     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            X.AnonymousClass148.A00()     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            X.133 r0 = new X.133     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            r0.<init>(r5, r1, r2)     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            X.AnonymousClass148.A00()     // Catch: java.lang.Exception -> L89 java.lang.Throwable -> L92
            goto L8e
        L89:
            r0 = move-exception
            X.0s6 r0 = X.C11200s6.A00(r0)     // Catch: java.lang.Throwable -> L92
        L8e:
            X.AnonymousClass148.A00()     // Catch: java.lang.Exception -> L9a
            return r0
        L92:
            r0 = move-exception
            X.AnonymousClass148.A00()     // Catch: java.lang.Exception -> L9a
            goto L99
        L97:
            r0 = move-exception
            monitor-exit(r6)     // Catch: java.lang.Exception -> L9a
        L99:
            throw r0     // Catch: java.lang.Exception -> L9a
        L9a:
            r0 = move-exception
            X.0s6 r0 = X.C11200s6.A00(r0)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C143612m.A01(X.13a, X.13B, X.12l, java.lang.Object, java.lang.String):X.0s5");
    }

    public final AbstractC11190s5 A02(C143512l c143512l, Object obj) {
        return A01(null, C13B.FULL_FETCH, c143512l, obj, null);
    }

    public final AbstractC11190s5 A03(C143512l c143512l, Object obj) {
        C14B c14b;
        C13A c13a = C13A.MEDIUM;
        if (!AnonymousClass000.A1V(this.A01.get())) {
            return C11200s6.A00(A0D);
        }
        try {
            C12Y c12y = this.A07;
            C13B c13b = c143512l.A09;
            C06910gm.A1T(C06910gm.A1W(c13b.getValue(), C13B.ENCODED_MEMORY_CACHE.getValue()));
            int i = c143512l.A02;
            if (i == 0) {
                c14b = c12y.A0J;
            } else {
                if (i != 2 && i != 3) {
                    Uri uri = c143512l.A03;
                    C0U5.A01(uri);
                    String obj2 = uri.toString();
                    C0U5.A01(obj2);
                    if (obj2.length() > 30) {
                        obj2 = C000200j.A0E(C06920gn.A0V(obj2, 0, 30), "...");
                    }
                    throw AnonymousClass000.A0E(C000200j.A0E("Unsupported uri scheme for encoded image fetch! Uri is: ", obj2));
                }
                c14b = c12y.A0E;
            }
            Object value = c14b.getValue();
            C0U5.A01(value);
            final InterfaceC147113y interfaceC147113y = (InterfaceC147113y) value;
            C13B c13b2 = C13B.FULL_FETCH;
            final C13K c13k = new C13K(this.A08, this.A09);
            try {
                final C13Q c13q = new C13Q(c13a, this.A06, c13k, C13B.getMax(c13b, c13b2), c143512l, obj, String.valueOf(this.A00.getAndIncrement()));
                C0U5.A04(interfaceC147113y, 0);
                return new C12x(c13k, interfaceC147113y, c13q) { // from class: X.13b
                };
            } catch (Exception e) {
                return C11200s6.A00(e);
            }
        } catch (Exception e2) {
            return C11200s6.A00(e2);
        }
    }

    public final void A04() {
        C0G8 c0g8 = new C0G8() { // from class: X.13v
            @Override // X.C0G8
            public final /* bridge */ /* synthetic */ boolean A1F(Object obj) {
                return true;
            }
        };
        this.A05.A72(c0g8);
        this.A0B.A72(c0g8);
    }

    public final boolean A05(final Uri uri) {
        if (uri == null) {
            return false;
        }
        return this.A05.A1n(new C0G8() { // from class: X.13i
            @Override // X.C0G8
            public final /* bridge */ /* synthetic */ boolean A1F(Object obj) {
                return ((InterfaceC146613t) obj).A1p(uri);
            }
        });
    }

    public final boolean A06(Uri uri) {
        return A00(uri, C13W.SMALL) || A00(uri, C13W.DEFAULT);
    }

    public C143612m(C0GA c0ga, C0GA c0ga2, C144312t c144312t, C144312t c144312t2, C12120vu c12120vu, InterfaceC141811t interfaceC141811t, InterfaceC141811t interfaceC141811t2, C11e c11e, C12Y c12y, C13G c13g, Set set, final Set set2) {
        this.A07 = c12y;
        this.A09 = new C13P(set);
        this.A08 = new InterfaceC145213d(set2) { // from class: X.12r
            public List A00;

            {
                C0U5.A04(set2, 1);
                ArrayList A0Q = AnonymousClass001.A0Q(set2.size());
                this.A00 = A0Q;
                for (Object obj : set2) {
                    if (obj != null) {
                        A0Q.add(obj);
                    }
                }
            }

            @Override // X.InterfaceC145213d
            public final void A68(C13L c13l) {
                C0U5.A04(c13l, 0);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC145213d) it.next()).A68(c13l);
                    } catch (Exception e) {
                        A00("onRequestCancellation", e);
                    }
                }
            }

            @Override // X.InterfaceC145213d
            public final void A6C(C13L c13l) {
                C0U5.A04(c13l, 0);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC145213d) it.next()).A6C(c13l);
                    } catch (Exception e) {
                        A00("onRequestStart", e);
                    }
                }
            }

            @Override // X.InterfaceC145213d
            public final void A6E(C13L c13l) {
                C0U5.A04(c13l, 0);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC145213d) it.next()).A6E(c13l);
                    } catch (Exception e) {
                        A00("onRequestSuccess", e);
                    }
                }
            }

            public static void A00(String str, Throwable th) {
                C0GF.A07("ForwardingRequestListener2", C000200j.A0E("InternalListener exception in ", str), th);
            }

            @Override // X.C13J
            public final void A5t(C13L c13l, String str, Map map) {
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((C13J) it.next()).A5t(c13l, str, map);
                    } catch (Exception e) {
                        A00("onProducerFinishWithCancellation", e);
                    }
                }
            }

            @Override // X.C13J
            public final void A5v(C13L c13l, String str, Throwable th, Map map) {
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((C13J) it.next()).A5v(c13l, str, th, map);
                    } catch (Exception e) {
                        A00("onProducerFinishWithFailure", e);
                    }
                }
            }

            @Override // X.C13J
            public final void A5x(C13L c13l, String str, Map map) {
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((C13J) it.next()).A5x(c13l, str, map);
                    } catch (Exception e) {
                        A00("onProducerFinishWithSuccess", e);
                    }
                }
            }

            @Override // X.C13J
            public final void A5r(C13L c13l, String str, String str2) {
                C06910gm.A1D(c13l, str);
                C0U5.A04(str2, 2);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((C13J) it.next()).A5r(c13l, str, str2);
                    } catch (Exception e) {
                        A00("onIntermediateChunkStart", e);
                    }
                }
            }

            @Override // X.C13J
            public final void A5z(C13L c13l, String str) {
                C06910gm.A1D(c13l, str);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((C13J) it.next()).A5z(c13l, str);
                    } catch (Exception e) {
                        A00("onProducerStart", e);
                    }
                }
            }

            @Override // X.InterfaceC145213d
            public final void A6A(C13L c13l, Throwable th) {
                C06910gm.A1D(c13l, th);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((InterfaceC145213d) it.next()).A6A(c13l, th);
                    } catch (Exception e) {
                        A00("onRequestFailure", e);
                    }
                }
            }

            @Override // X.C13J
            public final void A6Z(C13L c13l, String str, boolean z) {
                C06910gm.A1D(c13l, str);
                Iterator it = this.A00.iterator();
                while (it.hasNext()) {
                    try {
                        ((C13J) it.next()).A6Z(c13l, str, z);
                    } catch (Exception e) {
                        A00("onProducerFinishWithSuccess", e);
                    }
                }
            }

            @Override // X.C13J
            public final boolean A79(C13L c13l, String str) {
                C06910gm.A1D(c13l, str);
                List list = this.A00;
                if (!(list instanceof Collection) || !list.isEmpty()) {
                    Iterator it = list.iterator();
                    while (it.hasNext()) {
                        if (((C13J) it.next()).A79(c13l, str)) {
                            return true;
                        }
                    }
                }
                return false;
            }
        };
        this.A01 = c0ga;
        this.A05 = interfaceC141811t;
        this.A0B = interfaceC141811t2;
        this.A02 = c144312t;
        this.A03 = c144312t2;
        this.A04 = c12120vu;
        this.A0C = c13g;
        this.A0A = c0ga2;
        this.A06 = c11e;
    }
}
