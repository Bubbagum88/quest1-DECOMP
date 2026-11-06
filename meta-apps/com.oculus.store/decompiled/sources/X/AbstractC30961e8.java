package X;

/* renamed from: X.1e8, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC30961e8<S, T> extends AbstractC30971e9<T> {
    public final InterfaceC21110y8<S> A00;

    public AbstractC30961e8(Integer num, InterfaceC31911fw interfaceC31911fw, InterfaceC21110y8 interfaceC21110y8, int i) {
        super(num, interfaceC31911fw, i);
        this.A00 = interfaceC21110y8;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1eM<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    @Override // X.AbstractC30971e9
    public final Object A00(InterfaceC17170qF interfaceC17170qF, InterfaceC31061eM interfaceC31061eM) {
        Object objA2g = this.A00.A2g(interfaceC17170qF, new C31041eH(interfaceC31061eM));
        EnumC11810fP enumC11810fP = EnumC11810fP.A02;
        if (objA2g != enumC11810fP) {
            objA2g = C2RN.A00;
        }
        return objA2g != enumC11810fP ? C2RN.A00 : objA2g;
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0yO<-TT;>;LX/0qF<-LX/2RN;>;)Ljava/lang/Object; */
    /* JADX WARN: Removed duplicated region for block: B:25:0x0080  */
    @Override // X.AbstractC30971e9, X.InterfaceC21110y8
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A2g(X.InterfaceC17170qF r7, final X.InterfaceC21250yO r8) throws java.lang.Throwable {
        /*
            r6 = this;
            int r1 = r6.A00
            r0 = -3
            if (r1 != r0) goto L80
            X.1fw r5 = r7.A6G()
            X.1fw r3 = r6.A02
            r4 = 0
            java.lang.Boolean r2 = java.lang.Boolean.valueOf(r4)
            r1 = 2
            X.0Gx r0 = new X.0Gx
            r0.<init>(r1)
            java.lang.Object r0 = r3.A55(r2, r0)
            java.lang.Boolean r0 = (java.lang.Boolean) r0
            boolean r0 = r0.booleanValue()
            if (r0 != 0) goto L7b
            X.1fw r3 = r5.AIe(r3)
        L26:
            boolean r0 = X.C12060fs.areEqual(r3, r5)
            if (r0 == 0) goto L3f
            X.0y8<S> r0 = r6.A00
            java.lang.Object r1 = r0.A2g(r7, r8)
            X.0fP r0 = X.EnumC11810fP.A02
            if (r1 == r0) goto L38
            X.2RN r1 = X.C2RN.A00
        L38:
            X.0fP r0 = X.EnumC11810fP.A02
            if (r1 == r0) goto L3e
            X.2RN r1 = X.C2RN.A00
        L3e:
            return r1
        L3f:
            X.1gw r0 = X.InterfaceC32511gx.A00
            X.1hG r1 = r3.A5E(r0)
            X.1hG r0 = r5.A5E(r0)
            boolean r0 = X.C12060fs.areEqual(r1, r0)
            if (r0 == 0) goto L80
            X.1fw r1 = r7.A6G()
            boolean r0 = r8 instanceof X.C31041eH
            if (r0 != 0) goto L61
            boolean r0 = r8 instanceof X.C21120y9
            if (r0 != 0) goto L61
            X.1eF r0 = new X.1eF
            r0.<init>(r1, r8)
            r8 = r0
        L61:
            r1 = 0
            r0 = 29
            X.12k r2 = new X.12k
            r2.<init>(r6, r1, r0)
            java.lang.Integer r1 = java.lang.Integer.valueOf(r4)
            X.2O2<java.lang.Object, X.1hG, java.lang.Object> r0 = X.AbstractC32711hK.A00
            java.lang.Object r0 = r3.A55(r1, r0)
            X.C12060fs.A0O(r0)
            java.lang.Object r1 = X.AbstractC31451f3.A00(r8, r0, r7, r3, r2)
            goto L38
        L7b:
            X.1fw r3 = X.AbstractC30941e5.A00(r5, r3)
            goto L26
        L80:
            java.lang.Object r1 = super.A2g(r7, r8)
            goto L38
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC30961e8.A2g(X.0qF, X.0yO):java.lang.Object");
    }

    @Override // X.AbstractC30971e9
    public final String toString() {
        StringBuilder sbA0l = AnonymousClass000.A0l();
        sbA0l.append(this.A00);
        sbA0l.append(" -> ");
        return AnonymousClass000.A0i(super.toString(), sbA0l);
    }
}
