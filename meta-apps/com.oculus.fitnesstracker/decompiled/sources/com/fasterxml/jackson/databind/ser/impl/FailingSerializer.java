package com.fasterxml.jackson.databind.ser.impl;

import X.AbstractC02170Ka;
import X.C0MM;
import X.C0MN;
import com.fasterxml.jackson.databind.ser.std.StdSerializer;

/* loaded from: classes.dex */
public final class FailingSerializer extends StdSerializer {
    public FailingSerializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void A0D(C0MM c0mm, AbstractC02170Ka abstractC02170Ka, Object obj) {
        throw new C0MN("Null key for a Map not allowed in JSON (use a converting NullKeySerializer?)");
    }
}
