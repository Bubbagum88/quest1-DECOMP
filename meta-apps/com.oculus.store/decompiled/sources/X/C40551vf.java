package X;

import java.io.IOException;
import java.io.InputStream;
import java.util.Map;

/* renamed from: X.1vf, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C40551vf implements InterfaceC40511vb {
    public final InterfaceC39391ta<Boolean> A00;
    public final InterfaceC40511vb A01;
    public final InterfaceC40511vb A02;
    public final C39581tt A03;
    public final Map<C39741uE, InterfaceC40511vb> A04;

    public C40551vf(InterfaceC40511vb interfaceC40511vb, C39581tt c39581tt, Map map) {
        InterfaceC39391ta<Boolean> interfaceC39391ta = C2CU.A00;
        this.A01 = new InterfaceC40511vb() { // from class: X.1ve
            /* JADX WARN: Removed duplicated region for block: B:19:0x0055  */
            @Override // X.InterfaceC40511vb
            /*
                Code decompiled incorrectly, please refer to instructions dump.
                To view partially-correct add '--show-bad-code' argument
            */
            public final X.InterfaceC40611vl A3f(X.AnonymousClass280 r7, X.C39501tl r8, X.C40631vn r9, int r10) throws java.io.IOException {
                /*
                    r6 = this;
                    X.C39501tl.A03(r8)
                    X.1uE r3 = r8.A07
                    X.1vf r2 = r6.A00
                    X.1ta<java.lang.Boolean> r0 = r2.A00
                    java.lang.Object r0 = r0.get()
                    java.lang.Boolean r0 = (java.lang.Boolean) r0
                    boolean r0 = r0.booleanValue()
                    android.graphics.ColorSpace r4 = r7.A04
                    if (r0 == 0) goto L1e
                    if (r4 != 0) goto L1e
                    X.C39501tl.A03(r8)
                    android.graphics.ColorSpace r4 = r8.A06
                L1e:
                    X.1uE r0 = X.AbstractC39621tz.A07
                    if (r3 != r0) goto L68
                    X.1tt r1 = r2.A03
                    android.graphics.Bitmap$Config r0 = r7.A03
                    X.1ut r5 = r1.A01(r0, r4, r8, r10)
                    X.1ur r4 = r7.A05     // Catch: java.lang.Throwable -> L61
                    boolean r3 = X.AbstractC40621vm.A00(r5, r4)     // Catch: java.lang.Throwable -> L61
                    boolean r0 = r9.A01     // Catch: java.lang.Throwable -> L61
                    if (r0 != 0) goto L3c
                    X.1ur r0 = r7.A06     // Catch: java.lang.Throwable -> L61
                    if (r0 != 0) goto L39
                    r0 = 0
                L39:
                    X.AbstractC40621vm.A00(r5, r0)     // Catch: java.lang.Throwable -> L61
                L3c:
                    r5.getClass()     // Catch: java.lang.Throwable -> L61
                    X.C39501tl.A03(r8)     // Catch: java.lang.Throwable -> L61
                    int r1 = r8.A02     // Catch: java.lang.Throwable -> L61
                    X.C39501tl.A03(r8)     // Catch: java.lang.Throwable -> L61
                    int r0 = r8.A00     // Catch: java.lang.Throwable -> L61
                    X.1vg r2 = new X.1vg     // Catch: java.lang.Throwable -> L61
                    r2.<init>(r5, r9, r1, r0)     // Catch: java.lang.Throwable -> L61
                    java.lang.String r1 = "is_rounded"
                    if (r3 == 0) goto L55
                    r0 = 1
                    if (r4 != 0) goto L56
                L55:
                    r0 = 0
                L56:
                    java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.Throwable -> L61
                    r2.AJA(r1, r0)     // Catch: java.lang.Throwable -> L61
                    r5.close()
                    return r2
                L61:
                    r0 = move-exception
                    if (r5 == 0) goto L67
                    r5.close()
                L67:
                    throw r0
                L68:
                    X.1uE r0 = X.AbstractC39621tz.A04
                    if (r3 == r0) goto L8b
                    X.1uE r0 = X.AbstractC39621tz.A09
                    if (r3 == r0) goto L8b
                    X.1uE r0 = X.AbstractC39621tz.A01
                    if (r3 != r0) goto L7f
                    X.1vb r0 = r2.A02
                    if (r0 == 0) goto L7d
                    X.1vl r2 = r0.A3f(r7, r8, r9, r10)
                    return r2
                L7d:
                    r2 = 0
                    return r2
                L7f:
                    X.1uE r0 = X.C39741uE.A02
                    if (r3 != r0) goto Laf
                    java.lang.String r1 = "unknown image format"
                    X.1vd r0 = new X.1vd
                    r0.<init>(r8, r1)
                    throw r0
                L8b:
                    X.C39501tl.A03(r8)
                    int r0 = r8.A05
                    r1 = -1
                    if (r0 == r1) goto Lb4
                    X.C39501tl.A03(r8)
                    int r0 = r8.A01
                    if (r0 == r1) goto Lb4
                    java.util.Map<X.1uE, X.1vb> r0 = r2.A04
                    if (r0 == 0) goto Laf
                    java.lang.Object r1 = r0.get(r3)
                    X.1vb r1 = (X.InterfaceC40511vb) r1
                    boolean r0 = r7.A0A
                    if (r0 != 0) goto Laf
                    if (r1 == 0) goto Laf
                    X.1vl r2 = r1.A3f(r7, r8, r9, r10)
                    return r2
                Laf:
                    X.1vg r2 = r2.A00(r7, r8)
                    return r2
                Lb4:
                    java.lang.String r1 = r3.A00
                    java.lang.String r0 = " image width or height is incorrect"
                    java.lang.String r1 = X.AbstractC10410d4.A0G(r1, r0)
                    X.1vd r0 = new X.1vd
                    r0.<init>(r8, r1)
                    throw r0
                */
                throw new UnsupportedOperationException("Method not decompiled: X.C40541ve.A3f(X.280, X.1tl, X.1vn, int):X.1vl");
            }
        };
        this.A02 = interfaceC40511vb;
        this.A03 = c39581tt;
        this.A04 = map;
        this.A00 = interfaceC39391ta;
    }

    /* JADX WARN: Removed duplicated region for block: B:7:0x002b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C40561vg A00(X.AnonymousClass280 r8, X.C39501tl r9) throws java.io.IOException {
        /*
            r7 = this;
            X.1tt r2 = r7.A03
            android.graphics.Bitmap$Config r1 = r8.A03
            android.graphics.ColorSpace r0 = r8.A04
            X.1ut r6 = r2.A00(r1, r0, r9)
            X.1ur r5 = r8.A05     // Catch: java.lang.Throwable -> L37
            boolean r4 = X.AbstractC40621vm.A00(r6, r5)     // Catch: java.lang.Throwable -> L37
            r6.getClass()     // Catch: java.lang.Throwable -> L37
            X.1vn r3 = X.C40631vn.A03     // Catch: java.lang.Throwable -> L37
            X.C39501tl.A03(r9)     // Catch: java.lang.Throwable -> L37
            int r1 = r9.A02     // Catch: java.lang.Throwable -> L37
            X.C39501tl.A03(r9)     // Catch: java.lang.Throwable -> L37
            int r0 = r9.A00     // Catch: java.lang.Throwable -> L37
            X.1vg r2 = new X.1vg     // Catch: java.lang.Throwable -> L37
            r2.<init>(r6, r3, r1, r0)     // Catch: java.lang.Throwable -> L37
            java.lang.String r1 = "is_rounded"
            if (r4 == 0) goto L2b
            r0 = 1
            if (r5 != 0) goto L2c
        L2b:
            r0 = 0
        L2c:
            java.lang.Boolean r0 = java.lang.Boolean.valueOf(r0)     // Catch: java.lang.Throwable -> L37
            r2.AJA(r1, r0)     // Catch: java.lang.Throwable -> L37
            r6.close()
            return r2
        L37:
            r0 = move-exception
            if (r6 == 0) goto L3d
            r6.close()
        L3d:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C40551vf.A00(X.280, X.1tl):X.1vg");
    }

    @Override // X.InterfaceC40511vb
    public final InterfaceC40611vl A3f(AnonymousClass280 anonymousClass280, C39501tl c39501tl, C40631vn c40631vn, int i) throws IOException {
        InputStream inputStreamA06;
        InterfaceC40511vb interfaceC40511vb = anonymousClass280.A07;
        if (interfaceC40511vb == null) {
            C39501tl.A03(c39501tl);
            C39741uE c39741uEA00 = c39501tl.A07;
            if ((c39741uEA00 == null || c39741uEA00 == C39741uE.A02) && (inputStreamA06 = c39501tl.A06()) != null) {
                c39741uEA00 = C39591tu.A00(inputStreamA06);
                c39501tl.A07 = c39741uEA00;
            }
            Map<C39741uE, InterfaceC40511vb> map = this.A04;
            if (map == null || (interfaceC40511vb = map.get(c39741uEA00)) == null) {
                interfaceC40511vb = this.A01;
            }
        }
        return interfaceC40511vb.A3f(anonymousClass280, c39501tl, c40631vn, i);
    }
}
