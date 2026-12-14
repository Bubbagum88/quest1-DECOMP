package com.fasterxml.jackson.databind.deser;

import X.C0eJ;
import X.C0eK;
import X.C0eT;
import X.C1Gj;
import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.Serializable;
import java.util.Map;

/* loaded from: classes2.dex */
public final class AbstractDeserializer extends JsonDeserializer implements Serializable {
    public static final long serialVersionUID = -3010349050434697698L;
    public final boolean _acceptBoolean;
    public final boolean _acceptDouble;
    public final boolean _acceptInt;
    public final boolean _acceptString;
    public final Map _backRefProperties;
    public final C0eJ _baseType;
    public final C1Gj _objectIdReader;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0N() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0eT c0eT, C0eK c0eK) {
        throw c0eK.A0C(this._baseType._class, "abstract types either need to be mapped to concrete types, have custom deserializer, or be instantiated with additional type information");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:20:0x0065, code lost:
    
        if (r0 != null) goto L26;
     */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0P(X.C0eT r3, X.C0eK r4, X.AbstractC02621Fy r5) {
        /*
            r2 = this;
            X.1Gj r1 = r2._objectIdReader
            if (r1 == 0) goto L33
            X.0va r0 = r3.A0Z()
            if (r0 == 0) goto L33
            boolean r0 = r0.A00()
            if (r0 == 0) goto L33
            com.fasterxml.jackson.databind.JsonDeserializer r0 = r1.deserializer
            java.lang.Object r1 = r0.A0O(r3, r4)
            X.1Gj r0 = r2._objectIdReader
            X.0vL r0 = r0.generator
            X.1Bw r0 = r4.A0H(r0, r1)
            java.lang.Object r0 = r0.A00
            if (r0 != 0) goto L67
            java.lang.String r0 = "Could not resolve Object Id ["
            java.lang.StringBuilder r1 = X.AnonymousClass000.A0m(r1, r0)
            java.lang.String r0 = "] -- unresolved forward-reference?"
            java.lang.String r0 = X.AnonymousClass000.A0k(r0, r1)
            java.lang.IllegalStateException r0 = X.AnonymousClass000.A0Z(r0)
            throw r0
        L33:
            X.0va r0 = r3.A0Z()
            int r0 = r0.ordinal()
            switch(r0) {
                case 7: goto L43;
                case 8: goto L4c;
                case 9: goto L59;
                case 10: goto L68;
                case 11: goto L6f;
                default: goto L3e;
            }
        L3e:
            java.lang.Object r0 = r5.A06(r3, r4)
            return r0
        L43:
            boolean r0 = r2._acceptString
            if (r0 == 0) goto L3e
            java.lang.String r0 = r3.A0d()
            goto L65
        L4c:
            boolean r0 = r2._acceptInt
            if (r0 == 0) goto L3e
            int r0 = r3.A0J()
            java.lang.Integer r0 = java.lang.Integer.valueOf(r0)
            goto L65
        L59:
            boolean r0 = r2._acceptDouble
            if (r0 == 0) goto L3e
            double r0 = r3.A0H()
            java.lang.Double r0 = java.lang.Double.valueOf(r0)
        L65:
            if (r0 == 0) goto L3e
        L67:
            return r0
        L68:
            boolean r0 = r2._acceptBoolean
            if (r0 == 0) goto L3e
            java.lang.Boolean r0 = java.lang.Boolean.TRUE
            return r0
        L6f:
            boolean r0 = r2._acceptBoolean
            if (r0 == 0) goto L3e
            java.lang.Boolean r0 = java.lang.Boolean.FALSE
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.A0P(X.0eT, X.0eK, X.1Fy):java.lang.Object");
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
    public AbstractDeserializer(X.AbstractC01770wN r5, X.C1HO r6, java.util.Map r7) {
        /*
            r4 = this;
            r4.<init>()
            X.0eJ r1 = r5.A00
            r4._baseType = r1
            X.1Gj r0 = r6.A03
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.<init>(X.0wN, X.1HO, java.util.Map):void");
    }
}
