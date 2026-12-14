package X;

/* renamed from: X.1Fy, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes2.dex */
public abstract class AbstractC02621Fy {
    public abstract AbstractC02621Fy A03(InterfaceC01780wO interfaceC01780wO);

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static Object A00(C0eT c0eT, C0eJ c0eJ) {
        Class cls = c0eJ._class;
        C0va A0Z = c0eT.A0Z();
        if (A0Z != null) {
            switch (A0Z.ordinal()) {
                case 7:
                    if (cls.isAssignableFrom(String.class)) {
                        return c0eT.A0d();
                    }
                    break;
                case 8:
                    if (cls.isAssignableFrom(Integer.class)) {
                        return Integer.valueOf(c0eT.A0J());
                    }
                    break;
                case 9:
                    if (cls.isAssignableFrom(Double.class)) {
                        return Double.valueOf(c0eT.A0H());
                    }
                    break;
                case 10:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.TRUE;
                    }
                    break;
                case 11:
                    if (cls.isAssignableFrom(Boolean.class)) {
                        return Boolean.FALSE;
                    }
                    break;
            }
        }
        return null;
    }

    public final Object A04(C0eT c0eT, C0eK c0eK) {
        if (this instanceof C02791Hi) {
            return C02791Hi.A01(c0eT, c0eK, (C02791Hi) this);
        }
        C02781Hh c02781Hh = (C02781Hh) this;
        return (!(c02781Hh instanceof C02771Hg) || c0eT.A0Z() == C0va.START_ARRAY) ? C02781Hh.A02(c0eT, c0eK, c02781Hh) : c02781Hh.A06(c0eT, c0eK);
    }

    public final Object A05(C0eT c0eT, C0eK c0eK) {
        return this instanceof C02791Hi ? C02791Hi.A01(c0eT, c0eK, (C02791Hi) this) : C02781Hh.A02(c0eT, c0eK, (C02781Hh) this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0063, code lost:
    
        if (r3 != null) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A06(X.C0eT r7, X.C0eK r8) {
        /*
            r6 = this;
            boolean r0 = r6 instanceof X.C02791Hi
            if (r0 == 0) goto Lc
            r0 = r6
            X.1Hi r0 = (X.C02791Hi) r0
            java.lang.Object r0 = X.C02791Hi.A01(r7, r8, r0)
            return r0
        Lc:
            r5 = r6
            X.1Hh r5 = (X.C02781Hh) r5
            boolean r0 = r5 instanceof X.C02771Hg
            if (r0 == 0) goto L8a
            X.1Hg r5 = (X.C02771Hg) r5
            X.0va r1 = r7.A0Z()
            X.0va r0 = X.C0va.START_OBJECT
            r4 = 0
            if (r1 != r0) goto L78
            X.0va r1 = r7.A0a()
        L22:
            r3 = r4
        L23:
            X.0va r0 = X.C0va.FIELD_NAME
            if (r1 != r0) goto L85
            java.lang.String r1 = r7.A0c()
            r7.A0a()
            java.lang.String r0 = r5._typePropertyName
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L66
            java.lang.String r2 = r7.A0d()
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r5.A08(r8, r2)
            boolean r0 = r5._typeIdVisible
            if (r0 == 0) goto L63
            if (r3 != 0) goto L49
            X.1Fg r3 = new X.1Fg
            r3.<init>(r4)
        L49:
            java.lang.String r0 = r7.A0c()
            r3.A0A(r0)
            r3.A0B(r2)
        L53:
            X.0eT r0 = r3.A04(r7)
            X.0Tc r7 = X.C0Tc.A00(r0, r7)
        L5b:
            r7.A0a()
            java.lang.Object r0 = r1.A0O(r7, r8)
            return r0
        L63:
            if (r3 == 0) goto L5b
            goto L53
        L66:
            if (r3 != 0) goto L6d
            X.1Fg r3 = new X.1Fg
            r3.<init>(r4)
        L6d:
            r3.A0A(r1)
            r3.A09(r7)
            X.0va r1 = r7.A0a()
            goto L23
        L78:
            X.0va r0 = X.C0va.START_ARRAY
            if (r1 == r0) goto L80
            X.0va r0 = X.C0va.FIELD_NAME
            if (r1 == r0) goto L22
        L80:
            java.lang.Object r0 = X.C02771Hg.A01(r7, r8, r5, r4)
            return r0
        L85:
            java.lang.Object r0 = X.C02771Hg.A01(r7, r8, r5, r3)
            return r0
        L8a:
            java.lang.Object r0 = X.C02781Hh.A02(r7, r8, r5)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: X.AbstractC02621Fy.A06(X.0eT, X.0eK):java.lang.Object");
    }
}
