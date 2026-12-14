package X;

import com.oculus.aidl.OVRServiceInterface;

/* renamed from: X.19J, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C19J {
    public abstract C19J A03(InterfaceC138418r interfaceC138418r);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static Object A00(C16n c16n, C1AR c1ar) {
        Class cls = c1ar._class;
        C16t A0R = c16n.A0R();
        if (A0R != null) {
            switch (A0R.ordinal()) {
                case 7:
                    if (cls.isAssignableFrom(String.class)) {
                        return c16n.A0a();
                    }
                    break;
                case 8:
                    if (cls.isAssignableFrom(Integer.class)) {
                        return Integer.valueOf(c16n.A0H());
                    }
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getLatestAvailableAppInformation /* 9 */:
                    if (cls.isAssignableFrom(Double.class)) {
                        return Double.valueOf(c16n.A0D());
                    }
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getInvitableUsersFlowIntent /* 10 */:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.TRUE;
                    }
                    break;
                case OVRServiceInterface.Stub.TRANSACTION_getInstalledVRApplications /* 11 */:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.FALSE;
                    }
                    break;
            }
        }
        return null;
    }

    public final Object A04(C16n c16n, C19e c19e) {
        if (this instanceof C1AV) {
            return C1AV.A01(c16n, c19e, (C1AV) this);
        }
        C1AT c1at = (C1AT) this;
        return (!(c1at instanceof C1AU) || c16n.A0R() == C16t.START_ARRAY) ? C1AT.A01(c16n, c19e, c1at) : c1at.A06(c16n, c19e);
    }

    public final Object A05(C16n c16n, C19e c19e) {
        return this instanceof C1AV ? C1AV.A01(c16n, c19e, (C1AV) this) : C1AT.A01(c16n, c19e, (C1AT) this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0061, code lost:
    
        if (r3 != null) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A06(X.C16n r6, X.C19e r7) {
        /*
            r5 = this;
            boolean r0 = r5 instanceof X.C1AV
            if (r0 == 0) goto Lb
            X.1AV r5 = (X.C1AV) r5
            java.lang.Object r0 = X.C1AV.A01(r6, r7, r5)
            return r0
        Lb:
            X.1AT r5 = (X.C1AT) r5
            boolean r0 = r5 instanceof X.C1AU
            if (r0 == 0) goto L88
            X.1AU r5 = (X.C1AU) r5
            X.16t r1 = r6.A0R()
            X.16t r0 = X.C16t.START_OBJECT
            r4 = 0
            if (r1 != r0) goto L76
            X.16t r1 = r6.A0S()
        L20:
            r3 = r4
        L21:
            X.16t r0 = X.C16t.FIELD_NAME
            if (r1 != r0) goto L83
            java.lang.String r1 = r6.A0Z()
            r6.A0S()
            java.lang.String r0 = r5._typePropertyName
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L64
            java.lang.String r2 = r6.A0a()
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r5.A08(r7, r2)
            boolean r0 = r5._typeIdVisible
            if (r0 == 0) goto L61
            if (r3 != 0) goto L47
            X.16l r3 = new X.16l
            r3.<init>(r4)
        L47:
            java.lang.String r0 = r6.A0Z()
            r3.A0T(r0)
            r3.A0W(r2)
        L51:
            X.16n r0 = r3.A0d(r6)
            X.16z r6 = X.C16z.A00(r0, r6)
        L59:
            r6.A0S()
            java.lang.Object r0 = r1.A0P(r6, r7)
            return r0
        L61:
            if (r3 == 0) goto L59
            goto L51
        L64:
            if (r3 != 0) goto L6b
            X.16l r3 = new X.16l
            r3.<init>(r4)
        L6b:
            r3.A0T(r1)
            r3.A0f(r6)
            X.16t r1 = r6.A0S()
            goto L21
        L76:
            X.16t r0 = X.C16t.START_ARRAY
            if (r1 == r0) goto L7e
            X.16t r0 = X.C16t.FIELD_NAME
            if (r1 == r0) goto L20
        L7e:
            java.lang.Object r0 = X.C1AU.A02(r6, r7, r5, r4)
            return r0
        L83:
            java.lang.Object r0 = X.C1AU.A02(r6, r7, r5, r3)
            return r0
        L88:
            java.lang.Object r0 = X.C1AT.A01(r6, r7, r5)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.C19J.A06(X.16n, X.19e):java.lang.Object");
    }
}
