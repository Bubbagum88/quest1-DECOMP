package com.fasterxml.jackson.databind.ser.std;

import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.Collection;
import kotlin.C0qE;
import kotlin.C1sJ;
import kotlin.InterfaceC07081Ab;

/* loaded from: classes2.dex */
public class CollectionSerializer extends AsArraySerializerBase<Collection<?>> {
    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean isEmpty(Object obj) {
        Collection collection = (Collection) obj;
        return collection == null || collection.isEmpty();
    }

    /* JADX WARN: Incorrect types in method signature: (Lcom/fasterxml/jackson/databind/ser/std/CollectionSerializer;LX/1Ab;LX/1sJ;Lcom/fasterxml/jackson/databind/JsonSerializer<*>;)V */
    public CollectionSerializer(InterfaceC07081Ab interfaceC07081Ab, JsonSerializer jsonSerializer, C1sJ c1sJ, CollectionSerializer collectionSerializer) {
        super(interfaceC07081Ab, jsonSerializer, c1sJ, collectionSerializer);
    }

    /* JADX WARN: Incorrect types in method signature: (LX/0qE;ZLX/1sJ;LX/1Ab;Lcom/fasterxml/jackson/databind/JsonSerializer<Ljava/lang/Object;>;)V */
    public CollectionSerializer(InterfaceC07081Ab interfaceC07081Ab, C0qE c0qE, JsonSerializer jsonSerializer, C1sJ c1sJ, boolean z) {
        super(interfaceC07081Ab, c0qE, jsonSerializer, c1sJ, Collection.class, z);
    }
}
