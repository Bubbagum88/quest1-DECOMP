package X;

/* renamed from: X.0xP, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public final class C12460xP extends AbstractC12630xm {
    public final C0xB A00;

    public C12460xP(InterfaceC12520xX interfaceC12520xX, EnumC12390xD enumC12390xD, C0xB c0xB) {
        super(interfaceC12520xX, enumC12390xD);
        this.A00 = c0xB;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:? A[RETURN, SYNTHETIC] */
    /* JADX WARN: Removed duplicated region for block: B:9:0x0020  */
    @Override // X.AbstractC12630xm, X.C0xB
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object collect(final X.InterfaceC12380wx r6, X.InterfaceC12550xa r7) {
        /*
            r5 = this;
            X.0xX r2 = r7.getContext()
            X.0xX r0 = r5.A01
            X.0xX r4 = r2.A6e(r0)
            boolean r0 = X.C0U5.A09(r4, r2)
            if (r0 == 0) goto L23
            X.0xB r0 = r5.A00
            java.lang.Object r1 = r0.collect(r6, r7)
        L16:
            X.0wt r0 = X.EnumC12350wt.COROUTINE_SUSPENDED
            if (r1 == r0) goto L1c
            X.0UD r1 = X.C0UD.A00
        L1c:
            X.0wt r0 = X.EnumC12350wt.COROUTINE_SUSPENDED
            if (r1 == r0) goto L22
            X.0UD r1 = X.C0UD.A00
        L22:
            return r1
        L23:
            X.0xc r0 = X.InterfaceC12560xb.A00
            X.0xZ r1 = r4.A2b(r0)
            X.0xZ r0 = r2.A2b(r0)
            boolean r0 = X.C0U5.A09(r1, r0)
            if (r0 == 0) goto L65
            X.0xX r1 = r7.getContext()
            boolean r0 = r6 instanceof X.C0xN
            if (r0 != 0) goto L45
            boolean r0 = r6 instanceof X.C0xA
            if (r0 != 0) goto L45
            X.0xQ r0 = new X.0xQ
            r0.<init>(r1, r6)
            r6 = r0
        L45:
            r1 = 0
            r0 = 1
            kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000 r3 = new kotlin.coroutines.jvm.internal.KtSLambdaShape1S0201000
            r3.<init>(r5, r1, r0)
            java.lang.Object r0 = X.InterfaceC12520xX.A00(r4)
            java.lang.Object r2 = X.C12890yH.A00(r0, r4)
            X.0xz r1 = new X.0xz     // Catch: java.lang.Throwable -> L6a
            r1.<init>(r7, r4)     // Catch: java.lang.Throwable -> L6a
            r0 = 2
            X.C03740Tz.A00(r3, r0)     // Catch: java.lang.Throwable -> L6a
            java.lang.Object r1 = r3.invoke(r6, r1)     // Catch: java.lang.Throwable -> L6a
            X.C12890yH.A01(r2, r4)
            goto L16
        L65:
            java.lang.Object r1 = super.collect(r6, r7)
            goto L1c
        L6a:
            r0 = move-exception
            X.C12890yH.A01(r2, r4)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C12460xP.collect(X.0wx, X.0xa):java.lang.Object");
    }

    @Override // X.AbstractC12630xm
    public final String toString() {
        StringBuilder A0e = AnonymousClass000.A0e();
        A0e.append(this.A00);
        A0e.append(" -> ");
        return AnonymousClass000.A0P(super.toString(), A0e);
    }
}
