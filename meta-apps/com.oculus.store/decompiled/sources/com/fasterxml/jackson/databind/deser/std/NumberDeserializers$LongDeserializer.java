package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.AnonymousClass002;
import X.C008403u;
import X.EnumC36811oX;

/* loaded from: classes.dex */
public final class NumberDeserializers$LongDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Long> {
    public static final NumberDeserializers$LongDeserializer A00;
    public static final NumberDeserializers$LongDeserializer A01;
    public static final long serialVersionUID = 1;

    static {
        Class cls = Long.TYPE;
        Long lA0g = AnonymousClass002.A0g();
        EnumC36811oX enumC36811oX = EnumC36811oX.Integer;
        A00 = new NumberDeserializers$LongDeserializer(enumC36811oX, cls, lA0g, lA0g);
        A01 = new NumberDeserializers$LongDeserializer(enumC36811oX, Long.class, null, lA0g);
    }

    public static final void A00() {
        throw AnonymousClass000.A0a("isExpectedNumberIntToken");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00();
        throw C008403u.createAndThrow();
    }
}
