package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;
import java.util.Iterator;
import kotlin.C0qE;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class IteratorSerializer extends AsArraySerializerBase<Iterator<?>> {
    public IteratorSerializer(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, C1sJ c1sJ, boolean z) {
        super(interfaceC07081Ab, c0qE, null, c1sJ, Iterator.class, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        Iterator it = (Iterator) obj;
        return it == null || !it.hasNext();
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/impl/IteratorSerializer;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public IteratorSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, IteratorSerializer iteratorSerializer) {
        super(interfaceC07081Ab, jsonSerializer, c1sJ, iteratorSerializer);
    }
}
