package kotlin;

import java.io.IOException;

/* renamed from: X.1sX, reason: invalid class name */
/* loaded from: classes2.dex */
public abstract class C1sX {
    public abstract C19R A03();

    public abstract C1sX A04(InterfaceC07081Ab interfaceC07081Ab);

    public final C1vI A05() {
        return ((C1uS) this)._idResolver;
    }

    public final Class<?> A06() {
        C0qE c0qE = ((C1uS) this)._defaultImpl;
        if (c0qE == null) {
            return null;
        }
        return c0qE._class;
    }

    public final String A0B() {
        return ((C1uS) this)._typePropertyName;
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    public static Object A00(C0qP c0qP, C0qE c0qE) throws IOException, C19n {
        Class<?> cls = c0qE._class;
        C19p A0T = c0qP.A0T();
        if (A0T != null) {
            switch (A0T.ordinal()) {
                case 7:
                    if (cls.isAssignableFrom(String.class)) {
                        return c0qP.A0e();
                    }
                    break;
                case 8:
                    if (cls.isAssignableFrom(Integer.class)) {
                        return Integer.valueOf(c0qP.A0I());
                    }
                    break;
                case 9:
                    if (cls.isAssignableFrom(Double.class)) {
                        return Double.valueOf(c0qP.A0E());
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

    public final Object A07(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        if (this instanceof C1uT) {
            return C1uT.A01(c0qP, c0qG, (C1uT) this);
        }
        C1uR c1uR = (C1uR) this;
        return (!(c1uR instanceof C1uQ) || c0qP.A0T() == C19p.START_ARRAY) ? C1uR.A02(c0qP, c0qG, c1uR) : c1uR.A09(c0qP, c0qG);
    }

    public final Object A08(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return this instanceof C1uT ? C1uT.A01(c0qP, c0qG, (C1uT) this) : C1uR.A02(c0qP, c0qG, (C1uR) this);
    }

    /* JADX WARN: Code restructure failed: missing block: B:30:0x0063, code lost:
    
        if (r3 != null) goto L21;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A09(kotlin.C0qP r7, kotlin.C0qG r8) throws java.io.IOException, kotlin.C19n {
        /*
            r6 = this;
            boolean r0 = r6 instanceof kotlin.C1uT
            if (r0 == 0) goto Lc
            r0 = r6
            X.1uT r0 = (kotlin.C1uT) r0
            java.lang.Object r0 = kotlin.C1uT.A01(r7, r8, r0)
            return r0
        Lc:
            r5 = r6
            X.1uR r5 = (kotlin.C1uR) r5
            boolean r0 = r5 instanceof kotlin.C1uQ
            if (r0 == 0) goto L8a
            X.1uQ r5 = (kotlin.C1uQ) r5
            X.19p r1 = r7.A0T()
            X.19p r0 = kotlin.C19p.START_OBJECT
            r4 = 0
            if (r1 != r0) goto L78
            X.19p r1 = r7.A0U()
        L22:
            r3 = r4
        L23:
            X.19p r0 = kotlin.C19p.FIELD_NAME
            if (r1 != r0) goto L85
            java.lang.String r1 = r7.A0d()
            r7.A0U()
            java.lang.String r0 = r5._typePropertyName
            boolean r0 = r0.equals(r1)
            if (r0 == 0) goto L66
            java.lang.String r2 = r7.A0e()
            com.fasterxml.jackson.databind.JsonDeserializer r1 = r5.A0D(r8, r2)
            boolean r0 = r5._typeIdVisible
            if (r0 == 0) goto L63
            if (r3 != 0) goto L49
            X.1sM r3 = new X.1sM
            r3.<init>(r4)
        L49:
            java.lang.String r0 = r7.A0d()
            r3.A0W(r0)
            r3.A0Z(r2)
        L53:
            X.0qP r0 = r3.A0h(r7)
            X.07q r7 = kotlin.C07q.A00(r0, r7)
        L5b:
            r7.A0U()
            java.lang.Object r0 = r1.A0P(r7, r8)
            return r0
        L63:
            if (r3 == 0) goto L5b
            goto L53
        L66:
            if (r3 != 0) goto L6d
            X.1sM r3 = new X.1sM
            r3.<init>(r4)
        L6d:
            r3.A0W(r1)
            r3.A0k(r7)
            X.19p r1 = r7.A0U()
            goto L23
        L78:
            X.19p r0 = kotlin.C19p.START_ARRAY
            if (r1 == r0) goto L80
            X.19p r0 = kotlin.C19p.FIELD_NAME
            if (r1 == r0) goto L22
        L80:
            java.lang.Object r0 = kotlin.C1uQ.A01(r7, r8, r5, r4)
            return r0
        L85:
            java.lang.Object r0 = kotlin.C1uQ.A01(r7, r8, r5, r3)
            return r0
        L8a:
            java.lang.Object r0 = kotlin.C1uR.A02(r7, r8, r5)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.C1sX.A09(X.0qP, X.0qG):java.lang.Object");
    }

    public final Object A0A(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return this instanceof C1uT ? C1uT.A01(c0qP, c0qG, (C1uT) this) : C1uR.A02(c0qP, c0qG, (C1uR) this);
    }
}
