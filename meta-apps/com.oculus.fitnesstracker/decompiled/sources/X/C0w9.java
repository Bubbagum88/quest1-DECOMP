package X;

/* renamed from: X.0w9, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C0w9 implements InterfaceC12540xZ {
    public final C0UB A00;

    @Override // X.InterfaceC12520xX
    public final Object A2X(Object obj, InterfaceC01550Fe interfaceC01550Fe) {
        C0U5.A04(interfaceC01550Fe, 2);
        return interfaceC01550Fe.invoke(obj, this);
    }

    @Override // X.InterfaceC12540xZ, X.InterfaceC12520xX
    public final InterfaceC12540xZ A2b(C0UB c0ub) {
        C0w9 c0w9;
        InterfaceC12540xZ interfaceC12540xZ;
        if (this instanceof AbstractC12810y6) {
            C0U5.A04(c0ub, 1);
            c0w9 = null;
            if (c0ub instanceof AbstractC12860yC) {
                AbstractC12860yC abstractC12860yC = (AbstractC12860yC) c0ub;
                C0UB A3A = A3A();
                C0U5.A04(A3A, 0);
                if ((A3A == abstractC12860yC || abstractC12860yC.A00 == A3A) && (interfaceC12540xZ = (InterfaceC12540xZ) abstractC12860yC.A01.invoke(this)) != null) {
                    return interfaceC12540xZ;
                }
            } else if (InterfaceC12560xb.A00 == c0ub) {
                return this;
            }
        } else {
            c0w9 = this;
            if (!InterfaceC12540xZ.A00(c0ub, this)) {
                return null;
            }
        }
        return c0w9;
    }

    /* JADX WARN: Code restructure failed: missing block: B:13:0x0025, code lost:
    
        if (r0 != null) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:14:0x0027, code lost:
    
        r2 = X.C12340ws.A00;
     */
    /* JADX WARN: Code restructure failed: missing block: B:16:0x002e, code lost:
    
        if (X.InterfaceC12560xb.A00 == r4) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:18:0x0036, code lost:
    
        if (X.InterfaceC12540xZ.A00(r4, r3) != false) goto L12;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x001d, code lost:
    
        if (r4.A00 == r1) goto L10;
     */
    @Override // X.InterfaceC12520xX
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final X.InterfaceC12520xX A52(X.C0UB r4) {
        /*
            r3 = this;
            boolean r0 = r3 instanceof X.AbstractC12810y6
            if (r0 == 0) goto L31
            r2 = r3
            X.0y6 r2 = (X.AbstractC12810y6) r2
            r0 = 1
            X.C0U5.A04(r4, r0)
            boolean r0 = r4 instanceof X.AbstractC12860yC
            if (r0 == 0) goto L2c
            X.0yC r4 = (X.AbstractC12860yC) r4
            X.0UB r1 = r2.A3A()
            r0 = 0
            X.C0U5.A04(r1, r0)
            if (r1 == r4) goto L1f
            X.0UB r0 = r4.A00
            if (r0 != r1) goto L29
        L1f:
            X.0Fh r0 = r4.A01
            java.lang.Object r0 = r0.invoke(r2)
            if (r0 == 0) goto L29
        L27:
            X.0ws r2 = X.C12340ws.A00
        L29:
            X.0xX r2 = (X.InterfaceC12520xX) r2
            return r2
        L2c:
            X.0xc r0 = X.InterfaceC12560xb.A00
            if (r0 != r4) goto L29
            goto L27
        L31:
            r2 = r3
            boolean r0 = X.InterfaceC12540xZ.A00(r4, r3)
            if (r0 == 0) goto L29
            goto L27
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C0w9.A52(X.0UB):X.0xX");
    }

    public C0w9(C0UB c0ub) {
        this.A00 = c0ub;
    }

    @Override // X.InterfaceC12540xZ
    public final C0UB A3A() {
        return this.A00;
    }

    @Override // X.InterfaceC12520xX
    public final InterfaceC12520xX A6e(InterfaceC12520xX interfaceC12520xX) {
        return C12490xT.A00(this, interfaceC12520xX);
    }
}
