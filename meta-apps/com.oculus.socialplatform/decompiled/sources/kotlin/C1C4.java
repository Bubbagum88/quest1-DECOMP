package kotlin;

/* renamed from: X.1C4, reason: invalid class name */
/* loaded from: classes.dex */
public final class C1C4<T> {
    public final C1C4<T> A00;
    public final T A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    private final C1C4<T> A00(C1C4<T> c1c4) {
        return c1c4 == this.A00 ? this : new C1C4<>(c1c4, this.A01, this.A02, this.A04, this.A03);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C1C4 A01(C1C4 c1c4, C1C4 c1c42) {
        C1C4<T> c1c43 = c1c4.A00;
        if (c1c43 != null) {
            c1c42 = A01(c1c43, c1c42);
        }
        return c1c4.A00(c1c42);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r0 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C1C4<T> A02() {
        /*
            r4 = this;
            X.1C4<T> r0 = r4.A00
            if (r0 != 0) goto L5
            return r4
        L5:
            X.1C4 r3 = r0.A02()
            java.lang.String r1 = r4.A02
            r2 = 0
            java.lang.String r0 = r3.A02
            if (r1 == 0) goto L17
            if (r0 != 0) goto L22
        L12:
            X.1C4 r3 = r4.A00(r2)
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
            X.1C4 r3 = r4.A00(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1C4.A02():X.1C4");
    }

    public final C1C4<T> A03() {
        C1C4<T> A03;
        boolean z = this.A03;
        C1C4<T> c1c4 = this.A00;
        if (!z) {
            return (c1c4 == null || (A03 = c1c4.A03()) == c1c4) ? this : A00(A03);
        }
        if (c1c4 == null) {
            return null;
        }
        return c1c4.A03();
    }

    public final C1C4<T> A04() {
        C1C4<T> c1c4 = this.A00;
        C1C4<T> A04 = c1c4 == null ? null : c1c4.A04();
        return this.A04 ? A00(A04) : A04;
    }

    public final C1C4<T> A05(T t) {
        return t == this.A01 ? this : new C1C4<>(this.A00, t, this.A02, this.A04, this.A03);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;LX/1C4<TT;>;Ljava/lang/String;ZZ)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C1C4(C1C4 c1c4, Object obj, String str, boolean z, boolean z2) {
        this.A01 = obj;
        this.A00 = c1c4;
        if (str == null) {
            this.A02 = null;
        } else {
            this.A02 = str.length() == 0 ? null : str;
        }
        this.A04 = z;
        this.A03 = z2;
    }

    public final String toString() {
        StringBuilder A0g = AnonymousClass001.A0g();
        A0g.append(this.A01.toString());
        A0g.append("[visible=");
        A0g.append(this.A04);
        String A0Z = AnonymousClass001.A0Z("]", A0g);
        C1C4<T> c1c4 = this.A00;
        return c1c4 != null ? C03K.A0C(A0Z, ", ", c1c4.toString()) : A0Z;
    }
}
