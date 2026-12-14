package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import kotlin.C0qE;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class IterableSerializer extends AsArraySerializerBase<Iterable<?>> {
    public IterableSerializer(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, C1sJ c1sJ, boolean z) {
        super(interfaceC07081Ab, c0qE, null, c1sJ, Iterable.class, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        Iterable iterable = (Iterable) obj;
        return iterable == null || !iterable.iterator().hasNext();
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/IterableSerializer;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public IterableSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, IterableSerializer iterableSerializer) {
        super(interfaceC07081Ab, jsonSerializer, c1sJ, iterableSerializer);
    }
}
