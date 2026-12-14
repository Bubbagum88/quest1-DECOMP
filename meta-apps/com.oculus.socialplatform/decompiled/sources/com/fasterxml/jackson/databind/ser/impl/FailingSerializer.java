package com.fasterxml.jackson.databind.ser.impl;

import com.fasterxml.jackson.databind.ser.std.StdSerializer;
import java.io.IOException;
import kotlin.C0q2;
import kotlin.C0qE;
import kotlin.C0qR;
import kotlin.C0qS;
import kotlin.InterfaceC08391rh;

/* loaded from: classes2.dex */
public final class FailingSerializer extends StdSerializer<Object> {
    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void acceptJsonFormatVisitor(InterfaceC08391rh interfaceC08391rh, C0qE c0qE) {
    }

    public FailingSerializer() {
        super(Object.class);
    }

    @Override // com.fasterxml.jackson.databind.ser.std.StdSerializer, com.fasterxml.jackson.databind.JsonSerializer
    public final void serialize(Object obj, C0qR c0qR, C0q2 c0q2) throws IOException, C0qS {
        throw new C0qS("Null key for a Map not allowed in JSON (use a converting NullKeySerializer?)");
    }
}
