package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.AbstractC04080Zy;
import X.C0MM;
import com.fasterxml.jackson.databind.JsonSerializer;

/* loaded from: classes.dex */
public final class TypeWrappedSerializer extends JsonSerializer {
    public final JsonSerializer A00;
    public final AbstractC04080Zy A01;

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void A0A(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, AbstractC04080Zy abstractC04080Zy, Object obj) {
        this.A00.A0A(c0mm, abstractC02170Ka, abstractC04080Zy, obj);
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final Class A0C() {
        return Object.class;
    }

    @Override // com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        this.A00.A0A(c0mm, abstractC02170Ka, this.A01, obj);
    }

    public TypeWrappedSerializer(JsonSerializer jsonSerializer, AbstractC04080Zy abstractC04080Zy) {
        this.A01 = abstractC04080Zy;
        this.A00 = jsonSerializer;
    }
}
