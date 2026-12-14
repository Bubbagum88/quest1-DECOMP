package com.fasterxml.jackson.databind.deser.std;

import X.C0LO;
import X.C0MK;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$LongDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer {
    public static final NumberDeserializers$LongDeserializer A00 = new NumberDeserializers$LongDeserializer(Long.class, 0L);
    public static final NumberDeserializers$LongDeserializer A01 = new NumberDeserializers$LongDeserializer(Long.TYPE, null);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0O(C0MK c0mk, C0LO c0lo) {
        return A0c(c0mk, c0lo);
    }

    public NumberDeserializers$LongDeserializer(Class cls, Long l) {
        super(cls, l);
    }

    private final void A00(C0MK c0mk, C0LO c0lo) {
        A0c(c0mk, c0lo);
    }
}
