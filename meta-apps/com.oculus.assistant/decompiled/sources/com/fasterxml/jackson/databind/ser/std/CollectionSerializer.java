package com.fasterxml.jackson.databind.ser.std;

import X.C1AR;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import java.util.Collection;

/* loaded from: classes2.dex */
public class CollectionSerializer extends AsArraySerializerBase {
    public CollectionSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, CollectionSerializer collectionSerializer) {
        super(interfaceC138418r, jsonSerializer, c1cc, collectionSerializer);
    }

    public CollectionSerializer(InterfaceC138418r interfaceC138418r, C1AR c1ar, JsonSerializer jsonSerializer, C1CC c1cc, boolean z) {
        super(interfaceC138418r, c1ar, jsonSerializer, c1cc, Collection.class, z);
    }
}
