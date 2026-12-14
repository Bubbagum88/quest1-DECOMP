package X;

/* renamed from: X.1BN, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C1BN {
    public final C1BN A00;
    public final Object A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    private final C1BN A00(C1BN c1bn) {
        return c1bn == this.A00 ? this : new C1BN(c1bn, this.A01, this.A02, this.A04, this.A03);
    }

    public static C1BN A01(C1BN c1bn, C1BN c1bn2) {
        C1BN c1bn3 = c1bn.A00;
        if (c1bn3 != null) {
            c1bn2 = A01(c1bn3, c1bn2);
        }
        return c1bn.A00(c1bn2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r0 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.C1BN A02() {
        /*
            r4 = this;
            X.1BN r0 = r4.A00
            if (r0 != 0) goto L5
            return r4
        L5:
            X.1BN r3 = r0.A02()
            java.lang.String r1 = r4.A02
            r2 = 0
            java.lang.String r0 = r3.A02
            if (r1 == 0) goto L17
            if (r0 != 0) goto L22
        L12:
            X.1BN r3 = r4.A00(r2)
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
            X.1BN r3 = r4.A00(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1BN.A02():X.1BN");
    }

    public final C1BN A03() {
        C1BN A03;
        boolean z = this.A03;
        C1BN c1bn = this.A00;
        if (!z) {
            return (c1bn == null || (A03 = c1bn.A03()) == c1bn) ? this : A00(A03);
        }
        if (c1bn == null) {
            return null;
        }
        return c1bn.A03();
    }

    public final C1BN A04() {
        C1BN c1bn = this.A00;
        C1BN A04 = c1bn == null ? null : c1bn.A04();
        return this.A04 ? A00(A04) : A04;
    }

    public final C1BN A05(Object obj) {
        return obj == this.A01 ? this : new C1BN(this.A00, obj, this.A02, this.A04, this.A03);
    }

    public C1BN(C1BN c1bn, Object obj, String str, boolean z, boolean z2) {
        this.A01 = obj;
        this.A00 = c1bn;
        if (str == null) {
            this.A02 = null;
        } else {
            this.A02 = str.length() == 0 ? null : str;
        }
        this.A04 = z;
        this.A03 = z2;
    }

    public final String toString() {
        StringBuilder A0L = AnonymousClass000.A0L();
        A0L.append(this.A01.toString());
        A0L.append("[visible=");
        A0L.append(this.A04);
        String A0G = AnonymousClass000.A0G("]", A0L);
        C1BN c1bn = this.A00;
        return c1bn != null ? AnonymousClass002.A07(A0G, ", ", c1bn.toString()) : A0G;
    }
}
