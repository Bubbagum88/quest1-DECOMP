package kotlin;

import java.io.Serializable;
import java.util.LinkedHashMap;

/* renamed from: X.0Ej, reason: invalid class name and case insensitive filesystem */
/* loaded from: classes.dex */
public abstract class AbstractC01050Ej extends AbstractC02470Tm implements Serializable {
    public static final long serialVersionUID = 1;
    public transient LinkedHashMap<C0j3, C02200Rt> A00;

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x002a  */
    /* JADX WARN: Type inference failed for: r1v3, types: [com.fasterxml.jackson.databind.JsonDeserializer] */
    @Override // kotlin.AbstractC02470Tm
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer<java.lang.Object> A08(kotlin.AbstractC02740Va r4, java.lang.Object r5) throws kotlin.C02440Ti {
        /*
            r3 = this;
            r1 = 0
            if (r5 == 0) goto L30
            boolean r0 = r5 instanceof com.fasterxml.jackson.databind.JsonDeserializer
            if (r0 != 0) goto L23
            boolean r0 = r5 instanceof java.lang.Class
            if (r0 == 0) goto L31
            java.lang.Class r5 = (java.lang.Class) r5
            java.lang.Class<com.fasterxml.jackson.databind.JsonDeserializer$None> r0 = com.fasterxml.jackson.databind.JsonDeserializer.None.class
            if (r5 == r0) goto L30
            java.lang.Class<X.0CP> r0 = kotlin.C0CP.class
            if (r5 == r0) goto L30
            java.lang.Class<com.fasterxml.jackson.databind.JsonDeserializer> r0 = com.fasterxml.jackson.databind.JsonDeserializer.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L3a
            X.09C r0 = r3._config
            java.lang.Object r5 = kotlin.C0TX.A01(r0, r5)
        L23:
            r1 = r5
            com.fasterxml.jackson.databind.JsonDeserializer r1 = (com.fasterxml.jackson.databind.JsonDeserializer) r1
            boolean r0 = r1 instanceof kotlin.InterfaceC01090Fq
            if (r0 == 0) goto L30
            r0 = r1
            X.0Fq r0 = (kotlin.InterfaceC01090Fq) r0
            r0.A5r(r3)
        L30:
            return r1
        L31:
            java.lang.String r2 = "AnnotationIntrospector returned deserializer definition of type "
            java.lang.String r1 = kotlin.AnonymousClass000.A0M(r5)
            java.lang.String r0 = "; expected type JsonDeserializer or Class<JsonDeserializer> instead"
            goto L42
        L3a:
            java.lang.String r2 = "AnnotationIntrospector returned Class "
            java.lang.String r1 = r5.getName()
            java.lang.String r0 = "; expected Class<JsonDeserializer>"
        L42:
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r1, r0)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC01050Ej.A08(X.0Va, java.lang.Object):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:17:0x002a  */
    @Override // kotlin.AbstractC02470Tm
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final kotlin.C07R A0G(kotlin.AbstractC02740Va r4, java.lang.Object r5) throws kotlin.C02440Ti {
        /*
            r3 = this;
            r1 = 0
            if (r5 == 0) goto L30
            boolean r0 = r5 instanceof kotlin.C07R
            if (r0 != 0) goto L23
            boolean r0 = r5 instanceof java.lang.Class
            if (r0 == 0) goto L31
            java.lang.Class r5 = (java.lang.Class) r5
            java.lang.Class<X.0Tf> r0 = kotlin.AbstractC02420Tf.class
            if (r5 == r0) goto L30
            java.lang.Class<X.0CP> r0 = kotlin.C0CP.class
            if (r5 == r0) goto L30
            java.lang.Class<X.07R> r0 = kotlin.C07R.class
            boolean r0 = r0.isAssignableFrom(r5)
            if (r0 == 0) goto L3a
            X.09C r0 = r3._config
            java.lang.Object r5 = kotlin.C0TX.A01(r0, r5)
        L23:
            r1 = r5
            X.07R r1 = (kotlin.C07R) r1
            boolean r0 = r1 instanceof kotlin.InterfaceC01090Fq
            if (r0 == 0) goto L30
            r0 = r1
            X.0Fq r0 = (kotlin.InterfaceC01090Fq) r0
            r0.A5r(r3)
        L30:
            return r1
        L31:
            java.lang.String r2 = "AnnotationIntrospector returned key deserializer definition of type "
            java.lang.String r1 = kotlin.AnonymousClass000.A0M(r5)
            java.lang.String r0 = "; expected type KeyDeserializer or Class<KeyDeserializer> instead"
            goto L42
        L3a:
            java.lang.String r2 = "AnnotationIntrospector returned Class "
            java.lang.String r1 = r5.getName()
            java.lang.String r0 = "; expected Class<KeyDeserializer>"
        L42:
            java.lang.String r0 = kotlin.AnonymousClass008.A0C(r2, r1, r0)
            java.lang.IllegalStateException r0 = kotlin.AnonymousClass000.A0H(r0)
            throw r0
        */
        throw new UnsupportedOperationException("Method not decompiled: kotlin.AbstractC01050Ej.A0G(X.0Va, java.lang.Object):X.07R");
    }

    /* JADX WARN: Multi-variable type inference failed */
    @Override // kotlin.AbstractC02470Tm
    public final C02200Rt A0H(Object obj, final AbstractC04260j5<?> abstractC04260j5) {
        C0U1 c0u1 = (C0U1) obj;
        final Class<?> cls = c0u1.getClass();
        final Class<?> cls2 = c0u1._scope;
        Serializable serializable = new Serializable(cls, cls2, abstractC04260j5) { // from class: X.0j3
            public static final long serialVersionUID = 1;
            public final int hashCode;
            public final Object key;
            public final Class<?> scope;
            public final Class<?> type;

            public final boolean equals(Object obj2) {
                if (obj2 != this) {
                    if (obj2 == null || obj2.getClass() != getClass()) {
                        return false;
                    }
                    C0j3 c0j3 = (C0j3) obj2;
                    if (!c0j3.key.equals(this.key) || c0j3.type != this.type || c0j3.scope != this.scope) {
                        return false;
                    }
                }
                return true;
            }

            {
                this.type = cls;
                this.scope = cls2;
                this.key = abstractC04260j5;
                int iHashCode = abstractC04260j5.hashCode() + cls.getName().hashCode();
                this.hashCode = cls2 != null ? iHashCode ^ cls2.getName().hashCode() : iHashCode;
            }

            public final int hashCode() {
                return this.hashCode;
            }
        };
        LinkedHashMap<C0j3, C02200Rt> linkedHashMap = this.A00;
        if (linkedHashMap == null) {
            this.A00 = new LinkedHashMap<>();
        } else {
            C02200Rt c02200Rt = linkedHashMap.get(serializable);
            if (c02200Rt != null) {
                return c02200Rt;
            }
        }
        C02200Rt c02200Rt2 = new C02200Rt(abstractC04260j5);
        this.A00.put(serializable, c02200Rt2);
        return c02200Rt2;
    }

    public AbstractC01050Ej(AbstractC01070En abstractC01070En) {
        super(abstractC01070En);
    }

    public AbstractC01050Ej(AbstractC01050Ej abstractC01050Ej, AbstractC01070En abstractC01070En) {
        super(abstractC01050Ej, abstractC01070En);
    }
}
