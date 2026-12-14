package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qR;
import kotlin.C19n;
import kotlin.C1sJ;

/* loaded from: classes2.dex */
public final class TypeWrappedSerializer extends JsonSerializer<Object> {
    public final JsonSerializer<Object> A00;
    public final C1sJ A01;

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final Class<Object> handledType() {
        return Object.class;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C19n {
        this.A00.serializeWithType(obj, c0qR, c0q2, this.A01);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void serializeWithType(Object obj, C0qR c0qR, C0q2 c0q2, C1sJ c1sJ) throws IOException, C19n {
        this.A00.serializeWithType(obj, c0qR, c0q2, c1sJ);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public TypeWrappedSerializer(JsonSerializer jsonSerializer, C1sJ c1sJ) {
        this.A01 = c1sJ;
        this.A00 = jsonSerializer;
    }
}
