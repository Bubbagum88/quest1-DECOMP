package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;
import java.util.AbstractCollection;
import java.util.EnumSet;
import java.util.Iterator;

/* loaded from: classes.dex */
public final class EnumSetSerializer extends AsArraySerializerBase {
    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        AbstractCollection abstractCollection = (AbstractCollection) obj;
        return abstractCollection == null || abstractCollection.isEmpty();
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((AbstractCollection) obj).size());
    }

    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ AsArraySerializerBase A0G(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy) {
        return new EnumSetSerializer(c0lq, jsonSerializer, abstractC04080Zy, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.AsArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0H(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        JsonSerializer jsonSerializer = this.A03;
        Iterator it = ((AbstractCollection) obj).iterator();
        while (it.hasNext()) {
            Enum r2 = (Enum) it.next();
            if (jsonSerializer == null) {
                jsonSerializer = abstractC02170Ka.A0A(this.A01, r2.getDeclaringClass());
            }
            jsonSerializer.A0D(c0mm, abstractC02170Ka, r2);
        }
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return this;
    }

    public EnumSetSerializer(C0LQ c0lq, JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy, EnumSetSerializer enumSetSerializer) {
        super(c0lq, jsonSerializer, abstractC04080Zy, enumSetSerializer);
    }

    public EnumSetSerializer(C0LL c0ll) {
        super(null, c0ll, null, null, EnumSet.class, true);
    }
}
