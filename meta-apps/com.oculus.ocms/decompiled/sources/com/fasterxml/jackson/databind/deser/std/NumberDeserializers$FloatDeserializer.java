package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0Tv;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class NumberDeserializers$FloatDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Float> {
    public static final NumberDeserializers$FloatDeserializer A00 = new NumberDeserializers$FloatDeserializer(Float.class, Float.valueOf(0.0f));
    public static final NumberDeserializers$FloatDeserializer A01 = new NumberDeserializers$FloatDeserializer(Float.TYPE, null);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        return A0Z(c0Tv, abstractC02470Tm);
    }

    public NumberDeserializers$FloatDeserializer(Class<Float> cls, Float f) {
        super(cls, f);
    }

    private final void A0F(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        A0Z(c0Tv, abstractC02470Tm);
    }
}
