package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase;
import java.util.Iterator;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class IteratorSerializer extends AsArraySerializerBase {
    public IteratorSerializer(C0LQ c0lq, C0LL c0ll, AbstractC04080Zy abstractC04080Zy, boolean z) {
        super(c0lq, c0ll, null, abstractC04080Zy, Iterator.class, z);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        Iterator it = (Iterator) obj;
        return it == null || !it.hasNext();
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return new IteratorSerializer(this.A01, this.A02, abstractC04080Zy, this.A05);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ AsArraySerializerBase A0G(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy) {
        return new IteratorSerializer(c0lq, jsonSerializer, abstractC04080Zy, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0H(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        Iterator it = (Iterator) obj;
        if (it.hasNext()) {
            AbstractC04080Zy abstractC04080Zy = this.A04;
            Class<?> cls = null;
            JsonSerializer jsonSerializer = null;
            do {
                Object next = it.next();
                if (next == null) {
                    abstractC02170Ka.A0D(c0mm);
                } else {
                    Class<?> cls2 = next.getClass();
                    if (cls2 != cls) {
                        jsonSerializer = abstractC02170Ka.A0A(this.A01, cls2);
                        cls = cls2;
                    }
                    if (abstractC04080Zy == null) {
                        jsonSerializer.A0D(c0mm, abstractC02170Ka, next);
                    } else {
                        jsonSerializer.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, next);
                    }
                }
            } while (it.hasNext());
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return false;
    }

    public IteratorSerializer(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, IteratorSerializer iteratorSerializer) {
        super(c0lq, jsonSerializer, abstractC04080Zy, iteratorSerializer);
    }
}
