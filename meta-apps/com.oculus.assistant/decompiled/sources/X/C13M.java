package X;

/* renamed from: X.13M, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C13M {
    public final String A00;
    public final String A01;
    public final String A02;
    public final C13I A03;

    /* JADX WARN: Removed duplicated region for block: B:31:0x0095  */
    /* JADX WARN: Removed duplicated region for block: B:34:0x00a8 A[SYNTHETIC] */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C13M(java.lang.String r16, java.lang.String r17) {
        /*
            Method dump skipped, instructions count: 321
            To view this dump add '--comments-level debug' option
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C13M.<init>(java.lang.String, java.lang.String):void");
    }

    public final boolean equals(Object obj) {
        if (obj instanceof C13M) {
            C13M c13m = (C13M) obj;
            if (this.A02.equals(c13m.A02) && this.A01.equals(c13m.A01) && this.A03.equals(c13m.A03)) {
                return true;
            }
        }
        return false;
    }

    public final int hashCode() {
        return ((((527 + this.A02.hashCode()) * 31) + this.A01.hashCode()) * 31) + this.A03.hashCode();
    }

    public final String toString() {
        return AnonymousClass002.A02(this.A01, this.A03.A07());
    }
}
