package X;

/* renamed from: X.06Q, reason: invalid class name */
/* loaded from: classes.dex */
public final class C06Q {
    public final int A00;
    public final int A01;
    public final C0SU A02;
    public final C0SU A03;
    public final String A04;

    /* JADX WARN: Removed duplicated region for block: B:6:0x0008  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C06Q(X.C0SU r2, X.C0SU r3, java.lang.String r4, int r5, int r6) {
        /*
            r1 = this;
            r1.<init>()
            if (r5 == 0) goto L8
            r0 = 0
            if (r6 != 0) goto L9
        L8:
            r0 = 1
        L9:
            X.C0PR.A03(r0)
            boolean r0 = android.text.TextUtils.isEmpty(r4)
            if (r0 != 0) goto L20
            r1.A04 = r4
            r2.getClass()
            r1.A03 = r2
            r1.A02 = r3
            r1.A01 = r5
            r1.A00 = r6
            return
        L20:
            java.lang.IllegalArgumentException r0 = X.AnonymousClass000.A0U()
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06Q.<init>(X.0SU, X.0SU, java.lang.String, int, int):void");
    }

    public final boolean equals(Object obj) {
        if (this != obj) {
            if (obj != null && getClass() == obj.getClass()) {
                C06Q c06q = (C06Q) obj;
                if (this.A01 != c06q.A01 || this.A00 != c06q.A00 || !this.A04.equals(c06q.A04) || !this.A03.equals(c06q.A03) || !this.A02.equals(c06q.A02)) {
                }
            }
            return false;
        }
        return true;
    }

    public final int hashCode() {
        return AnonymousClass000.A06(this.A02, AnonymousClass001.A0C(this.A03, AnonymousClass001.A0E(this.A04, (((527 + this.A01) * 31) + this.A00) * 31)));
    }
}
