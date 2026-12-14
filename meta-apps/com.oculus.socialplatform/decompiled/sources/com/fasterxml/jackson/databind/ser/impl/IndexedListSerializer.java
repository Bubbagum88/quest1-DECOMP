package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;
import java.util.List;
import kotlin.C0qE;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class IndexedListSerializer extends AsArraySerializerBase<List<?>> {
    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        List list = (List) obj;
        return list == null || list.isEmpty();
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/impl/IndexedListSerializer;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public IndexedListSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, IndexedListSerializer indexedListSerializer) {
        super(interfaceC07081Ab, jsonSerializer, c1sJ, indexedListSerializer);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;ZLX/1sJ;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public IndexedListSerializer(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, JsonSerializer jsonSerializer, C1sJ c1sJ, boolean z) {
        super(interfaceC07081Ab, c0qE, jsonSerializer, c1sJ, List.class, z);
    }
}
