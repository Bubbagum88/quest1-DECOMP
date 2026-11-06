package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$ByteDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Byte> {
    public static final NumberDeserializers$ByteDeserializer A00 = new NumberDeserializers$ByteDeserializer((byte) 0, Byte.TYPE);
    public static final NumberDeserializers$ByteDeserializer A01 = new NumberDeserializers$ByteDeserializer(null, Byte.class);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A0X(c0Tv, abstractC02470Tm);
    }

    /* JADX WARN: Incorrect types in method signature: (Ljava/lang/Class<Ljava/lang/Byte;>;Ljava/lang/Byte;)V */
    public NumberDeserializers$ByteDeserializer(Byte b, Class cls) {
        super(cls, b);
    }

    private final void A0F(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0X(c0Tv, abstractC02470Tm);
    }
}
