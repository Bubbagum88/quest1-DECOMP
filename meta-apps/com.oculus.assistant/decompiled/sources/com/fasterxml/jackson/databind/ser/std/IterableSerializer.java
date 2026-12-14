package com.fasterxml.jackson.databind.ser.std;

import X.C1AR;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class IterableSerializer extends AsArraySerializerBase {
    public IterableSerializer(InterfaceC138418r interfaceC138418r, C1AR c1ar, C1CC c1cc, boolean z) {
        super(interfaceC138418r, c1ar, null, c1cc, Iterable.class, z);
    }

    public IterableSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, IterableSerializer iterableSerializer) {
        super(interfaceC138418r, jsonSerializer, c1cc, iterableSerializer);
    }
}
