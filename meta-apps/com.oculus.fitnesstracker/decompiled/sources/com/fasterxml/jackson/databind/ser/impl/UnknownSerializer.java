package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.AnonymousClass000;
import X.C000200j;
import X.C0KZ;
import X.C0MM;
import X.EnumC02220Kg;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes.dex */
public final class UnknownSerializer extends StdSerializer {
    public UnknownSerializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        if (C0KZ.A05(EnumC02220Kg.FAIL_ON_EMPTY_BEANS, abstractC02170Ka)) {
            throw C000200j.A04("No serializer found for class ", AnonymousClass000.A0K(obj), " and no properties discovered to create BeanSerializer (to avoid exception, disable SerializationFeature.FAIL_ON_EMPTY_BEANS) )");
        }
        abstractC04080Zy.A03(c0mm, obj);
        abstractC04080Zy.A06(c0mm, obj);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        if (C0KZ.A05(EnumC02220Kg.FAIL_ON_EMPTY_BEANS, abstractC02170Ka)) {
            throw C000200j.A04("No serializer found for class ", AnonymousClass000.A0K(obj), " and no properties discovered to create BeanSerializer (to avoid exception, disable SerializationFeature.FAIL_ON_EMPTY_BEANS) )");
        }
        c0mm.A0K();
        c0mm.A0H();
    }
}
