package com.fasterxml.jackson.databind.ser.impl;

import X.C1AR;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;
import java.util.List;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class IndexedListSerializer extends AsArraySerializerBase {
    public IndexedListSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, IndexedListSerializer indexedListSerializer) {
        super(interfaceC138418r, jsonSerializer, c1cc, indexedListSerializer);
    }

    public IndexedListSerializer(InterfaceC138418r interfaceC138418r, C1AR c1ar, JsonSerializer jsonSerializer, C1CC c1cc, boolean z) {
        super(interfaceC138418r, c1ar, jsonSerializer, c1cc, List.class, z);
    }
}
