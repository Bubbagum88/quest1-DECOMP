package com.fasterxml.jackson.databind.deser;

import X.C04390aY;
import X.C0LL;
import X.C0LO;
import X.C0MK;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.util.Map;

/* loaded from: classes.dex */
public final class AbstractDeserializer extends JsonDeserializer implements Serializable {
    public static final long serialVersionUID = -3010349050434697698L;
    public final boolean _acceptBoolean;
    public final boolean _acceptDouble;
    public final boolean _acceptInt;
    public final boolean _acceptString;
    public final Map _backRefProperties;
    public final C0LL _baseType;
    public final C04390aY _objectIdReader;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0S() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0MK c0mk, C0LO c0lo) {
        throw c0lo.A0D(this._baseType._class, "abstract types either need to be mapped to concrete types, have custom deserializer, or be instantiated with additional type information");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0075 A[RETURN] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0P(X.C0MK r3, X.C0LO r4, X.C0a1 r5) {
        /*
            r2 = this;
            X.0aY r1 = r2._objectIdReader
            if (r1 == 0) goto L33
            X.0bw r0 = r3.A0Y()
            if (r0 == 0) goto L33
            boolean r0 = r0.isScalarValue()
            if (r0 == 0) goto L33
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.deserializer
            java.lang.Object r1 = r0.A0O(r3, r4)
            X.0aY r0 = r2._objectIdReader
            X.0c6 r0 = r0.generator
            X.0aU r0 = r4.A0I(r0, r1)
            java.lang.Object r0 = r0.A00
            if (r0 != 0) goto L49
            java.lang.String r0 = "Could not resolve Object Id ["
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0f(r1, r0)
            java.lang.String r0 = "] -- unresolved forward-reference?"
            java.lang.String r0 = X.AnonymousClass000.A0P(r0, r1)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0G(r0)
            throw r0
        L33:
            X.0bw r0 = r3.A0Y()
            int r0 = r0.ordinal()
            switch(r0) {
                case 7: goto L6b;
                case 8: goto L5e;
                case 9: goto L51;
                case 10: goto L4a;
                case 11: goto L43;
                default: goto L3e;
            }
        L3e:
            java.lang.Object r0 = r5.A07(r3, r4)
            return r0
        L43:
            boolean r0 = r2._acceptBoolean
            if (r0 == 0) goto L3e
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
        L49:
            return r0
        L4a:
            boolean r0 = r2._acceptBoolean
            if (r0 == 0) goto L3e
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        L51:
            boolean r0 = r2._acceptDouble
            if (r0 == 0) goto L3e
            double r0 = r3.A0G()
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
            goto L73
        L5e:
            boolean r0 = r2._acceptInt
            if (r0 == 0) goto L3e
            int r0 = r3.A0I()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            goto L73
        L6b:
            boolean r0 = r2._acceptString
            if (r0 == 0) goto L3e
            java.lang.String r0 = r3.A0c()
        L73:
            if (r0 == 0) goto L3e
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.A0P(X.0MK, X.0LO, X.0a1):java.lang.Object");
    }

    /* JADX WARN: Code restructure failed: missing block: B:4:0x0023, code lost:
    
        if (r3.isAssignableFrom(java.lang.Boolean.class) != false) goto L6;
     */
    /* JADX WARN: Code restructure failed: missing block: B:8:0x0033, code lost:
    
        if (r3.isAssignableFrom(java.lang.Integer.class) != false) goto L11;
     */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractDeserializer(X.C04610au r5, X.C0K6 r6, java.util.Map r7) {
        /*
            r4 = this;
            r4.<init>()
            X.0LL r1 = r6.A08
            r4._baseType = r1
            X.0aY r0 = r5.A03
            r4._objectIdReader = r0
            r4._backRefProperties = r7
            java.lang.Class r3 = r1._class
            java.lang.Class<java.lang.String> r0 = java.lang.String.class
            boolean r0 = r3.isAssignableFrom(r0)
            r4._acceptString = r0
            java.lang.Class r0 = java.lang.Boolean.TYPE
            r2 = 0
            if (r3 == r0) goto L25
            java.lang.Class<java.lang.Boolean> r0 = java.lang.Boolean.class
            boolean r1 = r3.isAssignableFrom(r0)
            r0 = 0
            if (r1 == 0) goto L26
        L25:
            r0 = 1
        L26:
            r4._acceptBoolean = r0
            java.lang.Class r0 = java.lang.Integer.TYPE
            if (r3 == r0) goto L35
            java.lang.Class<java.lang.Integer> r0 = java.lang.Integer.class
            boolean r1 = r3.isAssignableFrom(r0)
            r0 = 0
            if (r1 == 0) goto L36
        L35:
            r0 = 1
        L36:
            r4._acceptInt = r0
            java.lang.Class r0 = java.lang.Double.TYPE
            if (r3 == r0) goto L44
            java.lang.Class<java.lang.Double> r0 = java.lang.Double.class
            boolean r0 = r3.isAssignableFrom(r0)
            if (r0 == 0) goto L45
        L44:
            r2 = 1
        L45:
            r4._acceptDouble = r2
            return
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.<init>(X.0au, X.0K6, java.util.Map):void");
    }
}
