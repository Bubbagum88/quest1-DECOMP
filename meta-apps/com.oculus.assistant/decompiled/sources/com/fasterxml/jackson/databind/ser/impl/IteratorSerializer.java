package com.fasterxml.jackson.databind.ser.impl;

import X.C1AR;
import X.C1CC;
import X.InterfaceC138418r;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;
import java.util.Iterator;

@JacksonStdImpl
/* loaded from: classes2.dex */
public class IteratorSerializer extends AsArraySerializerBase {
    public IteratorSerializer(InterfaceC138418r interfaceC138418r, C1AR c1ar, C1CC c1cc, boolean z) {
        super(interfaceC138418r, c1ar, null, c1cc, Iterator.class, z);
    }

    public IteratorSerializer(InterfaceC138418r interfaceC138418r, JsonSerializer jsonSerializer, C1CC c1cc, IteratorSerializer iteratorSerializer) {
        super(interfaceC138418r, jsonSerializer, c1cc, iteratorSerializer);
    }
}
