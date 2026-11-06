package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.C008403u;
import X.EnumC36811oX;

/* loaded from: classes.dex */
public final class NumberDeserializers$FloatDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Float> {
    public static final NumberDeserializers$FloatDeserializer A00;
    public static final NumberDeserializers$FloatDeserializer A01;
    public static final long serialVersionUID = 1;

    static {
        Class cls = Float.TYPE;
        Float fValueOf = Float.valueOf(0.0f);
        EnumC36811oX enumC36811oX = EnumC36811oX.Float;
        A00 = new NumberDeserializers$FloatDeserializer(enumC36811oX, cls, fValueOf, fValueOf);
        A01 = new NumberDeserializers$FloatDeserializer(enumC36811oX, Float.class, null, fValueOf);
    }

    public static final void A00() {
        throw AnonymousClass000.A0a("hasToken");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00();
        throw C008403u.createAndThrow();
    }
}
