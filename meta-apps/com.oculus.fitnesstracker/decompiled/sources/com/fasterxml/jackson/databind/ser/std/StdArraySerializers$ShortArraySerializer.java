package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C04J;
import X.C0LL;
import X.C0LQ;
import X.C0MM;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import com.fasterxml.jackson.databind.ser.ContainerSerializer;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class StdArraySerializers$ShortArraySerializer extends StdArraySerializers$TypedPrimitiveArraySerializer {
    public static final C0LL A00 = new C04J(Short.TYPE);

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ boolean A0B(Object obj) {
        short[] sArr = (short[]) obj;
        return sArr == null || sArr.length == 0;
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final ContainerSerializer A0E(AbstractC04080Zy abstractC04080Zy) {
        return new StdArraySerializers$ShortArraySerializer(((ArraySerializerBase) this).A00, abstractC04080Zy, this);
    }

    @Override // com.fasterxml.jackson.databind.ser.ContainerSerializer
    public final /* bridge */ /* synthetic */ boolean A0F(Object obj) {
        return AnonymousClass000.A1O(((short[]) obj).length);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.ArraySerializerBase
    public final /* bridge */ /* synthetic */ void A0G(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        short[] sArr = (short[]) obj;
        AbstractC04080Zy abstractC04080Zy = ((StdArraySerializers$TypedPrimitiveArraySerializer) this).A00;
        int i = 0;
        int length = sArr.length;
        if (abstractC04080Zy == null) {
            while (i < length) {
                c0mm.A0O(sArr[i]);
                i++;
            }
        } else {
            while (i < length) {
                abstractC04080Zy.A01(c0mm, Short.TYPE, null);
                c0mm.A0c(sArr[i]);
                abstractC04080Zy.A07(c0mm, null);
                i++;
            }
        }
    }

    public StdArraySerializers$ShortArraySerializer(C0LQ c0lq, AbstractC04080Zy abstractC04080Zy, StdArraySerializers$ShortArraySerializer stdArraySerializers$ShortArraySerializer) {
        super(c0lq, abstractC04080Zy, stdArraySerializers$ShortArraySerializer);
    }

    public StdArraySerializers$ShortArraySerializer() {
        super(short[].class);
    }
}
