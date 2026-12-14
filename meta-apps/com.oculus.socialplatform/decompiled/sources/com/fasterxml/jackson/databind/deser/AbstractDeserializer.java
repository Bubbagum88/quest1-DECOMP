package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Map;
import kotlin.C0pw;
import kotlin.C0qE;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1BY;

/* loaded from: classes.dex */
public class AbstractDeserializer extends JsonDeserializer<Object> implements Serializable {
    public static final long serialVersionUID = -3010349050434697698L;
    public final boolean _acceptBoolean;
    public final boolean _acceptDouble;
    public final boolean _acceptInt;
    public final boolean _acceptString;
    public final Map<String, C0pw> _backRefProperties;
    public final C0qE _baseType;
    public final C1BY _objectIdReader;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0T() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        throw c0qG.A0D(this._baseType._class, "abstract types either need to be mapped to concrete types, have custom deserializer, or be instantiated with additional type information");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:29:0x0075 A[RETURN] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0Q(kotlin.C0qP r3, kotlin.C0qG r4, kotlin.C1sX r5) throws java.io.IOException, kotlin.C19n {
        /*
            r2 = this;
            X.1BY r1 = r2._objectIdReader
            if (r1 == 0) goto L33
            X.19p r0 = r3.A0T()
            if (r0 == 0) goto L33
            boolean r0 = r0.isScalarValue()
            if (r0 == 0) goto L33
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r1.deserializer
            java.lang.Object r1 = r0.A0P(r3, r4)
            X.1BY r0 = r2._objectIdReader
            X.19a<?> r0 = r0.generator
            X.1Bc r0 = r4.A0J(r0, r1)
            java.lang.Object r0 = r0.A00
            if (r0 != 0) goto L49
            java.lang.String r0 = "Could not resolve Object Id ["
            java.lang.StringBuilder r1 = kotlin.AnonymousClass001.A0h(r1, r0)
            java.lang.String r0 = "] -- unresolved forward-reference?"
            java.lang.String r0 = kotlin.AnonymousClass001.A0Z(r0, r1)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass001.A0N(r0)
            throw r0
        L33:
            X.19p r0 = r3.A0T()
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
            java.lang.Object r0 = r5.A09(r3, r4)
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
            double r0 = r3.A0E()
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
            java.lang.String r0 = r3.A0e()
        L73:
            if (r0 == 0) goto L3e
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.A0Q(X.0qP, X.0qG, X.1sX):java.lang.Object");
    }

    public final C0pw A0U(String str) {
        Map<String, C0pw> map = this._backRefProperties;
        if (map == null) {
            return null;
        }
        return map.get(str);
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
    public AbstractDeserializer(kotlin.C1BB r5, com.fasterxml.jackson.databind.BeanDescription r6, java.util.Map<java.lang.String, kotlin.C0pw> r7) {
        /*
            r4 = this;
            r4.<init>()
            X.0qE r1 = r6.A08
            r4._baseType = r1
            X.1BY r0 = r5.A03
            r4._objectIdReader = r0
            r4._backRefProperties = r7
            java.lang.Class<?> r3 = r1._class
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.<init>(X.1BB, X.0pj, java.util.Map):void");
    }
}
