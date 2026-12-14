package X;

/* renamed from: X.18B, reason: invalid class name */
/* loaded from: classes2.dex */
public final class C18B extends AnonymousClass184 {
    public ThreadLocal A00;

    /* JADX WARN: Illegal instructions before constructor call */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C18B(kotlin.coroutines.Continuation r3, kotlin.coroutines.CoroutineContext r4) {
        /*
            r2 = this;
            X.18p r1 = X.C022818p.A00
            kotlin.coroutines.CoroutineContext$Element r0 = r4.get(r1)
            if (r0 != 0) goto Lc
            kotlin.coroutines.CoroutineContext r4 = r4.plus(r1)
        Lc:
            r2.<init>(r3, r4)
            java.lang.ThreadLocal r0 = new java.lang.ThreadLocal
            r0.<init>()
            r2.A00 = r0
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C18B.<init>(kotlin.coroutines.Continuation, kotlin.coroutines.CoroutineContext):void");
    }

    public final boolean A0I() {
        ThreadLocal threadLocal = this.A00;
        if (threadLocal.get() == null) {
            return false;
        }
        threadLocal.set(null);
        return true;
    }
}
