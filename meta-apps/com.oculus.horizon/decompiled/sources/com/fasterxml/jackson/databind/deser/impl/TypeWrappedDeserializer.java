package com.fasterxml.jackson.databind.deser.impl;

import com.fasterxml.jackson.databind.JsonDeserializer;
import java.io.IOException;
import kotlin.C0OW;
import kotlin.C2V8;
import kotlin.C2VD;

/* loaded from: classes2.dex */
public final class TypeWrappedDeserializer extends JsonDeserializer<Object> {
    public final C2VD A00;
    public final JsonDeserializer<Object> A01;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final Object A0R(C0OW c0ow, C2V8 c2v8) throws IOException {
        return this.A01.A0O(c0ow, c2v8, this.A00);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/2VD;Lcom/fasterxml/jackson/databind/JsonDeserializer<Ljava/lang/Object;>;)V */
    public TypeWrappedDeserializer(JsonDeserializer jsonDeserializer, C2VD c2vd) {
        this.A00 = c2vd;
        this.A01 = jsonDeserializer;
    }
}
