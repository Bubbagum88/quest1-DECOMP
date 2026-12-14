package X;

/* renamed from: X.1I1, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1I1 {
    public final C1I1 A00;
    public final Object A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    private final C1I1 A00(C1I1 c1i1) {
        return c1i1 == this.A00 ? this : new C1I1(c1i1, this.A01, this.A02, this.A04, this.A03);
    }

    public static C1I1 A01(C1I1 c1i1, C1I1 c1i12) {
        C1I1 c1i13 = c1i1.A00;
        if (c1i13 != null) {
            c1i12 = A01(c1i13, c1i12);
        }
        return c1i1.A00(c1i12);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r0 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1I1 A02() {
        /*
            r4 = this;
            X.1I1 r0 = r4.A00
            if (r0 != 0) goto L5
            return r4
        L5:
            X.1I1 r3 = r0.A02()
            java.lang.String r1 = r4.A02
            r2 = 0
            java.lang.String r0 = r3.A02
            if (r1 == 0) goto L17
            if (r0 != 0) goto L22
        L12:
            X.1I1 r3 = r4.A00(r2)
        L16:
            return r3
        L17:
            if (r0 != 0) goto L16
            boolean r1 = r4.A04
            boolean r0 = r3.A04
            if (r1 == r0) goto L22
            if (r1 == 0) goto L16
            goto L12
        L22:
            X.1I1 r3 = r4.A00(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1I1.A02():X.1I1");
    }

    public final C1I1 A03() {
        C1I1 A03;
        boolean z = this.A03;
        C1I1 c1i1 = this.A00;
        if (!z) {
            return (c1i1 == null || (A03 = c1i1.A03()) == c1i1) ? this : A00(A03);
        }
        if (c1i1 == null) {
            return null;
        }
        return c1i1.A03();
    }

    public final C1I1 A04() {
        C1I1 c1i1 = this.A00;
        C1I1 A04 = c1i1 == null ? null : c1i1.A04();
        return this.A04 ? A00(A04) : A04;
    }

    public final C1I1 A05(Object obj) {
        return obj == this.A01 ? this : new C1I1(this.A00, obj, this.A02, this.A04, this.A03);
    }

    public C1I1(C1I1 c1i1, Object obj, String str, boolean z, boolean z2) {
        this.A01 = obj;
        this.A00 = c1i1;
        String str2 = null;
        if (str != null && str.length() != 0) {
            str2 = str;
        }
        this.A02 = str2;
        this.A04 = z;
        this.A03 = z2;
    }

    public final String toString() {
        StringBuilder A0z = AnonymousClass001.A0z();
        AnonymousClass002.A1H(this.A01, A0z);
        A0z.append("[visible=");
        A0z.append(this.A04);
        String A0k = AnonymousClass000.A0k("]", A0z);
        C1I1 c1i1 = this.A00;
        return c1i1 != null ? C00170Hu.A0B(A0k, ", ", c1i1.toString()) : A0k;
    }
}
