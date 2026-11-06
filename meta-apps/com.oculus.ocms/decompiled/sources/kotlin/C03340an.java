package kotlin;

/* renamed from: X.0an, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public final class C03340an<T> {
    public final C03340an<T> A00;
    public final T A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    private final C03340an<T> A00(C03340an<T> c03340an) {
        return c03340an == this.A00 ? this : new C03340an<>(c03340an, this.A01, this.A02, this.A04, this.A03);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C03340an A01(C03340an c03340an, C03340an c03340an2) {
        C03340an<T> c03340an3 = c03340an.A00;
        if (c03340an3 != null) {
            c03340an2 = A01(c03340an3, c03340an2);
        }
        return c03340an.A00(c03340an2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r0 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C03340an<T> A02() {
        /*
            r4 = this;
            X.0an<T> r0 = r4.A00
            if (r0 != 0) goto L5
            return r4
        L5:
            X.0an r3 = r0.A02()
            java.lang.String r1 = r4.A02
            r2 = 0
            java.lang.String r0 = r3.A02
            if (r1 == 0) goto L17
            if (r0 != 0) goto L22
        L12:
            X.0an r3 = r4.A00(r2)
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
            X.0an r3 = r4.A00(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C03340an.A02():X.0an");
    }

    public final C03340an<T> A03() {
        C03340an<T> c03340anA03;
        boolean z = this.A03;
        C03340an<T> c03340an = this.A00;
        if (!z) {
            return (c03340an == null || (c03340anA03 = c03340an.A03()) == c03340an) ? this : A00(c03340anA03);
        }
        if (c03340an == null) {
            return null;
        }
        return c03340an.A03();
    }

    public final C03340an<T> A04() {
        C03340an<T> c03340an = this.A00;
        C03340an<T> c03340anA04 = c03340an == null ? null : c03340an.A04();
        return this.A04 ? A00(c03340anA04) : c03340anA04;
    }

    public final C03340an<T> A05(T t) {
        return t == this.A01 ? this : new C03340an<>(this.A00, t, this.A02, this.A04, this.A03);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;LX/0an<TT;>;Ljava/lang/String;ZZ)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C03340an(C03340an c03340an, Object obj, String str, boolean z, boolean z2) {
        this.A01 = obj;
        this.A00 = c03340an;
        String str2 = null;
        if (str != null && str.length() != 0) {
            str2 = str;
        }
        this.A02 = str2;
        this.A04 = z;
        this.A03 = z2;
    }

    public final String toString() {
        StringBuilder sbA0U = AnonymousClass000.A0U();
        sbA0U.append(this.A01.toString());
        sbA0U.append("[visible=");
        sbA0U.append(this.A04);
        String strA0Q = AnonymousClass000.A0Q("]", sbA0U);
        C03340an<T> c03340an = this.A00;
        return c03340an != null ? AnonymousClass008.A0C(strA0Q, ", ", c03340an.toString()) : strA0Q;
    }
}
