package X;

/* renamed from: X.0fl, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C06060fl extends C06520gm {
    public ThreadLocal A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C06060fl(X.C0Gs r3, X.C0Iu r4) {
        /*
            r2 = this;
            X.0hR r1 = X.C0hR.A00
            X.09S r0 = r4.A2C(r1)
            if (r0 != 0) goto Lc
            X.0Iu r4 = r4.A53(r1)
        Lc:
            r2.<init>(r3, r4)
            java.lang.ThreadLocal r0 = new java.lang.ThreadLocal
            r0.<init>()
            r2.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C06060fl.<init>(X.0Gs, X.0Iu):void");
    }

    public final boolean A0H() {
        ThreadLocal threadLocal = this.A00;
        if (threadLocal.get() == null) {
            return false;
        }
        threadLocal.set(null);
        return true;
    }
}
