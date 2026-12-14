package com.fasterxml.jackson.databind.deser.std;

import X.C0SA;
import X.C16n;
import X.C19e;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes2.dex */
public final class NumberDeserializers$LongDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer {
    public static final NumberDeserializers$LongDeserializer A00 = new NumberDeserializers$LongDeserializer(Long.class, C0SA.A0I());
    public static final NumberDeserializers$LongDeserializer A01 = new NumberDeserializers$LongDeserializer(Long.TYPE, null);
    public static final long serialVersionUID = 1;

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ Object A0P(C16n c16n, C19e c19e) {
        return A0Z(c16n, c19e);
    }

    public NumberDeserializers$LongDeserializer(Class cls, Long l) {
        super(cls, l);
    }

    private final void A00(C16n c16n, C19e c19e) {
        A0Z(c16n, c19e);
    }
}
