package com.fasterxml.jackson.databind.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import java.io.Serializable;
import java.util.Map;
import kotlin.AbstractC01040Ec;
import kotlin.AbstractC02450Tk;
import kotlin.AbstractC02470Tm;
import kotlin.C01980Qq;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public class AbstractDeserializer extends JsonDeserializer<Object> implements Serializable {
    public static final long serialVersionUID = -3010349050434697698L;
    public final boolean _acceptBoolean;
    public final boolean _acceptDouble;
    public final boolean _acceptInt;
    public final boolean _acceptString;
    public final Map<String, AbstractC01040Ec> _backRefProperties;
    public final AbstractC02450Tk _baseType;
    public final C01980Qq _objectIdReader;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final boolean A0R() {
        return true;
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        throw abstractC02470Tm.A0B(this._baseType._class, "abstract types either need to be mapped to concrete types, have custom deserializer, or be instantiated with additional type information");
    }

    /* JADX WARN: Can't fix incorrect switch cases order, some code will duplicate */
    /* JADX WARN: Code restructure failed: missing block: B:25:0x0065, code lost:
    
        if (r0 != null) goto L26;
     */
    /* JADX WARN: Multi-variable type inference failed */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0O(kotlin.C0Tv r3, kotlin.AbstractC02470Tm r4, kotlin.C0DG r5) throws java.io.IOException {
        /*
            r2 = this;
            X.0Qq r1 = r2._objectIdReader
            if (r1 == 0) goto L33
            X.0kS r0 = r3.A0U()
            if (r0 == 0) goto L33
            boolean r0 = r0.isScalarValue()
            if (r0 == 0) goto L33
            com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> r0 = r1.deserializer
            java.lang.Object r1 = r0.A0N(r3, r4)
            X.0Qq r0 = r2._objectIdReader
            X.0j5<?> r0 = r0.generator
            X.0Rt r0 = r4.A0H(r0, r1)
            java.lang.Object r0 = r0.A00
            if (r0 != 0) goto L67
            java.lang.String r0 = "Could not resolve Object Id ["
            java.lang.StringBuilder r1 = kotlin.AnonymousClass000.A0W(r1, r0)
            java.lang.String r0 = "] -- unresolved forward-reference?"
            java.lang.String r0 = kotlin.AnonymousClass000.A0Q(r0, r1)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        L33:
            X.0kS r0 = r3.A0U()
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
            java.lang.Object r0 = r5.A07(r3, r4)
            return r0
        L43:
            boolean r0 = r2._acceptString
            if (r0 == 0) goto L3e
            java.lang.String r0 = r3.A0e()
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
            double r0 = r3.A0F()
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.A0O(X.0Tv, X.0Tm, X.0DG):java.lang.Object");
    }

    /* JADX WARN: Removed duplicated region for block: B:11:0x0035  */
    /* JADX WARN: Removed duplicated region for block: B:6:0x0025  */
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public AbstractDeserializer(kotlin.C0DY r5, com.fasterxml.jackson.databind.BeanDescription r6, java.util.Map<java.lang.String, kotlin.AbstractC01040Ec> r7) {
        /*
            r4 = this;
            r4.<init>()
            X.0Tk r1 = r6.A07
            r4._baseType = r1
            X.0Qq r0 = r5.A03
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
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.databind.deser.AbstractDeserializer.<init>(X.0DY, X.0TF, java.util.Map):void");
    }
}
