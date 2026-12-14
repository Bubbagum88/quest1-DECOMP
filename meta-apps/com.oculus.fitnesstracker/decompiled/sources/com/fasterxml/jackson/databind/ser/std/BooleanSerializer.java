package com.fasterxml.jackson.databind.ser.std;

import X.AbstractC02170Ka;
import X.AnonymousClass000;
import X.C0MM;
import com.fasterxml.jackson.databind.annotation.JacksonStdImpl;

@JacksonStdImpl
/* loaded from: classes.dex */
public final class BooleanSerializer extends NonTypedScalarSerializerBase {
    public BooleanSerializer() {
        super(Boolean.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final /* bridge */ /* synthetic */ void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        c0mm.A0d(AnonymousClass000.A1V(obj));
    }
}
