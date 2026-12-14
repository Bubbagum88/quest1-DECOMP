package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$ByteDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer {
    public static final NumberDeserializers$ByteDeserializer A00 = new NumberDeserializers$ByteDeserializer((byte) 0, Byte.TYPE);
    public static final NumberDeserializers$ByteDeserializer A01 = new NumberDeserializers$ByteDeserializer(null, Byte.class);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0MK c0mk, C0LO c0lo) {
        return A0Y(c0mk, c0lo);
    }

    public NumberDeserializers$ByteDeserializer(Byte b, Class cls) {
        super(cls, b);
    }

    private final void A00(C0MK c0mk, C0LO c0lo) {
        A0Y(c0mk, c0lo);
    }
}
