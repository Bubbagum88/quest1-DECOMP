package X;

/* renamed from: X.1Dc, reason: invalid class name */
/* loaded from: classes.dex */
public abstract class C1Dc {
    public static final ThreadLocal<C24671Dj> A00 = new ThreadLocal<C24671Dj>() { // from class: X.1Dx
        @Override // java.lang.ThreadLocal
        public final /* bridge */ /* synthetic */ C24671Dj initialValue() {
            return new C24671Dj();
        }
    };

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:8:0x0013  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public static java.lang.Object A00(X.C1E1 r3, int r4) throws java.lang.Throwable {
        /*
            r2 = 0
            if (r3 != 0) goto L17
            java.lang.ThreadLocal<X.1Dj> r0 = X.C1Dc.A00
            java.lang.Object r0 = r0.get()
            X.1Dj r0 = (X.C24671Dj) r0
            if (r0 == 0) goto L13
            X.1E1 r3 = r0.A00()
            if (r3 != 0) goto L17
        L13:
            X.1Do r3 = X.C24711Do.A00()
        L17:
            A02(r3)
            X.1Dj r1 = r3.A4c()     // Catch: java.lang.Throwable -> L33
            X.1Dv r3 = (X.C1Dv) r3     // Catch: java.lang.Throwable -> L36
            X.1Ds r0 = r3.A00     // Catch: java.lang.Throwable -> L36
            X.1Dk r0 = r0.A9R()     // Catch: java.lang.Throwable -> L36
            java.lang.Object r0 = X.AbstractC229114x.A00(r4, r0, r2)     // Catch: java.lang.Throwable -> L36
            A01()
            if (r1 == 0) goto L32
            r1.A01()
        L32:
            return r0
        L33:
            r0 = move-exception
            r1 = 0
            goto L37
        L36:
            r0 = move-exception
        L37:
            A01()
            if (r1 == 0) goto L3f
            r1.A01()
        L3f:
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C1Dc.A00(X.1E1, int):java.lang.Object");
    }

    public static void A01() {
        try {
            C24671Dj c24671Dj = A00.get();
            if (c24671Dj != null) {
                c24671Dj.A01();
            }
        } catch (IllegalStateException e) {
            throw e;
        }
    }

    public static void A02(InterfaceC24751Dw interfaceC24751Dw) {
        C24671Dj c24671Dj = A00.get();
        if (c24671Dj != null) {
            c24671Dj.A00.add(interfaceC24751Dw.A9P());
        }
    }
}
