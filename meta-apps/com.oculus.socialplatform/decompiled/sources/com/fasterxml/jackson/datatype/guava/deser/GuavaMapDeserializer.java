package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1Ai;
import kotlin.C1BE;
import kotlin.C1sX;
import kotlin.C1uV;

/* loaded from: classes2.dex */
public abstract class GuavaMapDeserializer<T> extends JsonDeserializer<T> implements C1BE {
    public JsonDeserializer<?> A00;
    public C1Ai A01;
    public final C1sX A02;
    public final C1uV A03;

    /* JADX WARN: Code restructure failed: missing block: B:19:0x001f, code lost:
    
        if (r2 != null) goto L11;
     */
    /* JADX WARN: Code restructure failed: missing block: B:21:0x0015, code lost:
    
        if (r3 == null) goto L9;
     */
    /* JADX WARN: Incorrect types in method signature: (LX/0qG;LX/1Ab;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    @Override // kotlin.C1BE
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A2A(kotlin.InterfaceC07081Ab r6, kotlin.C0qG r7) throws kotlin.C0qC {
        /*
            r5 = this;
            X.1Ai r4 = r5.A01
            com.fasterxml.jackson.databind.JsonDeserializer<?> r3 = r5.A00
            X.1sX r2 = r5.A02
            if (r4 == 0) goto Ld
            if (r3 == 0) goto L17
            if (r2 != 0) goto L21
            return r5
        Ld:
            X.1uV r0 = r5.A03
            X.0qE r0 = r0._keyType
            X.1Ai r4 = r7.A0H(r0)
            if (r3 != 0) goto L1f
        L17:
            X.1uV r0 = r5.A03
            X.0qE r0 = r0._valueType
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r7.A08(r6, r0)
        L1f:
            if (r2 == 0) goto L25
        L21:
            X.1sX r2 = r2.A04(r6)
        L25:
            boolean r0 = r5 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer
            if (r0 == 0) goto L31
            X.1uV r0 = r5.A03
            com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer r1 = new com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer
            r1.<init>(r3, r4, r2, r0)
            return r1
        L31:
            boolean r0 = r5 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer
            if (r0 == 0) goto L3d
            X.1uV r0 = r5.A03
            com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer r1 = new com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer
            r1.<init>(r3, r4, r2, r0)
            return r1
        L3d:
            X.1uV r0 = r5.A03
            com.fasterxml.jackson.datatype.guava.deser.ImmutableBiMapDeserializer r1 = new com.fasterxml.jackson.datatype.guava.deser.ImmutableBiMapDeserializer
            r1.<init>(r3, r4, r2, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer.A2A(X.1Ab, X.0qG):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1uV;LX/1Ai;LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaMapDeserializer(JsonDeserializer jsonDeserializer, C1Ai c1Ai, C1sX c1sX, C1uV c1uV) {
        this.A03 = c1uV;
        this.A01 = c1Ai;
        this.A02 = c1sX;
        this.A00 = jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:12:0x002d  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003c  */
    /* JADX WARN: Removed duplicated region for block: B:32:0x0062  */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T A0P(kotlin.C0qP r8, kotlin.C0qG r9) throws java.io.IOException, kotlin.C19n {
        /*
            r7 = this;
            X.19p r1 = r8.A0T()
            X.19p r0 = kotlin.C19p.START_OBJECT
            if (r1 != r0) goto L1d
            X.19p r1 = r8.A0U()
            X.19p r0 = kotlin.C19p.FIELD_NAME
            if (r1 == r0) goto L20
            X.19p r0 = kotlin.C19p.END_OBJECT
        L12:
            if (r1 == r0) goto L20
            X.1uV r0 = r7.A03
            java.lang.Class<?> r0 = r0._class
            X.0qC r0 = r9.A0C(r0)
            throw r0
        L1d:
            X.19p r0 = kotlin.C19p.FIELD_NAME
            goto L12
        L20:
            r1 = r7
            com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer r1 = (com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer) r1
            X.1Ai r6 = r1.A01
            com.fasterxml.jackson.databind.JsonDeserializer<?> r5 = r1.A00
            X.1sX r4 = r1.A02
            boolean r0 = r1 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer
            if (r0 == 0) goto L62
            com.google.common.collect.NaturalOrdering r0 = com.google.common.collect.NaturalOrdering.A00
            X.0ov r3 = new X.0ov
            r3.<init>(r0)
        L34:
            X.19p r1 = r8.A0T()
            X.19p r0 = kotlin.C19p.FIELD_NAME
            if (r1 != r0) goto L71
            java.lang.String r2 = r8.A0d()
            if (r6 == 0) goto L46
            java.lang.Object r2 = r6.A00(r9, r2)
        L46:
            X.19p r1 = r8.A0U()
            X.19p r0 = kotlin.C19p.VALUE_NULL
            if (r1 != r0) goto L56
            r0 = 0
        L4f:
            r3.put(r2, r0)
            r8.A0U()
            goto L34
        L56:
            if (r4 != 0) goto L5d
            java.lang.Object r0 = r5.A0P(r8, r9)
            goto L4f
        L5d:
            java.lang.Object r0 = r5.A0Q(r8, r9, r4)
            goto L4f
        L62:
            boolean r0 = r1 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer
            if (r0 == 0) goto L6b
            com.google.common.collect.ImmutableMap$Builder r3 = kotlin.C1Gd.A0O()
            goto L34
        L6b:
            X.0p7 r3 = new X.0p7
            r3.<init>()
            goto L34
        L71:
            com.google.common.collect.ImmutableMap r0 = r3.build()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer.A0P(X.0qP, X.0qG):java.lang.Object");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        return c1sX.A08(c0qP, c0qG);
    }
}
