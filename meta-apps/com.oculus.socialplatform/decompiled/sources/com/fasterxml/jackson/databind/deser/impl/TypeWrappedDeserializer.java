package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.AnonymousClass001;
import kotlin.C0qG;
import kotlin.C0qP;
import kotlin.C19n;
import kotlin.C1sX;

/* loaded from: classes.dex */
public final class TypeWrappedDeserializer extends JsonDeserializer<Object> {
    public final JsonDeserializer<Object> A00;
    public final C1sX A01;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0P(C0qP c0qP, C0qG c0qG) throws IOException, C19n {
        return this.A00.A0Q(c0qP, c0qG, this.A01);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0Q(C0qP c0qP, C0qG c0qG, C1sX c1sX) throws IOException, C19n {
        throw AnonymousClass001.A0N("Type-wrapped deserializer's deserializeWithType should never get called");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0qP c0qP, C0qG c0qG, Object obj) throws IOException, C19n {
        return this.A00.A0R(c0qP, c0qG, obj);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1sX;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public TypeWrappedDeserializer(JsonDeserializer jsonDeserializer, C1sX c1sX) {
        this.A01 = c1sX;
        this.A00 = jsonDeserializer;
    }
}
