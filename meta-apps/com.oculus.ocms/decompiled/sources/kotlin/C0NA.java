package kotlin;

/* renamed from: X.0NA, reason: invalid class name */
/* loaded from: classes.dex */
public final class C0NA implements InterfaceC03700hR {
    public final C0hY<?> A00;
    public final InterfaceC03730hU<?> A01;
    public final C03460gr<?> A02;
    public final Class<?> A03;
    public final boolean A04;

    @Override // kotlin.InterfaceC03700hR
    public final <T> AbstractC03710hS<T> A1p(C03760hc c03760hc, C03460gr<T> c03460gr) {
        C03460gr<?> c03460gr2 = this.A02;
        if (c03460gr2 != null) {
            if (!c03460gr2.equals(c03460gr) && (!this.A04 || c03460gr2.type != c03460gr.rawType)) {
                return null;
            }
        } else if (!this.A03.isAssignableFrom(c03460gr.rawType)) {
            return null;
        }
        return new C0N5(c03760hc, this.A00, this.A01, this, c03460gr);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Object;LX/0gr<*>;ZLjava/lang/Class<*>;)V */
    /* JADX WARN: Removed duplicated region for block: B:12:0x001b  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public C0NA(kotlin.C03460gr r4, java.lang.Class r5, java.lang.Object r6, boolean r7) {
        /*
            r3 = this;
            r3.<init>()
            boolean r0 = r6 instanceof kotlin.InterfaceC03730hU
            r2 = 0
            if (r0 == 0) goto L26
            r1 = r6
            X.0hU r1 = (kotlin.InterfaceC03730hU) r1
        Lb:
            r3.A01 = r1
            boolean r0 = r6 instanceof kotlin.C0hY
            if (r0 == 0) goto L14
            r2 = r6
            X.0hY r2 = (kotlin.C0hY) r2
        L14:
            r3.A00 = r2
            if (r1 != 0) goto L1b
            r0 = 0
            if (r2 == 0) goto L1c
        L1b:
            r0 = 1
        L1c:
            kotlin.C03690hL.A00(r0)
            r3.A02 = r4
            r3.A04 = r7
            r3.A03 = r5
            return
        L26:
            r1 = r2
            goto Lb
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C0NA.<init>(X.0gr, java.lang.Class, java.lang.Object, boolean):void");
    }
}
