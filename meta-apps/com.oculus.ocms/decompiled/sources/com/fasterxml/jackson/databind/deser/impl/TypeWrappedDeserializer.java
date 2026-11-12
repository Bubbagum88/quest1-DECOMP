package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.AnonymousClass000;
import kotlin.C0DG;
import kotlin.C0Tv;

/* loaded from: classes.dex */
public final class TypeWrappedDeserializer extends JsonDeserializer<Object> {
    public final JsonDeserializer<Object> A00;
    public final C0DG A01;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return this.A00.A0O(c0Tv, abstractC02470Tm, this.A01);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0O(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, C0DG c0dg) throws IOException {
        throw AnonymousClass000.A0H("Type-wrapped deserializer's deserializeWithType should never get called");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm, Object obj) throws IOException {
        return this.A00.A0P(c0Tv, abstractC02470Tm, obj);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0DG;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public TypeWrappedDeserializer(JsonDeserializer jsonDeserializer, C0DG c0dg) {
        this.A01 = c0dg;
        this.A00 = jsonDeserializer;
    }
}
