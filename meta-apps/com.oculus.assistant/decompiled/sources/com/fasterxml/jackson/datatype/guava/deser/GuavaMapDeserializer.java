package com.fasterxml.jackson.datatype.guava.deser;

import X.C19B;
import X.C19J;
import X.C1BC;
import X.C1EC;
import com.fasterxml.jackson.databind.JsonDeserializer;

/* loaded from: classes2.dex */
public abstract class GuavaMapDeserializer extends JsonDeserializer implements C19B {
    public JsonDeserializer A00;
    public C1EC A01;
    public final C19J A02;
    public final C1BC A03;

    /* JADX WARN: Code restructure failed: missing block: B:18:0x0013, code lost:
    
        if (r2 != null) goto L8;
     */
    @Override // X.C19B
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1i(X.InterfaceC138418r r6, X.C19e r7) {
        /*
            r5 = this;
            X.1EC r4 = r5.A01
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r5.A00
            X.19J r2 = r5.A02
            if (r3 == 0) goto Lb
            if (r2 != 0) goto L15
            return r5
        Lb:
            X.1BC r0 = r5.A03
            X.1AR r0 = r0._valueType
            com.fasterxml.jackson.databind.JsonDeserializer r3 = r7.A08(r6, r0)
            if (r2 == 0) goto L19
        L15:
            X.19J r2 = r2.A03(r6)
        L19:
            boolean r0 = r5 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer
            if (r0 == 0) goto L25
            X.1BC r0 = r5.A03
            com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer r1 = new com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer
            r1.<init>(r3, r4, r2, r0)
            return r1
        L25:
            boolean r0 = r5 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer
            if (r0 == 0) goto L31
            X.1BC r0 = r5.A03
            com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer r1 = new com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer
            r1.<init>(r3, r4, r2, r0)
            return r1
        L31:
            X.1BC r0 = r5.A03
            com.fasterxml.jackson.datatype.guava.deser.ImmutableBiMapDeserializer r1 = new com.fasterxml.jackson.datatype.guava.deser.ImmutableBiMapDeserializer
            r1.<init>(r3, r4, r2, r0)
            return r1
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer.A1i(X.18r, X.19e):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    public GuavaMapDeserializer(JsonDeserializer jsonDeserializer, C1EC c1ec, C19J c19j, C1BC c1bc) {
        this.A03 = c1bc;
        this.A01 = c1ec;
        this.A02 = c19j;
        this.A00 = jsonDeserializer;
    }

    /* JADX WARN: Removed duplicated region for block: B:12:0x002c  */
    /* JADX WARN: Removed duplicated region for block: B:16:0x003b A[LOOP:0: B:14:0x0033->B:16:0x003b, LOOP_END] */
    /* JADX WARN: Removed duplicated region for block: B:20:0x0052  */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final java.lang.Object A0P(X.C16n r7, X.C19e r8) {
        /*
            r6 = this;
            X.16t r1 = r7.A0R()
            X.16t r0 = X.C16t.START_OBJECT
            if (r1 != r0) goto L1d
            X.16t r1 = r7.A0S()
            X.16t r0 = X.C16t.FIELD_NAME
            if (r1 == r0) goto L20
            X.16t r0 = X.C16t.END_OBJECT
        L12:
            if (r1 == r0) goto L20
            X.1BC r0 = r6.A03
            java.lang.Class r0 = r0._class
            X.138 r0 = r8.A0C(r0)
            throw r0
        L1d:
            X.16t r0 = X.C16t.FIELD_NAME
            goto L12
        L20:
            com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer r6 = (com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer) r6
            X.1EC r5 = r6.A01
            com.fasterxml.jackson.databind.JsonDeserializer r4 = r6.A00
            X.19J r3 = r6.A02
            boolean r0 = r6 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableSortedMapDeserializer
            if (r0 == 0) goto L52
            com.google.common.collect.NaturalOrdering r0 = com.google.common.collect.NaturalOrdering.A00
            X.0CN r2 = new X.0CN
            r2.<init>(r0)
        L33:
            X.16t r1 = r7.A0R()
            X.16t r0 = X.C16t.FIELD_NAME
            if (r1 != r0) goto L62
            java.lang.String r0 = r7.A0Z()
            java.lang.Object r1 = r5.A00(r8, r0)
            X.16t r0 = r7.A0S()
            java.lang.Object r0 = com.fasterxml.jackson.databind.JsonDeserializer.A0D(r7, r8, r4, r3, r0)
            r2.put(r1, r0)
            r7.A0S()
            goto L33
        L52:
            boolean r0 = r6 instanceof com.fasterxml.jackson.datatype.guava.deser.ImmutableMapDeserializer
            if (r0 == 0) goto L5c
            com.google.common.collect.ImmutableMap$Builder r2 = new com.google.common.collect.ImmutableMap$Builder
            r2.<init>()
            goto L33
        L5c:
            X.0Cb r2 = new X.0Cb
            r2.<init>()
            goto L33
        L62:
            com.google.common.collect.ImmutableMap r0 = r2.build()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer.A0P(X.16n, X.19e):java.lang.Object");
    }
}
