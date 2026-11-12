package com.fasterxml.jackson.databind.deser.std;

import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;
import java.io.IOException;
import kotlin.AbstractC02470Tm;
import kotlin.C0C0;
import kotlin.C0Tv;

@JacksonStdImpl
/* loaded from: classes.dex */
public class JacksonDeserializers$TokenBufferDeserializer extends StdScalarDeserializer<C0C0> {
    public static final JacksonDeserializers$TokenBufferDeserializer A00 = new JacksonDeserializers$TokenBufferDeserializer();

    public JacksonDeserializers$TokenBufferDeserializer() {
        super(C0C0.class);
    }

    public static final void A0F(C0Tv c0Tv) throws IOException {
        C0Tv.A0B(c0Tv).A08(c0Tv);
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0N(C0Tv c0Tv, AbstractC02470Tm abstractC02470Tm) throws IOException {
        C0C0 c0c0A0B = C0Tv.A0B(c0Tv);
        c0c0A0B.A08(c0Tv);
        return c0c0A0B;
    }
}
