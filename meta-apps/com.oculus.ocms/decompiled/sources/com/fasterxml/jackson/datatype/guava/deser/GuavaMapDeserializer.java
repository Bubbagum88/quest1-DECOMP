package com.fasterxml.jackson.datatype.guava.deser;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass047;
import kotlin.C07R;
import kotlin.C0DG;
import kotlin.C0Tv;
import kotlin.InterfaceC00960Dr;

/* loaded from: classes.dex */
public abstract class GuavaMapDeserializer<T> extends JsonDeserializer<T> implements InterfaceC00960Dr {
    public JsonDeserializer<?> A00;
    public C07R A01;
    public final C0DG A02;
    public final AnonymousClass047 A03;

    /* JADX WARN: Incorrect types in method signature: (LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)Lcom/fasterxml/jackson/datatype/guava/deser/GuavaMapDeserializer<TT;>; */
    public abstract GuavaMapDeserializer A0S(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg);

    /* JADX WARN: Incorrect types in method signature: (LX/0Tm;LX/0Tn;)Lcom/fasterxml/jackson/databind/JsonDeserializer<*>; */
    /* JADX WARN: Removed duplicated region for block: B:11:0x0021 A[PHI: r2 r3
  0x0021: PHI (r2v4 com.fasterxml.jackson.databind.JsonDeserializer<?>) = (r2v1 com.fasterxml.jackson.databind.JsonDeserializer<?>), (r2v0 com.fasterxml.jackson.databind.JsonDeserializer<?>) binds: [B:10:0x001f, B:5:0x000a] A[DONT_GENERATE, DONT_INLINE]
  0x0021: PHI (r3v5 X.07R) = (r3v2 X.07R), (r3v0 X.07R) binds: [B:10:0x001f, B:5:0x000a] A[DONT_GENERATE, DONT_INLINE]] */
    @Override // kotlin.InterfaceC00960Dr
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final com.fasterxml.jackson.databind.JsonDeserializer A1q(kotlin.C0Tn r5, kotlin.AbstractC02470Tm r6) throws kotlin.C02440Ti {
        /*
            r4 = this;
            X.07R r3 = r4.A01
            com.fasterxml.jackson.databind.JsonDeserializer<?> r2 = r4.A00
            X.0DG r1 = r4.A02
            if (r3 == 0) goto Ld
            if (r2 == 0) goto L17
            if (r1 != 0) goto L21
            return r4
        Ld:
            X.047 r0 = r4.A03
            X.0Tk r0 = r0._keyType
            X.07R r3 = r6.A0F(r0)
            if (r2 != 0) goto L1f
        L17:
            X.047 r0 = r4.A03
            X.0Tk r0 = r0._valueType
            com.fasterxml.jackson.databind.JsonDeserializer r2 = r6.A06(r5, r0)
        L1f:
            if (r1 == 0) goto L25
        L21:
            X.0DG r1 = r1.A04(r5)
        L25:
            com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer r0 = r4.A0S(r2, r3, r1)
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer.A1q(X.0Tn, X.0Tm):com.fasterxml.jackson.databind.JsonDeserializer");
    }

    /* JADX WARN: Incorrect types in method signature: (LX/047;LX/07R;LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<*>;)V */
    public GuavaMapDeserializer(JsonDeserializer jsonDeserializer, C07R c07r, C0DG c0dg, AnonymousClass047 anonymousClass047) {
        this.A03 = anonymousClass047;
        this.A01 = c07r;
        this.A02 = c0dg;
        this.A00 = jsonDeserializer;
    }

    /* JADX WARN: Multi-variable type inference failed */
    /* JADX WARN: Removed duplicated region for block: B:14:0x0035  */
    /* JADX WARN: Type inference failed for: r1v2, types: [java.lang.String] */
    /* JADX WARN: Type inference failed for: r1v3, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r1v4, types: [java.lang.Object] */
    /* JADX WARN: Type inference failed for: r5v0, types: [X.07R] */
    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    /*
        Code decompiled incorrectly, please refer to instructions dump.
        To view partially-correct add '--show-bad-code' argument
    */
    public final T A0N(kotlin.C0Tv r7, kotlin.AbstractC02470Tm r8) throws java.io.IOException {
        /*
            r6 = this;
            X.0kS r1 = r7.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.START_OBJECT
            if (r1 != r0) goto L1d
            X.0kS r1 = r7.A0V()
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 == r0) goto L20
            X.0kS r0 = kotlin.EnumC04600kS.END_OBJECT
        L12:
            if (r1 == r0) goto L20
            X.047 r0 = r6.A03
            java.lang.Class<?> r0 = r0._class
            X.0Ti r0 = r8.A0A(r0)
            throw r0
        L1d:
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            goto L12
        L20:
            r0 = r6
            com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer r0 = (com.fasterxml.jackson.datatype.guava.deser.GuavaImmutableMapDeserializer) r0
            X.07R r5 = r0.A01
            com.fasterxml.jackson.databind.JsonDeserializer<?> r4 = r0.A00
            X.0DG r3 = r0.A02
            com.google.common.collect.ImmutableMap$Builder r2 = r0.A0T()
        L2d:
            X.0kS r1 = r7.A0U()
            X.0kS r0 = kotlin.EnumC04600kS.FIELD_NAME
            if (r1 != r0) goto L4e
            java.lang.String r1 = r7.A0d()
            if (r5 == 0) goto L3f
            java.lang.Object r1 = r5.A00(r8, r1)
        L3f:
            X.0kS r0 = r7.A0V()
            java.lang.Object r0 = com.fasterxml.jackson.databind.JsonDeserializer.A09(r7, r8, r4, r3, r0)
            r2.put(r1, r0)
            r7.A0V()
            goto L2d
        L4e:
            com.google.common.collect.ImmutableMap r0 = r2.build()
            return r0
        */
        throw new UnsupportedOperationException("Method not decompiled: com.fasterxml.jackson.datatype.guava.deser.GuavaMapDeserializer.A0N(X.0Tv, X.0Tm):java.lang.Object");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        return c0dg.A06(c0Tv, abstractC02470Tm);
    }
}
