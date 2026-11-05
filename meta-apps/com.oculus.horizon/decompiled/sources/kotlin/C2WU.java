package kotlin;

/* renamed from: X.2WU, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C2WU<T> {
    public final C2WU<T> A00;
    public final T A01;
    public final String A02;
    public final boolean A03;
    public final boolean A04;

    private final C2WU<T> A00(C2WU<T> c2wu) {
        return c2wu == this.A00 ? this : new C2WU<>(c2wu, this.A01, this.A02, this.A04, this.A03);
    }

    /* JADX WARN: Multi-variable type inference failed */
    public static C2WU A01(C2WU c2wu, C2WU c2wu2) {
        C2WU<T> c2wu3 = c2wu.A00;
        if (c2wu3 != null) {
            c2wu2 = A01(c2wu3, c2wu2);
        }
        return c2wu.A00(c2wu2);
    }

    /* JADX WARN: Code restructure failed: missing block: B:7:0x0010, code lost:
    
        if (r0 == null) goto L8;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C2WU<T> A02() {
        /*
            r4 = this;
            X.2WU<T> r0 = r4.A00
            if (r0 != 0) goto L5
            return r4
        L5:
            X.2WU r3 = r0.A02()
            java.lang.String r1 = r4.A02
            r2 = 0
            java.lang.String r0 = r3.A02
            if (r1 == 0) goto L17
            if (r0 != 0) goto L22
        L12:
            X.2WU r3 = r4.A00(r2)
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
            X.2WU r3 = r4.A00(r3)
            return r3
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C2WU.A02():X.2WU");
    }

    public final C2WU<T> A03() {
        C2WU<T> c2wuA03;
        boolean z = this.A03;
        C2WU<T> c2wu = this.A00;
        if (!z) {
            return (c2wu == null || (c2wuA03 = c2wu.A03()) == c2wu) ? this : A00(c2wuA03);
        }
        if (c2wu == null) {
            return null;
        }
        return c2wu.A03();
    }

    public final C2WU<T> A04() {
        C2WU<T> c2wu = this.A00;
        C2WU<T> c2wuA04 = c2wu == null ? null : c2wu.A04();
        return this.A04 ? A00(c2wuA04) : c2wuA04;
    }

    public final C2WU<T> A05(T t) {
        return t == this.A01 ? this : new C2WU<>(this.A00, t, this.A02, this.A04, this.A03);
    }

    /* JADX WARN: Incorrect types in method signature: (TT;LX/2WU<TT;>;Ljava/lang/String;ZZ)V */
    /* JADX WARN: Multi-variable type inference failed */
    public C2WU(C2WU c2wu, Object obj, String str, boolean z, boolean z2) {
        this.A01 = obj;
        this.A00 = c2wu;
        String str2 = null;
        if (str != null && str.length() != 0) {
            str2 = str;
        }
        this.A02 = str2;
        this.A04 = z;
        this.A03 = z2;
    }

    public final String toString() {
        StringBuilder sbA0b = AnonymousClass000.A0b();
        sbA0b.append(this.A01.toString());
        sbA0b.append("[visible=");
        sbA0b.append(this.A04);
        String strA0U = AnonymousClass000.A0U("]", sbA0b);
        C2WU<T> c2wu = this.A00;
        return c2wu != null ? C003303x.A09(strA0U, ", ", c2wu.toString()) : strA0U;
    }
}
