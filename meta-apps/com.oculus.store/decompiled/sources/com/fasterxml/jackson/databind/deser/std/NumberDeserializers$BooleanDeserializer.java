package com.fasterxml.jackson.databind.deser.std;

import X.AbstractC50262aw;
import X.AbstractC50312b1;
import X.AnonymousClass000;
import X.C008403u;
import X.EnumC36811oX;

/* loaded from: classes.dex */
public final class NumberDeserializers$BooleanDeserializer extends NumberDeserializers$PrimitiveOrWrapperDeserializer<Boolean> {
    public static final NumberDeserializers$BooleanDeserializer A00;
    public static final NumberDeserializers$BooleanDeserializer A01;
    public static final long serialVersionUID = 1;

    static {
        Class cls = Boolean.TYPE;
        Boolean bool = Boolean.FALSE;
        EnumC36811oX enumC36811oX = EnumC36811oX.Boolean;
        A00 = new NumberDeserializers$BooleanDeserializer(enumC36811oX, cls, bool, bool);
        A01 = new NumberDeserializers$BooleanDeserializer(enumC36811oX, Boolean.class, null, bool);
    }

    public static final void A00() {
        throw AnonymousClass000.A0a("currentToken");
    }

    @Override // com.fasterxml.jackson.databind.JsonDeserializer
    public final /* bridge */ /* synthetic */ void A01(AbstractC50312b1 abstractC50312b1, AbstractC50262aw abstractC50262aw) {
        A00();
        throw C008403u.createAndThrow();
    }
}
