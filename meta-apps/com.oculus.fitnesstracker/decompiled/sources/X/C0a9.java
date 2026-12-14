package X;

/* renamed from: X.0a9, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0a9 {
    public final C0a9 A00;
    public final Object A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    private final C0a9 A00(C0a9 c0a9) {
        return c0a9 == this.A00 ? this : new C0a9(c0a9, this.A01, this.A02, this.A04, this.A03);
    }

    public static C0a9 A01(C0a9 c0a9, C0a9 c0a92) {
        C0a9 c0a93 = c0a9.A00;
        if (c0a93 != null) {
            c0a92 = A01(c0a93, c0a92);
        }
        return c0a9.A00(c0a92);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r0 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C0a9 A02() {
        /*
            r4 = this;
            X.0a9 r0 = r4.A00
            if (r0 != 0) goto L5
            return r4
        L5:
            X.0a9 r3 = r0.A02()
            java.lang.String r1 = r4.A02
            r2 = 0
            java.lang.String r0 = r3.A02
            if (r1 == 0) goto L17
            if (r0 != 0) goto L22
        L12:
            X.0a9 r3 = r4.A00(r2)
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
            X.0a9 r3 = r4.A00(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0a9.A02():X.0a9");
    }

    public final C0a9 A03() {
        C0a9 A03;
        boolean z = this.A03;
        C0a9 c0a9 = this.A00;
        if (!z) {
            return (c0a9 == null || (A03 = c0a9.A03()) == c0a9) ? this : A00(A03);
        }
        if (c0a9 == null) {
            return null;
        }
        return c0a9.A03();
    }

    public final C0a9 A04() {
        C0a9 c0a9 = this.A00;
        C0a9 A04 = c0a9 == null ? null : c0a9.A04();
        return this.A04 ? A00(A04) : A04;
    }

    public final C0a9 A05(Object obj) {
        return obj == this.A01 ? this : new C0a9(this.A00, obj, this.A02, this.A04, this.A03);
    }

    public C0a9(C0a9 c0a9, Object obj, String str, boolean z, boolean z2) {
        this.A01 = obj;
        this.A00 = c0a9;
        if (str == null) {
            this.A02 = null;
        } else {
            this.A02 = str.length() == 0 ? null : str;
        }
        this.A04 = z;
        this.A03 = z2;
    }

    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        AnonymousClass000.A14(this.A01, A0e);
        A0e.append("[visible=");
        A0e.append(this.A04);
        String A0P = AnonymousClass000.A0P("]", A0e);
        C0a9 c0a9 = this.A00;
        return c0a9 != null ? C000200j.A0H(A0P, ", ", c0a9.toString()) : A0P;
    }
}
